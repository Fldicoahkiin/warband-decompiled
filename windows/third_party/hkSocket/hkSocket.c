// hkSocket::hkSocket()  Windows 0x653280

undefined4 * __fastcall FUN_00653280(undefined4 *param_1)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = hkSocket::vftable;
  param_1[2] = hkSocket::ReaderAdapter::vftable;
  *(undefined2 *)((int)param_1 + 0xe) = 1;
  *(undefined2 *)((int)param_1 + 0x1a) = 1;
  param_1[5] = hkSocket::WriterAdapter::vftable;
  param_1[4] = param_1;
  param_1[7] = param_1;
  if ((DAT_02dad2d8 == '\0') && (PTR_FUN_008651dc != (undefined *)0x0)) {
    (*(code *)PTR_FUN_008651dc)();
    DAT_02dad2d8 = '\x01';
  }
  return param_1;
}

