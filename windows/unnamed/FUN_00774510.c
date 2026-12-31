// FUN_00774510  Windows 0x774510

int FUN_00774510(int param_1,int param_2,int param_3,int param_4,uint param_5,int param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int local_14;
  
  puVar4 = (undefined4 *)(param_2 + param_5 * 0x10);
  *(uint *)(param_1 + param_4 * 8) = param_5 & 0x7fffffff;
  *(int *)(param_1 + 4 + param_4 * 8) = param_6;
  if (param_6 < 1) {
    return param_6 * 2 + -2;
  }
  puVar5 = (undefined4 *)(param_5 * 0x10 + param_3);
  local_14 = param_6;
  do {
    uVar1 = puVar4[1];
    uVar2 = puVar4[2];
    uVar3 = puVar4[3];
    *puVar5 = *puVar4;
    puVar5[1] = uVar1;
    puVar5[2] = uVar2;
    puVar5[3] = uVar3;
    puVar4 = puVar4 + 4;
    puVar5 = puVar5 + 4;
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  return param_6 * 2 + -2;
}

