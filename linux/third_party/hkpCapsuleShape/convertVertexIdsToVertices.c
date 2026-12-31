// hkpCapsuleShape::convertVertexIdsToVertices(unsigned short const*, int, hkcdVertex*) const  Linux 0x11f5950

/* hkpCapsuleShape::convertVertexIdsToVertices(unsigned short const*, int, hkcdVertex*) const */

void __thiscall
hkpCapsuleShape::convertVertexIdsToVertices
          (hkpCapsuleShape *this,ushort *param_1,int param_2,hkcdVertex *param_3)

{
  ushort uVar1;
  undefined8 uVar2;
  int iVar3;
  
  iVar3 = param_2 + -1;
  if (-1 < iVar3) {
    do {
      uVar1 = *param_1;
      iVar3 = iVar3 + -1;
      param_1 = param_1 + 1;
      uVar2 = *(undefined8 *)(this + (ulong)uVar1 + 0x20 + 8);
      *(undefined8 *)param_3 = *(undefined8 *)(this + (ulong)uVar1 + 0x20);
      *(undefined8 *)(param_3 + 8) = uVar2;
      *(uint *)(param_3 + 0xc) = uVar1 | 0x3f000000;
      param_3 = param_3 + 0x10;
    } while (iVar3 != -1);
  }
  return;
}

