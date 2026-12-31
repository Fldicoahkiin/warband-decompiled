// FUN_1007f4e10  macOS 0x1007f4e10

int FUN_1007f4e10(int param_1,ushort *param_2)

{
  int iVar1;
  
  if (param_1 == 0xb) {
    iVar1 = *(int *)param_2;
  }
  else {
    iVar1 = 0;
    if (param_1 == 0x20) {
      return (uint)*param_2 << 0x10;
    }
  }
  return iVar1;
}

