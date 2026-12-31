// hkMultipleVertexBuffer::partialLock(hkMeshVertexBuffer::LockInput const&, hkMeshVertexBuffer::PartialLockInput const&, hkMeshVertexBuffer::LockedVertices&)  Linux 0x11da1f0

/* hkMultipleVertexBuffer::partialLock(hkMeshVertexBuffer::LockInput const&,
   hkMeshVertexBuffer::PartialLockInput const&, hkMeshVertexBuffer::LockedVertices&) */

undefined8 __thiscall
hkMultipleVertexBuffer::partialLock
          (hkMultipleVertexBuffer *this,LockInput *param_1,PartialLockInput *param_2,
          LockedVertices *param_3)

{
  undefined1 *puVar1;
  long lVar2;
  PartialLockInput PVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  long lVar8;
  hkMultipleVertexBuffer hVar9;
  uint uVar10;
  
  if (this[0x14c] != (hkMultipleVertexBuffer)0x0) {
    return 0;
  }
  iVar4 = *(int *)param_2;
  *(int *)(this + 0x118) = iVar4;
  if (iVar4 < 1) {
    hVar9 = (hkMultipleVertexBuffer)0x0;
  }
  else {
    lVar8 = 0;
    lVar5 = 0;
    uVar10 = 0;
    do {
      puVar1 = (undefined1 *)(*(long *)(this + 0x128) + (long)*(int *)(param_2 + lVar5 * 4 + 4) * 2)
      ;
      puVar7 = (undefined1 *)(*(long *)(this + 0x110) + lVar8);
      lVar8 = lVar8 + 7;
      *puVar7 = *puVar1;
      puVar7[1] = puVar1[1];
      PVar3 = param_2[lVar5 + 0x84];
      puVar7[5] = (char)lVar5;
      *(PartialLockInput *)(puVar7 + 4) = PVar3;
      lVar2 = lVar5 * 4;
      lVar5 = lVar5 + 1;
      uVar10 = uVar10 | (byte)PVar3;
      puVar7[3] = (char)*(undefined4 *)(param_2 + lVar2 + 4);
    } while (lVar5 != (ulong)(iVar4 - 1) + 1);
    hVar9 = (hkMultipleVertexBuffer)((byte)(uVar10 >> 1) & 1);
  }
  this[0x154] = hVar9;
  uVar6 = _lockElements(this,param_1,param_3);
  return uVar6;
}

