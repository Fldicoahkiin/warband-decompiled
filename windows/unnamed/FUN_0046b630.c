// FUN_0046b630  Windows 0x46b630

void __thiscall FUN_0046b630(LPCRITICAL_SECTION param_1,char param_2)

{
  if (param_2 == '\0') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0046b63b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(param_1);
  return;
}

