#include "CoordinateTransform.h"
#include <math.h>
#include <fstream>
#include <iostream>
#include <string>

using namespace std;

Polar Cartesian2DtoPolar(Cartesian2D coordinates) {
	Polar polarCoord;
	polarCoord.r = sqrt(pow(coordinates.x, 2) + pow(coordinates.y, 2));
	polarCoord.phi = atan2(coordinates.y, coordinates.x);
	return polarCoord;
}

Spheric Cartesian3DtoSpheric(Cartesian3D coordinates) {
	Spheric sphericCoord;
	sphericCoord.r = sqrt(pow(coordinates.x, 2) + pow(coordinates.y, 2) + pow(coordinates.z, 2));
	sphericCoord.theta = atan2(sqrt(hypot(coordinates.x, coordinates.y)), coordinates.z);
	sphericCoord.phi = atan2(coordinates.y, coordinates.x);
	return sphericCoord;
}

Cartesian2D PolarToCartesian2D(Polar coordinates) {
	Cartesian2D cartesianCoords2D;
	cartesianCoords2D.x = coordinates.r * cos(coordinates.phi);
	cartesianCoords2D.y = coordinates.r * sin(coordinates.phi);
	return cartesianCoords2D;
}

Cartesian3D SphericToCartesian3D(Spheric coordinates) {
	Cartesian3D cartesianCoords3D;
	cartesianCoords3D.x = coordinates.r * sin(coordinates.theta) * cos(coordinates.phi);
	cartesianCoords3D.y = coordinates.r * sin(coordinates.theta) * sin(coordinates.phi);
	cartesianCoords3D.z = coordinates.r * cos(coordinates.theta);
	return cartesianCoords3D;
}

void getHelp() {
	string line;
	ifstream file("info.txt");
	if (file.is_open()) {
		cout << file.rdbuf();
	}
	else {
		cerr << "Error while opening file!\n";
	}
}
9