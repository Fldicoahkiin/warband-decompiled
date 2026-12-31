// hkpConstraintSolverSetup::internalIsMemoryOkForNewAccumulators(hkpConstraintSolverResources&, hkpEntity**, int)  Windows 0x6d6c20

undefined1 * FUN_006d6c20(undefined1 *param_1,int param_2,undefined4 param_3,int param_4)

{
  if (*(int *)(param_2 + 0x14) == *(int *)(param_2 + 0xc)) {
    param_4 = param_4 + 1;
  }
  if ((*(int *)(param_2 + 0x10) - *(int *)(param_2 + 0x14)) + -0x10 < param_4 * 0x80) {
    *param_1 = 0;
    return param_1;
  }
  *param_1 = 1;
  return param_1;
}

