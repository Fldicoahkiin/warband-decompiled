// hkStackTracer::~hkStackTracer()  Windows 0x657a50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00657a50(undefined4 *param_1)

{
  HANDLE pvVar1;
  bool bVar2;
  
  _DAT_02dad300 = _DAT_02dad300 + -1;
  bVar2 = _DAT_02dad300 == 0;
  *param_1 = hkStackTracer::vftable;
  if (bVar2) {
    pvVar1 = GetCurrentProcess();
    (*DAT_02dad2dc)(pvVar1);
    DAT_02dad2fc = 0;
    DAT_02dad2f8 = 0;
    DAT_02dad2f4 = 0;
    DAT_02dad2f0 = 0;
    _DAT_02dad2ec = 0;
    _DAT_02dad2e8 = 0;
    _DAT_02dad2e4 = 0;
    DAT_02dad2e0 = 0;
    DAT_02dad2dc = (code *)0x0;
    FreeLibrary(DAT_02dad304);
    DAT_02dad304 = (HMODULE)0x0;
  }
  *param_1 = hkBaseObject::vftable;
  return;
}

