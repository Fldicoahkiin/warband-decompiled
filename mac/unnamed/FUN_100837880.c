// FUN_100837880  macOS 0x100837880

undefined1  [16] FUN_100837880(long *param_1)

{
  undefined1 auVar1 [16];
  ulong in_RAX;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  
  uVar2 = (**(code **)(*param_1 + 0x28))();
  if ((uint)uVar2 < 0x1c) {
    auVar3._0_8_ = CONCAT71((int7)((ulong)uVar2 >> 8),(char)(0x980f3c7 >> ((byte)uVar2 & 0x1f))) &
                   0xffffffffffffff01;
    auVar3._8_8_ = in_RAX;
    return auVar3;
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = in_RAX;
  return auVar1 << 0x40;
}

