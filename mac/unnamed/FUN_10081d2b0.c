// FUN_10081d2b0  macOS 0x10081d2b0

undefined1  [16] FUN_10081d2b0(long param_1)

{
  undefined8 in_RAX;
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  uVar1 = CONCAT71((int7)((ulong)in_RAX >> 8),1);
  if (*(long **)(param_1 + 0x50) != (long *)0x0) {
    uVar1 = (**(code **)(**(long **)(param_1 + 0x50) + 0x38))();
    uVar1 = CONCAT71((int7)((ulong)uVar1 >> 8),(char)uVar1 != '\0');
  }
  auVar2._8_8_ = in_RAX;
  auVar2._0_8_ = uVar1;
  return auVar2;
}

