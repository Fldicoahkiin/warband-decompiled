// TiXmlAttribute::~TiXmlAttribute()  Windows 0x4693c0

undefined4 * __thiscall FUN_004693c0(undefined4 *param_1,byte param_2)

{
  if ((undefined4 *)param_1[6] != &DAT_0087c238) {
    FUN_00625b52((undefined4 *)param_1[6]);
  }
  if ((undefined4 *)param_1[5] != &DAT_0087c238) {
    FUN_00625b52((undefined4 *)param_1[5]);
  }
  *param_1 = TiXmlBase::vftable;
  if ((param_2 & 1) != 0) {
    FUN_00624159(param_1);
  }
  return param_1;
}

