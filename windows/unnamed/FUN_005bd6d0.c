// FUN_005bd6d0  Windows 0x5bd6d0

undefined4 * __thiscall FUN_005bd6d0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int local_44 [10];
  int local_1c [7];
  
  puVar2 = param_2;
  FUN_0041b150(&param_2,param_2);
  puVar1 = *(undefined4 **)(param_1 + 8);
  if (param_2 != puVar1) {
    return param_2 + 3;
  }
  local_44[0] = 0;
  local_44[2] = 0;
  local_44[1] = 0;
  local_44[6] = 0;
  local_44[3] = 0;
  local_44[7] = 0;
  local_44[8] = 0;
  local_44[4] = 0;
  local_44[5] = 0;
  local_44[9] = *puVar2;
  piVar4 = local_44 + 2;
  piVar5 = local_1c;
  for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar5 = *piVar4;
    piVar4 = piVar4 + 1;
    piVar5 = piVar5 + 1;
  }
  FUN_005b9e60(local_44,local_44 + 9,puVar1);
  return (undefined4 *)(local_44[0] + 0xc);
}

