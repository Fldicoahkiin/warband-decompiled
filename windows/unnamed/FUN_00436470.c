// FUN_00436470  Windows 0x436470

int __fastcall FUN_00436470(int param_1)

{
  int *piVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (*piVar1 != 0) {
    return piVar1[3];
  }
  if (piVar1[3] < 1) {
    return *(int *)(*(int *)(param_1 + 0x10) + 0xc);
  }
  FUN_00433370(&local_8,piVar1[3]);
  **(undefined4 **)(param_1 + 0x10) = local_8;
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 4) = local_8;
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 8) = local_8;
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc) = local_4;
  return *(int *)(*(int *)(param_1 + 0x10) + 0xc);
}

