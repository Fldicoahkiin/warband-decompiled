// FUN_1007fb0c0  macOS 0x1007fb0c0

int FUN_1007fb0c0(long param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18);
  if (param_3 < iVar1) {
    iVar1 = param_3;
  }
  FUN_10080c4b0(param_2,(long)*(int *)(param_1 + 0x18) + *(long *)(param_1 + 0x10),iVar1);
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + iVar1;
  if ((iVar1 == 0) && (param_3 != 0)) {
    *(undefined1 *)(param_1 + 0x24) = 1;
  }
  return iVar1;
}

