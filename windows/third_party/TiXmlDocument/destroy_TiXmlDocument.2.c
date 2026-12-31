// TiXmlDocument::~TiXmlDocument()  Windows 0x469650

undefined4 * __thiscall FUN_00469650(undefined4 *param_1,byte param_2)

{
  *param_1 = TiXmlDocument::vftable;
  if ((undefined4 *)param_1[0xd] != &DAT_0087c238) {
    FUN_00625b52((undefined4 *)param_1[0xd]);
  }
  FUN_00467640();
  if ((param_2 & 1) != 0) {
    FUN_00624159(param_1);
  }
  return param_1;
}

