// FUN_0040b7f0  Windows 0x40b7f0

int __thiscall FUN_0040b7f0(LPCSTR param_1,HDC param_2,undefined4 *param_3)

{
  int iVar1;
  HFONT pHVar2;
  int nDenominator;
  
  nDenominator = 0x48;
  GetDeviceCaps(param_2,0x5a);
  iVar1 = FUN_00624870();
  iVar1 = MulDiv(*(int *)(param_1 + 0x50),iVar1,nDenominator);
  pHVar2 = CreateFontA(-iVar1,0,0,0,(-(uint)((*(uint *)(param_1 + 0x54) & 1) != 0) & 300) + 400,
                       *(uint *)(param_1 + 0x54) >> 1 & 1,0,0,1,0,0,4,2,param_1);
  *param_3 = pHVar2;
  return (-(uint)(pHVar2 != (HFONT)0x0) & 0x7fffbffb) + 0x80004005;
}

