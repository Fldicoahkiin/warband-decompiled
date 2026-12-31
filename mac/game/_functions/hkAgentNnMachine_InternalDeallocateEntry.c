// _hkAgentNnMachine_InternalDeallocateEntry  macOS 0x1008bc530

void FUN_1008bc530(ushort *param_1,long param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  byte bVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ushort uVar8;
  long lVar9;
  void *pvVar10;
  uint uVar11;
  ushort *puVar12;
  long lVar13;
  int iVar14;
  
  uVar8 = *param_1;
  bVar3 = (byte)param_1[1];
  lVar9 = ((ulong)bVar3 * 0xffffffb0 + (ulong)uVar8 & 0xffffffff) +
          *(long *)(*(long *)(param_1 + 4) + (long)(*(int *)(param_1 + 8) + -1) * 8);
  if (lVar9 != param_2) {
    uVar11 = (uint)bVar3 * 0x50 >> 4;
    lVar13 = 0;
    do {
      puVar1 = (undefined4 *)(lVar9 + lVar13);
      uVar5 = puVar1[1];
      uVar6 = puVar1[2];
      uVar7 = puVar1[3];
      puVar2 = (undefined4 *)(param_2 + lVar13);
      *puVar2 = *puVar1;
      puVar2[1] = uVar5;
      puVar2[2] = uVar6;
      puVar2[3] = uVar7;
      uVar11 = uVar11 - 1;
      lVar13 = lVar13 + 0x10;
    } while (0 < (int)uVar11);
    uVar8 = *(ushort *)(param_2 + 6);
    *(long *)(*(long *)(*(long *)(param_2 + 0x18) + 0x70) + (ulong)*(ushort *)(param_2 + 4) * 0x10)
         = param_2;
    *(long *)(*(long *)(*(long *)(param_2 + 0x20) + 0x70) + (ulong)uVar8 * 0x10) = param_2;
    uVar8 = *param_1;
    bVar3 = (byte)param_1[1];
  }
  uVar8 = (ushort)bVar3 * -0x50 + uVar8;
  *param_1 = uVar8;
  if (uVar8 == 0) {
    uVar4 = *(undefined8 *)(*(long *)(param_1 + 4) + (long)(*(int *)(param_1 + 8) + -1) * 8);
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
    pvVar10 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar10 + 0x58) + 0x18))
              (*(long **)((long)pvVar10 + 0x58),uVar4,0x3c0);
    *param_1 = 0x3c0;
  }
  if ((int)*(uint *)(param_1 + 10) < 0) {
    return;
  }
  uVar11 = *(int *)(param_1 + 8) + 3U >> 0x10 | *(int *)(param_1 + 8) + 3U;
  uVar11 = uVar11 >> 8 | uVar11;
  uVar11 = uVar11 >> 4 | uVar11;
  uVar11 = uVar11 >> 2 | uVar11;
  iVar14 = (uVar11 >> 1 | uVar11) + 1;
  if (iVar14 < 1) {
    puVar12 = param_1 + 0xc;
    iVar14 = 1;
  }
  else {
    if ((int)(*(uint *)(param_1 + 10) & 0x3fffffff) <= iVar14) {
      return;
    }
    puVar12 = (ushort *)0x0;
  }
  FUN_1007fb390(&DAT_103b87f60,param_1 + 4,8,puVar12,iVar14);
  return;
}

