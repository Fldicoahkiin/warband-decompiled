// FUN_00438ce0  Windows 0x438ce0

void __thiscall FUN_00438ce0(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 8);
  uVar2 = iVar1 - *(int *)(param_1 + 4) >> 2;
  local_4 = 0;
  if (uVar2 < param_2) {
    FUN_00438900(iVar1,param_2 - uVar2,&local_4);
    return;
  }
  if (param_2 < uVar2) {
    FUN_0041b100(&param_2,*(int *)(param_1 + 4) + param_2 * 4,iVar1);
  }
  return;
}

