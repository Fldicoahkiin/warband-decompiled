// FUN_006a4fc0  Windows 0x6a4fc0

void __fastcall FUN_006a4fc0(int param_1)

{
  if (*(LPCRITICAL_SECTION *)(param_1 + 0xb4) == (LPCRITICAL_SECTION)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x006a4fce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EnterCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0xb4));
  return;
}

