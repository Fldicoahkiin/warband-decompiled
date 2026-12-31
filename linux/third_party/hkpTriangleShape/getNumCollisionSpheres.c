// hkpTriangleShape::getNumCollisionSpheres() const  Linux 0x1222e60

/* hkpTriangleShape::getNumCollisionSpheres() const */

long __thiscall hkpTriangleShape::getNumCollisionSpheres(hkpTriangleShape *this)

{
  return (ulong)(byte)this[0x1f] * 3 + 3;
}

