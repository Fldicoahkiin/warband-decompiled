// FUN_100a8cce0  macOS 0x100a8cce0

undefined8 FUN_100a8cce0(int param_1)

{
  undefined8 uVar1;
  
  if (((param_1 - 0x13fU < 0x3d) &&
      ((0x1084210842108421U >> ((ulong)(param_1 - 0x13fU) & 0x3f) & 1) != 0)) ||
     (uVar1 = 0, param_1 == 0x136)) {
    uVar1 = 1;
  }
  return uVar1;
}

