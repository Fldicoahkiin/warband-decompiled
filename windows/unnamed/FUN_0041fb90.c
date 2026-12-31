// FUN_0041fb90  Windows 0x41fb90

void __thiscall FUN_0041fb90(int param_1,uint param_2)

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
    FUN_0041f8c0(iVar1,param_2 - uVar2,&local_8);
    return;
  }
  if (param_2 < uVar2) {
    FUN_004075a0(&param_2,*(int *)(param_1 + 4) + param_2 * 8,iVar1);
  }
  return;
}

