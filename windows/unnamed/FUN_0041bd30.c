// FUN_0041bd30  Windows 0x41bd30

void __thiscall FUN_0041bd30(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 local_c [12];
  
  iVar1 = *(int *)(param_1 + 8);
  uVar2 = (iVar1 - *(int *)(param_1 + 4)) / 0xc;
  if (uVar2 < param_2) {
    FUN_0055e430(iVar1,param_2 - uVar2,local_c);
    return;
  }
  if (param_2 < uVar2) {
    FUN_0041b4c0(&param_2,*(int *)(param_1 + 4) + param_2 * 0xc,iVar1);
  }
  return;
}

