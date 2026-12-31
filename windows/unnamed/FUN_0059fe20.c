// FUN_0059fe20  Windows 0x59fe20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0059fe20(int param_1)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = *(int **)(param_1 + 0x174);
  if (*(int *)(DAT_008b829c + 0x94) == -1) {
LAB_0059fe79:
    pcVar2 = *(code **)(*piVar1 + 0xd8);
  }
  else {
    if (_DAT_01d9a1c0 < 0.0) {
      if ((*(byte *)(piVar1 + 0x6f) & 1) != 0) goto LAB_0059fe83;
      goto LAB_0059fe79;
    }
    (**(code **)(*piVar1 + 0x48))(_DAT_01d9a1c0);
    if ((*(byte *)(*(int **)(param_1 + 0x174) + 0x6f) & 1) == 0) goto LAB_0059fe83;
    pcVar2 = *(code **)(**(int **)(param_1 + 0x174) + 0xdc);
  }
  (*pcVar2)();
LAB_0059fe83:
  if ((0.0 <= _DAT_01d9a1c0) || (_DAT_01d9a1bc < 0.0)) {
    if ((*(byte *)(*(int **)(param_1 + 0x178) + 0x6f) & 1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x0059fee8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(int **)(param_1 + 0x178) + 0xd8))();
      return;
    }
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x178) + 0x48))(_DAT_01d9a1bc);
    if ((*(byte *)(*(int **)(param_1 + 0x178) + 0x6f) & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0059fecc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(int **)(param_1 + 0x178) + 0xdc))();
      return;
    }
  }
  return;
}

