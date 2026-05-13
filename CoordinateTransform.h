#ifndef COORDINATE_TRANSFORM_H
#define COORDINATE_TRANSFORM_H

#include <math.h>
#include <fstream>

struct Cartesian2D {
	double x{};
	double y{};
};

struct Cartesian3D {
	double x{};
	double y{};
	double z{};
};

struct Polar {
	double r{};
	double phi{};
};

struct Spheric {
	double r{};
	double theta{};
	double phi{};
};

Polar Cartesian2DtoPolar(Cartesian2D coordinates);

Spheric Cartesian3DtoSpheric(Cartesian3D coordinates);

Cartesian2D PolarToCartesian2D(Polar coordinates);

Cartesian3D SphericToCartesian3D(Spheric coordinates);

void getHelp();

#endif