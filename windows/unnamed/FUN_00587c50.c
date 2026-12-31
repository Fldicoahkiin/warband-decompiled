// FUN_00587c50  Windows 0x587c50

undefined4 FUN_00587c50(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x10) == param_2) {
    return 0;
  }
  *(int *)(param_1 + 0x10) = param_2;
                    /* WARNING: Could not recover jumptable at 0x00587c73. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x1ac))();
  return uVar1;
}

