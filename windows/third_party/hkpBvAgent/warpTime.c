// hkpBvAgent::warpTime(float, float, hkpCollisionInput const&)  Windows 0x69cff0

void __fastcall FUN_0069cff0(int param_1)

{
  if (*(int *)(param_1 + 0x10) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0069cffe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x10) + 0x2c))();
  return;
}

