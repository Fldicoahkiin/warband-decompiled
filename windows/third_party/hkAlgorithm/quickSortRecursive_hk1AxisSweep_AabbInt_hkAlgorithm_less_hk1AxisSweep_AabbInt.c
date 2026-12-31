// void hkAlgorithm::quickSortRecursive<hk1AxisSweep::AabbInt, hkAlgorithm::less<hk1AxisSweep::AabbInt>>(hk1AxisSweep::AabbInt*, int, int, hkAlgorithm::less<hk1AxisSweep::AabbInt>)  Windows 0x6f3750

void FUN_006f3750(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int local_5c;
  int local_58;
  int local_54;
  undefined4 local_50 [8];
  uint local_30;
  undefined4 auStack_28 [9];
  
  do {
    iVar4 = param_2 + param_3 >> 1;
    puVar2 = (undefined4 *)(iVar4 * 0x20 + param_1);
    local_54 = 2;
    puVar1 = (undefined4 *)((int)puVar2 + (int)auStack_28 + (iVar4 * -0x20 - param_1));
    do {
      puVar1[-2] = *puVar2;
      puVar1[-1] = puVar2[1];
      *puVar1 = puVar2[2];
      puVar1[1] = puVar2[3];
      local_54 = local_54 + -1;
      puVar2 = puVar2 + 4;
      puVar1 = puVar1 + 4;
    } while (0 < local_54);
    uVar3 = local_30;
    local_5c = param_3;
    local_58 = param_2;
    do {
      puVar5 = (uint *)(local_58 * 0x20 + param_1);
      if (*puVar5 < uVar3) {
        do {
          puVar5 = puVar5 + 8;
          local_58 = local_58 + 1;
        } while (*puVar5 < uVar3);
      }
      puVar5 = (uint *)(local_5c * 0x20 + param_1);
      if (uVar3 < *puVar5) {
        do {
          puVar5 = puVar5 + -8;
          local_5c = local_5c + -1;
        } while (uVar3 < *puVar5);
      }
      if (local_5c < local_58) break;
      if (local_5c != local_58) {
        iVar4 = local_5c * 0x20 + param_1;
        iVar6 = local_58 * 0x20 + param_1;
        puVar1 = local_50 + 2;
        local_54 = 2;
        puVar2 = (undefined4 *)(iVar4 + 8);
        iVar7 = iVar4 - (int)puVar1;
        do {
          puVar1[-2] = *(undefined4 *)(iVar7 + (int)puVar1);
          puVar1[-1] = puVar2[-1];
          *puVar1 = *puVar2;
          puVar1[1] = puVar2[1];
          local_54 = local_54 + -1;
          puVar2 = puVar2 + 4;
          puVar1 = puVar1 + 4;
        } while (0 < local_54);
        iVar7 = 2;
        puVar2 = (undefined4 *)(iVar6 + 0xc);
        puVar1 = (undefined4 *)(iVar4 + 8);
        do {
          puVar1[-2] = puVar2[-3];
          puVar1[-1] = puVar2[-2];
          *puVar1 = *(undefined4 *)((iVar6 - iVar4) + (int)puVar1);
          puVar1[1] = *puVar2;
          iVar7 = iVar7 + -1;
          puVar2 = puVar2 + 4;
          puVar1 = puVar1 + 4;
        } while (0 < iVar7);
        puVar2 = (undefined4 *)(iVar6 + 8);
        iVar4 = 2;
        puVar1 = local_50;
        do {
          puVar2[-2] = *puVar1;
          puVar2[-1] = puVar1[1];
          *puVar2 = *(undefined4 *)((int)local_50 + -iVar6 + (int)puVar2);
          puVar2[1] = *(undefined4 *)((int)local_50 + -iVar6 + 4 + (int)puVar2);
          iVar4 = iVar4 + -1;
          puVar1 = puVar1 + 4;
          puVar2 = puVar2 + 4;
        } while (0 < iVar4);
        uVar3 = local_30;
      }
      local_5c = local_5c + -1;
      local_58 = local_58 + 1;
    } while (local_58 <= local_5c);
    if (param_2 < local_5c) {
      FUN_006f3750(param_1,param_2,local_5c,param_4);
    }
    if (param_3 <= local_58) {
      return;
    }
    param_2 = local_58;
  } while( true );
}

