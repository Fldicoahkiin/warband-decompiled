// FUN_006b4340  Windows 0x6b4340

void __fastcall FUN_006b4340(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  
  if ((*(int *)(param_1 + 8) == 0) ||
     (lpCriticalSection = *(LPCRITICAL_SECTION *)(*(int *)(param_1 + 8) + 0xc0),
     lpCriticalSection == (LPCRITICAL_SECTION)0x0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x006b4355. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EnterCriticalSection(lpCriticalSection);
  return;
}

