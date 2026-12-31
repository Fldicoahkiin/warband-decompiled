// FUN_006a3310  Windows 0x6a3310

void FUN_006a3310(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[8] = 0;
    *(undefined2 *)(param_1 + 9) = 0;
    *(undefined2 *)((int)param_1 + 0x26) = 0x8000;
    param_1[0xd] = 0xfffffff0;
    *param_1 = hkpConstraintChainInstance::vftable;
  }
  return;
}

