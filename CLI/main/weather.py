class WeatherForecast:
    def __init__(self):
        self.weather_conditions = {
            "sunny": "It's a beautiful day!",
            "cloudy": "The sky is overcast.",
            "rainy": "Better take an umbrella.",
        }

    def get_forecast(self, location):
        forecasts = {
            "New York": ["sunny", "cloudy"],
            "Los Angeles": ["sunny", "cloudy"],
            "Chicago": ["cloudy", "rainy"],
        }
        for condition in forecasts.get(location, []):
            return self.weather_conditions[condition]

    def print_forecast(self, location):
        forecast = self.get_forecast(location)
        if not forecast:
            return f"We couldn't find the weather forecast for {location}."
        return "\n".join(forecast)


class WeatherSystem:
    def __init__(self):
        self.forecasts = {}

    def create_location(self, name):
        self.forecasts[name] = WeatherForecast()

    def get_forecast(self, location):
        return self.forecasts.get(location).print_forecast(location)


system = WeatherSystem()
while True:
    print("\n1. Create Location\n2. Get Forecast\n3. Exit")
    choice = input("Enter your choice: ")

    if choice == "1":
        name = input("Enter location's name: ")
        system.create_location(name)
    elif choice == "2":
        name = input("Enter location's name: ")
        print(system.get_forecast(name))
    elif choice == "3":
        break
