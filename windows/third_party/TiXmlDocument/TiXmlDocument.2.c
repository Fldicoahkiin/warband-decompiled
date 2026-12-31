// TiXmlDocument::TiXmlDocument(TiXmlDocument const&)  Windows 0x468ce0

undefined4 * __fastcall FUN_00468ce0(undefined4 *param_1)

{
  param_1[2] = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[3] = 0;
  param_1[8] = &DAT_0087c238;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *param_1 = TiXmlDocument::vftable;
  param_1[0xd] = &DAT_0087c238;
  param_1[0x10] = 0xffffffff;
  param_1[0xf] = 0xffffffff;
  FUN_00467c20(param_1);
  return param_1;
}

