// FUN_1007f50f0  macOS 0x1007f50f0

ulong FUN_1007f50f0(int param_1,ulong *param_2)

{
  ulong uVar1;
  
  uVar1 = 0;
  if (param_1 == 0x21) {
    uVar1 = *param_2 & 0xfffffffffffffffe;
  }
  else if (param_1 == 0x1d) {
    return *param_2;
  }
  return uVar1;
}

