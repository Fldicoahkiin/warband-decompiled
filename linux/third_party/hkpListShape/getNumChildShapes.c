// hkpListShape::getNumChildShapes() const  Linux 0x120afd0

/* hkpListShape::getNumChildShapes() const */

int __thiscall hkpListShape::getNumChildShapes(hkpListShape *this)

{
  return *(int *)(this + 0x30) - (uint)*(ushort *)(this + 0x3a);
}

