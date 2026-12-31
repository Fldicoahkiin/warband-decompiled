// FUN_00415f10  Windows 0x415f10

void __thiscall FUN_00415f10(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_40 [7];
  undefined4 local_24;
  undefined4 local_20 [8];
  
  local_40[0] = 0;
  local_40[1] = 0;
  local_40[2] = 0;
  local_24 = 0;
  puVar3 = local_40;
  puVar4 = local_20;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  iVar1 = *(int *)(param_1 + 8);
  uVar2 = iVar1 - *(int *)(param_1 + 4) >> 5;
  if (uVar2 < param_2) {
    FUN_00415a20(iVar1,param_2 - uVar2,local_20);
    return;
  }
  if (param_2 < uVar2) {
    FUN_00415690(&param_2,param_2 * 0x20 + *(int *)(param_1 + 4),iVar1);
  }
  return;
}

