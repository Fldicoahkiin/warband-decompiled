// FUN_1008116b0  macOS 0x1008116b0

undefined1  [16] FUN_1008116b0(long param_1)

{
  undefined8 in_RAX;
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  uVar1 = CONCAT71((int7)((ulong)in_RAX >> 8),1);
  if (*(int *)(param_1 + 0x28) == *(int *)(param_1 + 0x2c)) {
    uVar1 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))();
    uVar1 = CONCAT71((int7)((ulong)uVar1 >> 8),(char)uVar1 != '\0');
  }
  auVar2._8_8_ = in_RAX;
  auVar2._0_8_ = uVar1;
  return auVar2;
}

