// hkpCompressedMeshShape::afterReflectNew()  Linux 0x122ad80

/* hkpCompressedMeshShape::afterReflectNew() */

void __thiscall hkpCompressedMeshShape::afterReflectNew(hkpCompressedMeshShape *this)

{
  this[0xc] = (hkpCompressedMeshShape)0xf;
  this[0x21] = (hkpCompressedMeshShape)0x6;
  if (*(int *)(this + 0x110) != 0) {
    *(undefined2 *)(this + 0x100) = 0x10;
    *(undefined8 *)(this + 0xf8) = *(undefined8 *)(this + 0x108);
  }
  return;
}

