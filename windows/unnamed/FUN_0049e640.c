// FUN_0049e640  Windows 0x49e640

int FUN_0049e640(int *param_1)

{
  int iVar1;
  uint3 uVar2;
  
  iVar1 = *param_1;
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (iVar1 < 200) {
    if ((iVar1 == 199) || ((0xb7 < iVar1 && ((iVar1 < 0xba || (iVar1 == 0xc4)))))) {
LAB_0049e67c:
      return CONCAT31(uVar2,1);
    }
  }
  else if ((0x1d8 < iVar1) && ((iVar1 < 0x1dc || (iVar1 == 0x1e3)))) goto LAB_0049e67c;
  return (uint)uVar2 << 8;
}

