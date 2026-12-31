// FUN_0054dcc0  Windows 0x54dcc0

void __thiscall FUN_0054dcc0(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 8);
  local_8 = 0;
  local_4 = 0;
  uVar2 = iVar1 - *(int *)(param_1 + 4) >> 3;
  if (uVar2 < param_2) {
    FUN_004895f0(iVar1,param_2 - uVar2,&local_8);
    return;
  }
  if (param_2 < uVar2) {
    FUN_004753c0(&param_2,*(int *)(param_1 + 4) + param_2 * 8,iVar1);
  }
  return;
}

