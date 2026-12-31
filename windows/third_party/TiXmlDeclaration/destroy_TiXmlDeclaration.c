// TiXmlDeclaration::~TiXmlDeclaration()  Windows 0x469550

undefined4 * __thiscall FUN_00469550(undefined4 *param_1,byte param_2)

{
  *param_1 = TiXmlDeclaration::vftable;
  if ((undefined4 *)param_1[0xd] != &DAT_0087c238) {
    FUN_00625b52((undefined4 *)param_1[0xd]);
  }
  if ((undefined4 *)param_1[0xc] != &DAT_0087c238) {
    FUN_00625b52((undefined4 *)param_1[0xc]);
  }
  if ((undefined4 *)param_1[0xb] != &DAT_0087c238) {
    FUN_00625b52((undefined4 *)param_1[0xb]);
  }
  FUN_00467640();
  if ((param_2 & 1) != 0) {
    FUN_00624159(param_1);
  }
  return param_1;
}

