// hkRenamedClassNameRegistry::getClassByName(char const*) const  Windows 0x65da40

void __fastcall FUN_0065da40(int param_1)

{
  if (*(int *)(param_1 + 0x18) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0065da4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x18) + 0x14))();
  return;
}

