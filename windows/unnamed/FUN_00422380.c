// FUN_00422380  Windows 0x422380

undefined4 FUN_00422380(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004205d0(*(undefined4 *)(param_1 + 0x134));
  if (*(char *)(iVar1 + 0x1e9) == '\0') {
    iVar1 = FUN_00417a40();
  }
  else {
    iVar1 = iVar1 + 0x1b8;
  }
  if ((uint)((*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4)) / 0x18) < 0x3e9) {
    FUN_00420b90(param_1,param_2);
    return 1;
  }
  return 0;
}

