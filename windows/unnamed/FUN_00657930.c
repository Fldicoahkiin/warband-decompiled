// FUN_00657930  Windows 0x657930

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_00657930(undefined4 *param_1)

{
  uint uVar1;
  HANDLE pvVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  bVar3 = DAT_02dad304 == (HMODULE)0x0;
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = hkStackTracer::vftable;
  if (bVar3) {
    DAT_02dad304 = LoadLibraryA(PTR_s_dbghelp_dll_008654a0);
    _DAT_02dad300 = 1;
    DAT_02dad2fc = GetProcAddress(DAT_02dad304,"SymInitialize");
    DAT_02dad2f8 = GetProcAddress(DAT_02dad304,"SymGetOptions");
    DAT_02dad2f4 = GetProcAddress(DAT_02dad304,"SymSetOptions");
    DAT_02dad2f0 = GetProcAddress(DAT_02dad304,"SymGetSymFromAddr");
    _DAT_02dad2ec = GetProcAddress(DAT_02dad304,"StackWalk64");
    _DAT_02dad2e8 = GetProcAddress(DAT_02dad304,"SymFunctionTableAccess64");
    _DAT_02dad2e4 = GetProcAddress(DAT_02dad304,"SymGetModuleBase64");
    DAT_02dad2e0 = GetProcAddress(DAT_02dad304,"SymGetLineFromAddr64");
    DAT_02dad2dc = GetProcAddress(DAT_02dad304,"SymCleanup");
    uVar1 = (*DAT_02dad2f8)();
    (*DAT_02dad2f4)(uVar1 | 0x80000010);
    uVar5 = 1;
    uVar4 = 0;
    pvVar2 = GetCurrentProcess();
    (*DAT_02dad2fc)(pvVar2,uVar4,uVar5);
    return param_1;
  }
  _DAT_02dad300 = _DAT_02dad300 + 1;
  return param_1;
}

