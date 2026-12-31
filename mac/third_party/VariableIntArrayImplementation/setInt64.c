// VariableIntArrayImplementation::setInt64(int, long)  macOS 0x10086b9c0

void FUN_10086b9c0(long param_1,int param_2,undefined8 param_3)

{
  if (*(int *)(param_1 + 0x18) != 1) {
    FUN_10086bd50(param_1);
  }
  *(undefined1 *)(param_1 + 0x40) = 1;
  *(undefined8 *)(*(long *)(param_1 + 0x30) + (long)param_2 * 8) = param_3;
  return;
}

