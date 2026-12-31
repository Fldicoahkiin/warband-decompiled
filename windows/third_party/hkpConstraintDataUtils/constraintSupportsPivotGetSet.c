// hkpConstraintDataUtils::constraintSupportsPivotGetSet(hkpConstraintData const*)  Windows 0x6e0910

undefined4 FUN_006e0910(int param_1,int param_2)

{
  if (*(float *)(*(int *)(param_1 + 0xc) + 0x70) + *(float *)(*(int *)(param_1 + 8) + 0x70) <
      *(float *)(*(int *)(param_2 + 0xc) + 0x70) + *(float *)(*(int *)(param_2 + 8) + 0x70)) {
    return 1;
  }
  return 0;
}

