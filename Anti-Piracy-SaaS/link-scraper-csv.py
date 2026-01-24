import requests
from bs4 import BeautifulSoup
import csv

url = "https://example.com"

response = requests.get(url)
soup = BeautifulSoup(response.text, "html.parser")

links = soup.find_all("a")

with open("links.csv", "w", newline="", encoding="utf-8") as file:
    writer = csv.writer(file)
    writer.writerow(["link"])  # header

    for link in links:
        href = link.get("href")
        if href:
            writer.writerow([href])

print("Links saved to links.csv")

