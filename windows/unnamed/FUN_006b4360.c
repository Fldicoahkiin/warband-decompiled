// FUN_006b4360  Windows 0x6b4360

void __fastcall FUN_006b4360(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  
  if ((*(int *)(param_1 + 8) == 0) ||
     (lpCriticalSection = *(LPCRITICAL_SECTION *)(*(int *)(param_1 + 8) + 0xc0),
     lpCriticalSection == (LPCRITICAL_SECTION)0x0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x006b4375. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(lpCriticalSection);
  return;
}

