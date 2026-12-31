// TiXmlAttributeSet::~TiXmlAttributeSet()  Windows 0x4682e0

void __fastcall FUN_004682e0(undefined4 *param_1)

{
  if ((undefined4 *)param_1[8] != param_1) {
    __wassert(L"sentinel.next == &sentinel",L"..\\..\\programs\\tinyxml\\tinyxml.cpp",0x5e7);
  }
  if ((undefined4 *)param_1[7] != param_1) {
    __wassert(L"sentinel.prev == &sentinel",L"..\\..\\programs\\tinyxml\\tinyxml.cpp",0x5e8);
  }
  if ((undefined4 *)param_1[6] != &DAT_0087c238) {
    FUN_00625b52((undefined4 *)param_1[6]);
  }
  if ((undefined4 *)param_1[5] != &DAT_0087c238) {
    FUN_00625b52((undefined4 *)param_1[5]);
  }
  *param_1 = TiXmlBase::vftable;
  return;
}

