// ___report_gsfailure  Windows 0x63d248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___report_gsfailure
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

void __cdecl ___report_gsfailure(void)

{
  undefined4 in_EAX;
  HANDLE hProcess;
  undefined4 in_ECX;
  undefined4 in_EDX;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined2 in_ES;
  undefined2 in_CS;
  undefined2 in_SS;
  undefined2 in_DS;
  undefined2 in_FS;
  undefined2 in_GS;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined1 local_res0;
  undefined1 uStack00000004;
  UINT uExitCode;
  undefined4 local_32c;
  undefined4 local_328;
  undefined1 local_324 [800];
  
  _DAT_02dac7a0 =
       (uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4((int)(local_324 + 800),0x328) * 0x800 |
       (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | (uint)((int)&local_32c < 0) * 0x80 |
       (uint)(&local_res0 == (undefined1 *)0x32c) * 0x40 | (uint)(in_AF & 1) * 0x10 |
       (uint)((POPCOUNT((uint)&local_32c & 0xff) & 1U) == 0) * 4 |
       (uint)(local_324 + 800 < (undefined1 *)0x328) | (uint)(in_ID & 1) * 0x200000 |
       (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  _DAT_02dac7a4 = &uStack00000004;
  _DAT_02dac6e0 = 0x10001;
  _DAT_02dac688 = 0xc0000409;
  _DAT_02dac68c = 1;
  local_32c = DAT_0086388c;
  local_328 = DAT_00863890;
  _DAT_02dac694 = _local_res0;
  _DAT_02dac76c = in_GS;
  _DAT_02dac770 = in_FS;
  _DAT_02dac774 = in_ES;
  _DAT_02dac778 = in_DS;
  _DAT_02dac77c = unaff_EDI;
  _DAT_02dac780 = unaff_ESI;
  _DAT_02dac784 = unaff_EBX;
  _DAT_02dac788 = in_EDX;
  _DAT_02dac78c = in_ECX;
  _DAT_02dac790 = in_EAX;
  _DAT_02dac794 = unaff_EBP;
  DAT_02dac798 = _local_res0;
  _DAT_02dac79c = in_CS;
  _DAT_02dac7a8 = in_SS;
  DAT_02dac6d8 = IsDebuggerPresent();
  FUN_0063dd17(1);
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  UnhandledExceptionFilter((_EXCEPTION_POINTERS *)&PTR_DAT_0082d150);
  if (DAT_02dac6d8 == 0) {
    FUN_0063dd17(1);
  }
  uExitCode = 0xc0000409;
  hProcess = GetCurrentProcess();
  TerminateProcess(hProcess,uExitCode);
  return;
}

