// TiXmlAttribute::~TiXmlAttribute()  Windows 0x469280

void __fastcall FUN_00469280(undefined4 *param_1)

{
  if ((undefined4 *)param_1[6] != &DAT_0087c238) {
    FUN_00625b52((undefined4 *)param_1[6]);
  }
  if ((undefined4 *)param_1[5] != &DAT_0087c238) {
    FUN_00625b52((undefined4 *)param_1[5]);
  }
  *param_1 = TiXmlBase::vftable;
  return;
}

