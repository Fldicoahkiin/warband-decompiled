// FUN_1007fb6b0  macOS 0x1007fb6b0

int FUN_1007fb6b0(long param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc) + param_3;
  *(int *)(param_1 + 0xc) = iVar1;
  if (iVar1 < *(int *)(param_1 + 0x10)) {
    iVar1 = *(int *)(param_1 + 0x10);
  }
  *(int *)(param_1 + 0x10) = iVar1;
  return param_3;
}

