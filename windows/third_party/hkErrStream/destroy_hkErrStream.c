// hkErrStream::~hkErrStream()  Windows 0x651520

void __fastcall FUN_00651520(undefined4 *param_1)

{
  *param_1 = hkOstream::vftable;
  if (param_1[2] != 0) {
    FUN_00644640();
  }
  *param_1 = hkBaseObject::vftable;
  return;
}

