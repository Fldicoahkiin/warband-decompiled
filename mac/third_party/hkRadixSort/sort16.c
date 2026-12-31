// hkRadixSort::sort16(hkRadixSort::SortData16*, int, hkRadixSort::SortData16*)  macOS 0x1008067c0

void FUN_1008067c0(long param_1,int param_2,long param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long local_1838 [256];
  long local_1038 [256];
  int local_838 [256];
  int local_438 [258];
  long local_30;
  
  puVar4 = PTR____stack_chk_guard_100c10798;
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar7 = 0;
  _memset(local_438,0,0x400);
  _memset(local_838,0,0x400);
  if (0 < param_2) {
    do {
      bVar1 = *(byte *)(param_1 + 1 + lVar7 * 4);
      iVar2 = local_838[bVar1];
      local_438[*(byte *)(param_1 + lVar7 * 4)] = local_438[*(byte *)(param_1 + lVar7 * 4)] + 1;
      local_838[bVar1] = iVar2 + 1;
      bVar1 = *(byte *)(param_1 + 5 + lVar7 * 4);
      iVar2 = local_838[bVar1];
      local_438[*(byte *)(param_1 + 4 + lVar7 * 4)] =
           local_438[*(byte *)(param_1 + 4 + lVar7 * 4)] + 1;
      local_838[bVar1] = iVar2 + 1;
      bVar1 = *(byte *)(param_1 + 9 + lVar7 * 4);
      iVar2 = local_838[bVar1];
      local_438[*(byte *)(param_1 + 8 + lVar7 * 4)] =
           local_438[*(byte *)(param_1 + 8 + lVar7 * 4)] + 1;
      local_838[bVar1] = iVar2 + 1;
      bVar1 = *(byte *)(param_1 + 0xd + lVar7 * 4);
      iVar2 = local_838[bVar1];
      local_438[*(byte *)(param_1 + 0xc + lVar7 * 4)] =
           local_438[*(byte *)(param_1 + 0xc + lVar7 * 4)] + 1;
      local_838[bVar1] = iVar2 + 1;
      lVar7 = lVar7 + 4;
    } while ((int)lVar7 < param_2);
  }
  local_1038[0] = param_3;
  local_1838[0] = param_1;
  lVar5 = 0;
  lVar6 = param_1;
  lVar7 = param_3;
  do {
    lVar7 = lVar7 + (long)*(int *)((long)local_438 + lVar5) * 4;
    *(long *)((long)local_1038 + lVar5 * 2 + 8) = lVar7;
    lVar6 = lVar6 + (long)*(int *)((long)local_838 + lVar5) * 4;
    *(long *)((long)local_1838 + lVar5 * 2 + 8) = lVar6;
    lVar5 = lVar5 + 4;
  } while (lVar5 != 0x3fc);
  if (0 < param_2) {
    lVar7 = 0;
    do {
      bVar1 = *(byte *)(param_1 + lVar7 * 4);
      puVar3 = (undefined4 *)local_1038[bVar1];
      local_1038[bVar1] = (long)(puVar3 + 1);
      *puVar3 = *(undefined4 *)(param_1 + lVar7 * 4);
      bVar1 = *(byte *)(param_1 + 4 + lVar7 * 4);
      puVar3 = (undefined4 *)local_1038[bVar1];
      local_1038[bVar1] = (long)(puVar3 + 1);
      *puVar3 = *(undefined4 *)(param_1 + 4 + lVar7 * 4);
      bVar1 = *(byte *)(param_1 + 8 + lVar7 * 4);
      puVar3 = (undefined4 *)local_1038[bVar1];
      local_1038[bVar1] = (long)(puVar3 + 1);
      *puVar3 = *(undefined4 *)(param_1 + 8 + lVar7 * 4);
      bVar1 = *(byte *)(param_1 + 0xc + lVar7 * 4);
      puVar3 = (undefined4 *)local_1038[bVar1];
      local_1038[bVar1] = (long)(puVar3 + 1);
      *puVar3 = *(undefined4 *)(param_1 + 0xc + lVar7 * 4);
      lVar7 = lVar7 + 4;
    } while ((int)lVar7 < param_2);
    if (0 < param_2) {
      lVar7 = 0;
      do {
        bVar1 = *(byte *)(param_3 + 1 + lVar7 * 4);
        puVar3 = (undefined4 *)local_1838[bVar1];
        local_1838[bVar1] = (long)(puVar3 + 1);
        *puVar3 = *(undefined4 *)(param_3 + lVar7 * 4);
        bVar1 = *(byte *)(param_3 + 5 + lVar7 * 4);
        puVar3 = (undefined4 *)local_1838[bVar1];
        local_1838[bVar1] = (long)(puVar3 + 1);
        *puVar3 = *(undefined4 *)(param_3 + 4 + lVar7 * 4);
        bVar1 = *(byte *)(param_3 + 9 + lVar7 * 4);
        puVar3 = (undefined4 *)local_1838[bVar1];
        local_1838[bVar1] = (long)(puVar3 + 1);
        *puVar3 = *(undefined4 *)(param_3 + 8 + lVar7 * 4);
        bVar1 = *(byte *)(param_3 + 0xd + lVar7 * 4);
        puVar3 = (undefined4 *)local_1838[bVar1];
        local_1838[bVar1] = (long)(puVar3 + 1);
        *puVar3 = *(undefined4 *)(param_3 + 0xc + lVar7 * 4);
        lVar7 = lVar7 + 4;
      } while ((int)lVar7 < param_2);
    }
  }
  if (*(long *)puVar4 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

