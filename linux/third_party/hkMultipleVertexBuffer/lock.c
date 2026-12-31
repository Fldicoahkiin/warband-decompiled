// hkMultipleVertexBuffer::lock(hkMeshVertexBuffer::LockInput const&, hkMeshVertexBuffer::LockedVertices&)  Linux 0x11da2a0

/* hkMultipleVertexBuffer::lock(hkMeshVertexBuffer::LockInput const&,
   hkMeshVertexBuffer::LockedVertices&) */

undefined8 __thiscall
hkMultipleVertexBuffer::lock
          (hkMultipleVertexBuffer *this,LockInput *param_1,LockedVertices *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  undefined1 *puVar9;
  
  if (this[0x14c] != (hkMultipleVertexBuffer)0x0) {
    return 0;
  }
  uVar1 = *(uint *)(param_1 + 0xc);
  lVar8 = 0;
  iVar2 = *(int *)(this + 0x10c);
  lVar7 = 0;
  iVar6 = 0;
  *(int *)(this + 0x118) = iVar2;
  this[0x154] = (hkMultipleVertexBuffer)((byte)(uVar1 >> 1) & 1);
  if (0 < iVar2) {
    do {
      puVar9 = (undefined1 *)(*(long *)(this + 0x128) + lVar7);
      lVar7 = lVar7 + 2;
      puVar4 = (undefined1 *)(*(long *)(this + 0x110) + lVar8);
      lVar8 = lVar8 + 7;
      *puVar4 = *puVar9;
      puVar4[1] = puVar9[1];
      uVar3 = *(undefined4 *)(param_1 + 0xc);
      puVar4[5] = (char)iVar6;
      puVar4[3] = (char)iVar6;
      iVar6 = iVar6 + 1;
      puVar4[4] = (char)uVar3;
    } while (iVar6 != iVar2);
  }
  uVar5 = _lockElements(this,param_1,param_2);
  return uVar5;
}

