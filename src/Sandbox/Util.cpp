#include "pch.h"
#include "Util.h"

bool Util::CheckRectangleCollision(Geometry& object1, Geometry& object2)
{
	gce::Vector3f32 pos1 = object1.GetPosition();
	gce::Vector3f32 pos2 = object2.GetPosition();
	gce::Vector3f32 scale1 = object1.GetScale();
	gce::Vector3f32 scale2 = object2.GetScale();

	pos1 -= scale1 / 2;
	pos2 -= scale2 / 2;

	bool toReturn = false;

	if (pos1.x < pos2.x + scale2.x && pos2.x < pos1.x + scale1.x && 
		pos1.y < pos2.y + scale2.y && pos2.y < pos1.y + scale1.y &&
		pos1.z < pos2.z + scale2.z && pos2.z < pos1.z + scale1.z   )
	{
		toReturn = true;
	}
	return toReturn;

}



bool Util::CheckSphereToRectCollision(Geometry& sphere, Custom& cube)
{
	gce::Vector3f32 spherePosition = sphere.GetPosition();
	gce::Vector3f32 cubePosition = cube.GetPosition();
	gce::Vector3f32 cubehalfScale = cube.GetScale() / 2;
	float sphereRadius = sphere.GetScale().x / 2;

	gce::Vector3f32 closestPoint;
	closestPoint.x = gce::Clamp(spherePosition.x, cubePosition.x - cubehalfScale.x, cubePosition.x + cubehalfScale.x);
	closestPoint.y = gce::Clamp(spherePosition.y, cubePosition.y - cubehalfScale.y, cubePosition.y + cubehalfScale.y);
	closestPoint.z = gce::Clamp(spherePosition.z, cubePosition.z - cubehalfScale.z, cubePosition.z + cubehalfScale.z);

	gce::Vector3f32 diff = spherePosition - closestPoint;
	float distanceSquared =
		(diff.x * diff.x) +
		(diff.y * diff.y) +
		(diff.z * diff.z);

	return distanceSquared <= (sphereRadius * sphereRadius);
}
bool Util::CheckGeoToGeoCollisiong(Geometry& sphere, Geometry& cube)
{
	gce::Vector3f32 spherePosition = sphere.GetPosition();
	gce::Vector3f32 cubePosition = cube.GetPosition();
	gce::Vector3f32 cubehalfScale = cube.GetScale() / 2;
	float sphereRadius = sphere.GetScale().x / 2;

	gce::Vector3f32 closestPoint;
	closestPoint.x = gce::Clamp(spherePosition.x, cubePosition.x - cubehalfScale.x, cubePosition.x + cubehalfScale.x);
	closestPoint.y = gce::Clamp(spherePosition.y, cubePosition.y - cubehalfScale.y, cubePosition.y + cubehalfScale.y);
	closestPoint.z = gce::Clamp(spherePosition.z, cubePosition.z - cubehalfScale.z, cubePosition.z + cubehalfScale.z);

	gce::Vector3f32 diff = spherePosition - closestPoint;
	float distanceSquared =
		(diff.x * diff.x) +
		(diff.y * diff.y) +
		(diff.z * diff.z);

	return distanceSquared <= (sphereRadius * sphereRadius);
}

bool Util::CheckSphereToPlaneCollision(Geometry& sphere, Plane& plane)
{
	gce::Vector3f32 spherePosition = sphere.GetPosition();
	gce::Vector3f32 planePosition = plane.GetPosition();
	gce::Vector3f32 planeHalfScale = plane.GetScale() / 2.0f;
	float sphereHalfScale = sphere.GetScale().x / 2.0f;

	gce::Vector3f32 closestPoint;

	closestPoint.x = gce::Clamp(spherePosition.x, planePosition.x - planeHalfScale.x, planePosition.x + planeHalfScale.x);
	closestPoint.y = gce::Clamp(spherePosition.y, planePosition.y - planeHalfScale.y, planePosition.y + planeHalfScale.y);

	gce::Vector3f32 diff = spherePosition - closestPoint;
	float distanceSquared =
		(diff.x * diff.x) + (diff.y * diff.y);


	return distanceSquared <= (sphereHalfScale * sphereHalfScale);
}
