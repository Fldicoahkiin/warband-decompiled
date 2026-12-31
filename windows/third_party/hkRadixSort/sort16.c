// hkRadixSort::sort16(hkRadixSort::SortData16*, int, hkRadixSort::SortData16*)  Windows 0x75b090

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_0075b090(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  byte *pbVar7;
  int iVar8;
  int local_1010 [256];
  int local_c10 [256];
  int local_810 [256];
  int local_410 [255];
  undefined4 uStack_14;
  
  uStack_14 = 0x75b0a0;
  piVar6 = local_810 + 2;
  iVar8 = 0x40;
  do {
    piVar6[-2] = 0;
    piVar6[-1] = 0;
    *piVar6 = 0;
    piVar6[1] = 0;
    piVar6 = piVar6 + 4;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  piVar6 = local_410 + 2;
  iVar8 = 0x40;
  do {
    piVar6[-2] = 0;
    piVar6[-1] = 0;
    *piVar6 = 0;
    piVar6[1] = 0;
    piVar6 = piVar6 + 4;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  if (0 < param_2) {
    pbVar7 = (byte *)(param_1 + 4);
    iVar8 = (param_2 - 1U >> 2) + 1;
    do {
      local_810[pbVar7[-4]] = local_810[pbVar7[-4]] + 1;
      local_410[pbVar7[-3]] = local_410[pbVar7[-3]] + 1;
      local_810[*pbVar7] = local_810[*pbVar7] + 1;
      local_410[pbVar7[1]] = local_410[pbVar7[1]] + 1;
      bVar3 = pbVar7[5];
      local_810[pbVar7[4]] = local_810[pbVar7[4]] + 1;
      local_410[bVar3] = local_410[bVar3] + 1;
      bVar3 = pbVar7[9];
      local_810[pbVar7[8]] = local_810[pbVar7[8]] + 1;
      local_410[bVar3] = local_410[bVar3] + 1;
      pbVar7 = pbVar7 + 0x10;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  local_c10[0] = param_3;
  local_1010[0] = param_1;
  iVar8 = 0;
  do {
    iVar1 = *(int *)((int)local_c10 + iVar8) + *(int *)((int)local_810 + iVar8) * 4;
    iVar2 = *(int *)((int)local_1010 + iVar8) + *(int *)((int)local_410 + iVar8) * 4;
    *(int *)((int)local_c10 + iVar8 + 4) = iVar1;
    iVar1 = iVar1 + *(int *)((int)local_810 + iVar8 + 4) * 4;
    *(int *)((int)local_1010 + iVar8 + 4) = iVar2;
    iVar2 = iVar2 + *(int *)((int)local_410 + iVar8 + 4) * 4;
    *(int *)((int)local_c10 + iVar8 + 8) = iVar1;
    iVar1 = iVar1 + *(int *)((int)local_810 + iVar8 + 8) * 4;
    *(int *)((int)local_1010 + iVar8 + 8) = iVar2;
    iVar2 = iVar2 + *(int *)((int)local_410 + iVar8 + 8) * 4;
    *(int *)((int)local_c10 + iVar8 + 0xc) = iVar1;
    iVar1 = iVar1 + *(int *)((int)local_810 + iVar8 + 0xc) * 4;
    *(int *)((int)local_1010 + iVar8 + 0xc) = iVar2;
    iVar2 = iVar2 + *(int *)((int)local_410 + iVar8 + 0xc) * 4;
    *(int *)((int)local_c10 + iVar8 + 0x10) = iVar1;
    *(int *)((int)local_c10 + iVar8 + 0x14) = iVar1 + *(int *)((int)local_810 + iVar8 + 0x10) * 4;
    *(int *)((int)local_1010 + iVar8 + 0x10) = iVar2;
    *(int *)((int)local_1010 + iVar8 + 0x14) = iVar2 + *(int *)((int)local_410 + iVar8 + 0x10) * 4;
    iVar8 = iVar8 + 0x14;
  } while (iVar8 < 0x3fc);
  if (0 < param_2) {
    pbVar7 = (byte *)(param_1 + 8);
    iVar8 = (param_2 - 1U >> 2) + 1;
    do {
      bVar3 = pbVar7[-8];
      puVar4 = (undefined4 *)local_c10[bVar3];
      *puVar4 = *(undefined4 *)(pbVar7 + -8);
      uVar5 = *(undefined4 *)(pbVar7 + -4);
      local_c10[bVar3] = (int)(puVar4 + 1);
      bVar3 = pbVar7[-4];
      puVar4 = (undefined4 *)local_c10[bVar3];
      *puVar4 = uVar5;
      uVar5 = *(undefined4 *)pbVar7;
      local_c10[bVar3] = (int)(puVar4 + 1);
      bVar3 = *pbVar7;
      puVar4 = (undefined4 *)local_c10[bVar3];
      *puVar4 = uVar5;
      uVar5 = *(undefined4 *)(pbVar7 + 4);
      local_c10[bVar3] = (int)(puVar4 + 1);
      bVar3 = pbVar7[4];
      puVar4 = (undefined4 *)local_c10[bVar3];
      *puVar4 = uVar5;
      pbVar7 = pbVar7 + 0x10;
      iVar8 = iVar8 + -1;
      local_c10[bVar3] = (int)(puVar4 + 1);
    } while (iVar8 != 0);
    if (0 < param_2) {
      pbVar7 = (byte *)(param_3 + 5);
      iVar8 = (param_2 - 1U >> 2) + 1;
      do {
        bVar3 = pbVar7[-4];
        puVar4 = (undefined4 *)local_1010[bVar3];
        *puVar4 = *(undefined4 *)(pbVar7 + -5);
        uVar5 = *(undefined4 *)(pbVar7 + -1);
        local_1010[bVar3] = (int)(puVar4 + 1);
        bVar3 = *pbVar7;
        puVar4 = (undefined4 *)local_1010[bVar3];
        *puVar4 = uVar5;
        uVar5 = *(undefined4 *)(pbVar7 + 3);
        local_1010[bVar3] = (int)(puVar4 + 1);
        bVar3 = pbVar7[4];
        puVar4 = (undefined4 *)local_1010[bVar3];
        *puVar4 = uVar5;
        uVar5 = *(undefined4 *)(pbVar7 + 7);
        local_1010[bVar3] = (int)(puVar4 + 1);
        bVar3 = pbVar7[8];
        puVar4 = (undefined4 *)local_1010[bVar3];
        *puVar4 = uVar5;
        pbVar7 = pbVar7 + 0x10;
        iVar8 = iVar8 + -1;
        local_1010[bVar3] = (int)(puVar4 + 1);
      } while (iVar8 != 0);
    }
  }
  return;
}

