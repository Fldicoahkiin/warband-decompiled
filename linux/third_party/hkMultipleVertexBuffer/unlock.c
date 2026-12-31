// hkMultipleVertexBuffer::unlock(hkMeshVertexBuffer::LockedVertices const&)  Linux 0x11d9850

/* hkMultipleVertexBuffer::unlock(hkMeshVertexBuffer::LockedVertices const&) */

void hkMultipleVertexBuffer::unlock(LockedVertices *param_1)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  int iVar4;
  long lVar5;
  byte *pbVar6;
  bool bVar7;
  Buffer aBStack_48 [32];
  
  if (param_1[0x14c] != (LockedVertices)0x0) {
    if (*(long **)(param_1 + 0x120) != (long *)0x0) {
      iVar4 = (**(code **)(**(long **)(param_1 + 0x120) + 0x40))();
      iVar1 = *(int *)(param_1 + 0x118);
      if (0 < iVar1) {
        lVar5 = 0;
        do {
          pbVar6 = (byte *)(*(long *)(param_1 + 0x110) + lVar5);
          if (((pbVar6[4] & 2) != 0) && (-1 < (char)pbVar6[6])) {
            hkMemoryMeshVertexBuffer::getLockedVerticesBuffer
                      (*(hkMemoryMeshVertexBuffer **)(param_1 + 0x120),(int)(char)pbVar6[6],
                       aBStack_48);
            hkMeshVertexBufferUtil::convert
                      (aBStack_48,
                       (Buffer *)
                       (*(long *)(*(long *)(param_1 + 0x138) + (ulong)*pbVar6 * 0x18 + 8) +
                       (ulong)pbVar6[2] * 0x18),iVar4);
          }
          lVar5 = lVar5 + 7;
        } while (lVar5 != ((ulong)(iVar1 - 1) + 1) * 7);
      }
      plVar3 = *(long **)(param_1 + 0x120);
      if ((plVar3 != (long *)0x0) && (*(short *)((long)plVar3 + 10) != 0)) {
        do {
          uVar2 = *(uint *)(plVar3 + 1);
          LOCK();
          bVar7 = uVar2 == *(uint *)(plVar3 + 1);
          if (bVar7) {
            *(uint *)(plVar3 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar7);
        if ((short)(uVar2 - 1) == 0) {
          (**(code **)(*plVar3 + 0x20))();
        }
      }
      *(undefined8 *)(param_1 + 0x120) = 0;
    }
    _unlockVertexBuffers((hkMultipleVertexBuffer *)param_1);
    if (param_1[0x154] != (LockedVertices)0x0) {
      iVar4 = *(int *)(param_1 + 0x150);
      iVar1 = iVar4 + 1;
      *(int *)(param_1 + 0x150) = iVar1;
      if (iVar1 == 0) {
        *(int *)(param_1 + 0x150) = iVar4 + 2;
      }
    }
    param_1[0x14c] = (LockedVertices)0x0;
  }
  return;
}

