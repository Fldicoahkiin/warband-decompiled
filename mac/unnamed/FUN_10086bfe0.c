// FUN_10086bfe0  macOS 0x10086bfe0

undefined1  [16] FUN_10086bfe0(long param_1)

{
  int iVar1;
  undefined1 auVar2 [16];
  
  iVar1 = (**(code **)(**(long **)(param_1 + 0x18) + 0x30))();
  auVar2._0_8_ = (long)iVar1 / (long)*(int *)(param_1 + 0x20) & 0xffffffff;
  auVar2._8_8_ = (long)iVar1 % (long)*(int *)(param_1 + 0x20) & 0xffffffff;
  return auVar2;
}

