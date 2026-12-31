// hkxVertexBuffer::getVertexDataPtr(hkxVertexDescription::ElementDecl const&) const  Linux 0x1344a30

/* hkxVertexBuffer::getVertexDataPtr(hkxVertexDescription::ElementDecl const&) const */

long __thiscall hkxVertexBuffer::getVertexDataPtr(hkxVertexBuffer *this,ElementDecl *param_1)

{
  ushort uVar1;
  long lVar2;
  
  uVar1 = *(ushort *)(param_1 + 4);
  if (uVar1 == 2) {
    return (ulong)*(uint *)param_1 + *(long *)(this + 0x40);
  }
  if (uVar1 < 3) {
    if (uVar1 == 1) {
      return (ulong)*(uint *)param_1 + *(long *)(this + 0x50);
    }
  }
  else {
    if (uVar1 == 3) {
      lVar2 = *(long *)(this + 0x30);
LAB_013449fc:
      return (ulong)*(uint *)param_1 + lVar2;
    }
    if (uVar1 == 4) {
      if ((byte)((char)param_1[0xc] - 3U) < 2) {
        lVar2 = *(long *)(this + 0x10);
        goto LAB_013449fc;
      }
      if ((byte)param_1[0xc] < 3) {
        return (ulong)*(uint *)param_1 + *(long *)(this + 0x20);
      }
    }
  }
  return 0;
}

