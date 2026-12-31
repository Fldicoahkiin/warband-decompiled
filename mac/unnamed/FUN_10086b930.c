// FUN_10086b930  macOS 0x10086b930

undefined4 FUN_10086b930(long param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x18) == 1) {
    uVar1 = *(undefined4 *)(*(long *)(param_1 + 0x30) + (long)param_2 * 8);
  }
  else {
    uVar1 = 0;
    if (*(int *)(param_1 + 0x18) == 0) {
      return *(undefined4 *)(*(long *)(param_1 + 0x20) + (long)param_2 * 4);
    }
  }
  return uVar1;
}

