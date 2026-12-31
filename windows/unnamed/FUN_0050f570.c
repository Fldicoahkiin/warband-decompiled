// FUN_0050f570  Windows 0x50f570

int FUN_0050f570(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_0050ea30();
  iVar1 = FUN_0050e8a0(param_2);
  *(undefined4 *)(iVar1 + 0x164) = *param_1;
  return iVar1;
}

