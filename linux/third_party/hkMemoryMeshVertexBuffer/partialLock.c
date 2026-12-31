// hkMemoryMeshVertexBuffer::partialLock(hkMeshVertexBuffer::LockInput const&, hkMeshVertexBuffer::PartialLockInput const&, hkMeshVertexBuffer::LockedVertices&)  Linux 0x11d1240

/* hkMemoryMeshVertexBuffer::partialLock(hkMeshVertexBuffer::LockInput const&,
   hkMeshVertexBuffer::PartialLockInput const&, hkMeshVertexBuffer::LockedVertices&) */

undefined8 __thiscall
hkMemoryMeshVertexBuffer::partialLock
          (hkMemoryMeshVertexBuffer *this,LockInput *param_1,PartialLockInput *param_2,
          LockedVertices *param_3)

{
  LockedVertices *pLVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  
  if (this[0x1a4] != (hkMemoryMeshVertexBuffer)0x0) {
    return 0;
  }
  iVar7 = *(int *)(param_1 + 4);
  iVar2 = *(int *)param_1;
  if (iVar7 < 0) {
    iVar7 = *(int *)(this + 0x1a8) - iVar2;
  }
  iVar3 = *(int *)(this + 0x1a0);
  lVar5 = *(long *)(this + 400);
  param_3[0x308] = (LockedVertices)0x1;
  *(int *)(param_3 + 0x304) = iVar7;
  iVar7 = *(int *)param_2;
  *(int *)(param_3 + 0x300) = iVar7;
  if (0 < iVar7) {
    lVar8 = 0;
    do {
      iVar4 = *(int *)(param_2 + lVar8 * 4 + 4);
      iVar6 = (int)lVar8;
      lVar8 = lVar8 + 1;
      pLVar1 = param_3 + (long)iVar6 * 0x18;
      *(long *)pLVar1 = (long)*(int *)(this + (long)iVar4 * 4 + 0x110) + iVar2 * iVar3 + lVar5;
      *(undefined4 *)(pLVar1 + 8) = *(undefined4 *)(this + 0x1a0);
      *(undefined8 *)(pLVar1 + 0xc) = *(undefined8 *)(this + (long)iVar4 * 8 + 0xc);
    } while (lVar8 != (ulong)(iVar7 - 1) + 1);
  }
  this[0x1a4] = (hkMemoryMeshVertexBuffer)0x1;
  return 1;
}

