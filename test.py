import requests
print("hi!")
print("It reached here!!")

url = "https://httpbin.org/post"

data = {
    "name": "test",
    "source": "python"
}

response = requests.post(url, json=data)

print("Status code:", response.status_code)
print("Response JSON:")
print(response.json())
