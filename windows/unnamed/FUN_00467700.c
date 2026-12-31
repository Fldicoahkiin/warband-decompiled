// FUN_00467700  Windows 0x467700

int FUN_00467700(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00467540(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  return *(int *)(iVar1 + 0x18) + 8;
}

