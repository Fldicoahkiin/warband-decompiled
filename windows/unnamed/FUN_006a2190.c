// FUN_006a2190  Windows 0x6a2190

void FUN_006a2190(undefined4 *param_1,int param_2)

{
  if (((param_1 != (undefined4 *)0x0) &&
      (*param_1 = hkpRagdollConstraintData::vftable, param_2 != 0)) &&
     (*(char *)((int)param_1 + 0x116) != '\0')) {
    FUN_006abdc0(1);
  }
  return;
}

