// CMyD3DApplication::CMyD3DApplication()  Windows 0x575ae0

undefined4 * __fastcall FUN_00575ae0(undefined4 *param_1)

{
  HCURSOR pHVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_00401870();
  *param_1 = CMyD3DApplication::vftable;
  param_1[0xd7] = 0;
  param_1[0xd8] = 0;
  *(undefined1 *)(param_1 + 0xd9) = 0;
  *(undefined1 *)((int)param_1 + 0x365) = 0;
  *(undefined1 *)((int)param_1 + 0x366) = 0;
  pHVar1 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f89);
  param_1[0xe9] = pHVar1;
  if (pHVar1 == (HCURSOR)0x0) {
    pHVar1 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    param_1[0xe9] = pHVar1;
  }
  param_1[0xd2] = 400;
  param_1[0xd3] = 300;
  *(undefined1 *)(param_1 + 0x10) = 1;
  iVar2 = FUN_00624936(0x67c);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0040bd10("Arial",9,1);
  }
  param_1[0xd6] = uVar3;
  DAT_008b8270 = 0;
  param_1[0xdf] = 0;
  param_1[0xe4] = 0;
  param_1[0xe5] = 0;
  param_1[0xe6] = 0;
  return param_1;
}

