// CstringArrayImplementation::setString(int, char const*)  macOS 0x10086b450

void FUN_10086b450(long param_1,int param_2,long param_3)

{
  undefined8 uVar1;
  
  FUN_10080c440(*(undefined8 *)(*(long *)(param_1 + 0x10) + (long)param_2 * 8));
  uVar1 = 0;
  if (param_3 != 0) {
    uVar1 = FUN_10080c460(param_3);
  }
  *(undefined8 *)(*(long *)(param_1 + 0x10) + (long)param_2 * 8) = uVar1;
  return;
}

