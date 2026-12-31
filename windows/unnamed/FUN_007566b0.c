// FUN_007566b0  Windows 0x7566b0

float10 FUN_007566b0(uint param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = (param_1 >> 0x17 & 0xff) - 0x7f;
  iVar2 = 0x17 - uVar3;
  param_1 = param_1 & ~((int)((param_1 & 0x7fffffff) - 1) >> 0x1f);
  bVar1 = ~(byte)(iVar2 >> 0x1f);
  uVar4 = -0x800000 >> ((bVar1 & 0x17) - (bVar1 & (byte)iVar2) & 0x1f) | iVar2 >> 0x1f;
  return (float10)(float)((~((~uVar4 & param_1) - 1) & 0x800000 >> ((byte)uVar3 & 0x1f) &
                          (int)param_1 >> 0x1f) + param_1 & ~((int)uVar3 >> 0x1f) & uVar4 |
                         (int)(uVar3 & param_1) >> 0x1f & 0xbf800000U);
}

