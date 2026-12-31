// FUN_10086b6e0  macOS 0x10086b6e0

void FUN_10086b6e0(long param_1)

{
  long *plVar1;
  
  *(undefined4 *)(param_1 + 0x28) = 0;
  plVar1 = *(long **)(*(long *)(param_1 + 0x10) + 0x18);
  *(undefined4 *)(param_1 + 0x38) = 0;
  if (-1 < *(int *)(param_1 + 0x3c)) {
    (**(code **)(*plVar1 + 0x28))
              (plVar1,*(undefined8 *)(param_1 + 0x30),*(int *)(param_1 + 0x3c) << 3);
  }
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0x80000000;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0x40) = 0;
  return;
}

