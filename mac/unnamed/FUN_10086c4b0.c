// FUN_10086c4b0  macOS 0x10086c4b0

undefined1  [16] FUN_10086c4b0(long param_1)

{
  undefined8 in_RAX;
  long lVar1;
  undefined1 auVar2 [16];
  
  lVar1 = (**(code **)(**(long **)(param_1 + 0x10) + 0x10))();
  auVar2._8_8_ = in_RAX;
  auVar2._0_8_ = *(undefined8 *)(lVar1 + 8);
  return auVar2;
}

