// hkMultipleVertexBuffer::partialLock(hkMeshVertexBuffer::LockInput const&, hkMeshVertexBuffer::PartialLockInput const&, hkMeshVertexBuffer::LockedVertices&)  macOS 0x10073d050

undefined8 FUN_10073d050(long param_1,undefined8 param_2,int *param_3,undefined8 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  byte bVar8;
  long lVar9;
  
  if (*(char *)(param_1 + 0x14c) != '\0') {
    return 0;
  }
  iVar2 = *param_3;
  *(int *)(param_1 + 0x118) = iVar2;
  bVar8 = 0;
  if (0 < iVar2) {
    lVar9 = 5;
    lVar6 = 0;
    do {
      iVar3 = param_3[lVar6 + 1];
      lVar4 = *(long *)(param_1 + 0x110);
      lVar5 = *(long *)(param_1 + 0x128);
      *(undefined1 *)(lVar4 + -5 + lVar9) = *(undefined1 *)(lVar5 + (long)iVar3 * 2);
      *(undefined1 *)(lVar4 + -4 + lVar9) = *(undefined1 *)(lVar5 + 1 + (long)iVar3 * 2);
      bVar1 = *(byte *)((long)param_3 + lVar6 + 0x84);
      bVar8 = bVar8 | bVar1;
      *(byte *)(lVar4 + -1 + lVar9) = bVar1;
      *(char *)(lVar4 + lVar9) = (char)lVar6;
      *(char *)(lVar4 + -2 + lVar9) = (char)param_3[lVar6 + 1];
      lVar6 = lVar6 + 1;
      lVar9 = lVar9 + 7;
    } while (iVar2 != (int)lVar6);
    bVar8 = bVar8 >> 1 & 1;
  }
  *(byte *)(param_1 + 0x154) = bVar8;
  uVar7 = FUN_10073ca00(param_1,param_2,param_4);
  return uVar7;
}

