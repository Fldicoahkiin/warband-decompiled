// FUN_00575a80  Windows 0x575a80

undefined4 * __thiscall FUN_00575a80(undefined4 *param_1,byte param_2)

{
  int iVar1;
  
  iVar1 = param_1[0xd6];
  *param_1 = CMyD3DApplication::vftable;
  if (iVar1 != 0) {
    FUN_0040bd60();
    FUN_00624159(iVar1);
    param_1[0xd6] = 0;
  }
  *param_1 = CD3DApplication::vftable;
  FUN_0040b770();
  if ((param_2 & 1) != 0) {
    FUN_00624159(param_1);
  }
  return param_1;
}

