// hkpBvAgent::removePoint(unsigned short)  Windows 0x69d010

void __fastcall FUN_0069d010(int param_1)

{
  if (*(int *)(param_1 + 0x10) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0069d01e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x10) + 0x30))();
  return;
}

