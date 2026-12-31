// FUN_006a4fa0  Windows 0x6a4fa0

void __fastcall FUN_006a4fa0(int param_1)

{
  if (*(LPCRITICAL_SECTION *)(param_1 + 0xb4) == (LPCRITICAL_SECTION)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x006a4fae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EnterCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0xb4));
  return;
}

