// hkpCompressedMeshShape::setShapeKeyBitsPerIndex(int)  Linux 0x122bcc0

/* hkpCompressedMeshShape::setShapeKeyBitsPerIndex(int) */

void __thiscall
hkpCompressedMeshShape::setShapeKeyBitsPerIndex(hkpCompressedMeshShape *this,int param_1)

{
  if (*(int *)(this + 0x28) != param_1) {
    *(int *)(this + 0x24) = param_1;
    *(int *)(this + 0x28) = param_1 + 1;
    *(int *)(this + 0x2c) = (1 << ((byte)(param_1 + 1) & 0x1f)) + -1;
    *(int *)(this + 0x30) = (1 << ((byte)param_1 & 0x1f)) + -1;
  }
  return;
}

