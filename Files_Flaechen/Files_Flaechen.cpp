#include <iostream>
#include <fstream>
#include <string>
#include <cmath>

using namespace std;

const float PI = 3.141592;

string calcCircleArea(string input) {
	float radius;
	float result;

	radius = stof(input.substr(2, input.size() - 1));

	result = radius * radius * PI;

	return "K: " + to_string(radius)  + " -> " + to_string(result);
}

string calcRectangleArea(string input) {
	float a;
	float b;
	char delimiter = ',';
	int delimiterIndex;
	float result;

	input = input.substr(2, input.size() - 1);

	delimiterIndex = input.find(delimiter);
	
	a = stof(input.substr(0, delimiterIndex));

	input = input.substr(delimiterIndex + 1, input.size() - 1);

	b = stof(input);

	result = a * b;
	
	return "R: " + to_string(a) + " " + to_string(b) + " -> " + to_string(result);
}

string calcTriangleArea(string input) {
	float a;
	float b;
	float c;
	char delimiter = ',';
	int delimiterIndex;
	float result = 0;

	input = input.substr(2, input.size() - 1);

	delimiterIndex = input.find(delimiter);

	a = stof(input.substr(0, delimiterIndex));

	input = input.substr(delimiterIndex + 1, input.size() - 1);

	delimiterIndex = input.find(delimiter);

	b = stof(input.substr(0, delimiterIndex));

	input = input.substr(delimiterIndex + 1, input.size() - 1);

	c = stof(input);

	result = (a + b + c) / 2;

	result = sqrt(result * (result - a) * (result - b) * (result - c));

	return "D: " + to_string(a) + " " + to_string(b) + " " + to_string(c) + " -> " + to_string(result);
}

 

int main() {
	ifstream readFile("Seiten.txt");
	ofstream writeFile("Flaechen.txt");
	string inputLine;
	string circleArea;
	string rectangleArea;
	string triangleArea;

	if (readFile.is_open())
	{
		while (getline(readFile, inputLine)) {
			if (inputLine[0] == 'K')
			{
				circleArea = calcCircleArea(inputLine);
			}
			else if (inputLine[0] == 'R') {
				rectangleArea = calcRectangleArea(inputLine);
			}
			else if (inputLine[0] == 'D')
			{
				triangleArea = calcTriangleArea(inputLine);
			}
			else {
				cout << "Figur in Dokument nicht erkannt!";
			}
		}

		readFile.close();
	}

	if (writeFile.is_open())
	{
		writeFile << circleArea << "\n";
		writeFile << rectangleArea << "\n";
		writeFile << triangleArea;

		writeFile.close();
	}

	cout << "Flaeche Datei wurde erstellt und beschrieben";

	return 0;
}