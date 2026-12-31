// hkpBvAgent::commitPotential(unsigned short)  Windows 0x69d030

void __fastcall FUN_0069d030(int param_1)

{
  if (*(int *)(param_1 + 0x10) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0069d03e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x10) + 0x34))();
  return;
}

