import requests
from bs4 import BeautifulSoup
from urllib.parse import urljoin
import csv

BASE_URL = "https://example.com"

response = requests.get(BASE_URL)
soup = BeautifulSoup(response.text, "html.parser")

links = soup.find_all("a")

clean_links = set()

for link in links:
    href = link.get("href")
    if not href:
        continue

    if href.startswith("#") or href.startswith("mailto:"):
        continue

    full_url = urljoin(BASE_URL, href)

    if full_url.startswith("http"):
        clean_links.add(full_url)

with open("filtered_links.csv", "w", newline="", encoding="utf-8") as file:
    writer = csv.writer(file)
    writer.writerow(["link"])
    for link in clean_links:
        writer.writerow([link])

print(f"Saved {len(clean_links)} clean links to filtered_links.csv")
