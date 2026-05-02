#pragma once
class Util
{
public:
	static bool CheckRectangleCollision(Geometry& object1, Geometry& object2);
	static bool CheckSphereToRectCollision(Geometry& sphere, Custom& cube);
	static bool CheckGeoToGeoCollisiong(Geometry& sphere, Geometry& cube);
	static bool CheckSphereToPlaneCollision(Geometry& sphere, Plane& plane);
};

