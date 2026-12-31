// hkBsdSocket::~hkBsdSocket()  Windows 0x657f80

void __fastcall FUN_00657f80(undefined4 *param_1)

{
  *param_1 = hkBsdSocket::vftable;
  FUN_00657cc0();
  param_1[5] = hkBaseObject::vftable;
  param_1[2] = hkBaseObject::vftable;
  *param_1 = hkBaseObject::vftable;
  return;
}

