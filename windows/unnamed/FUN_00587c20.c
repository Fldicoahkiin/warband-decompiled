// FUN_00587c20  Windows 0x587c20

undefined4 FUN_00587c20(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0xc) == param_2) {
    return 0;
  }
  *(int *)(param_1 + 0xc) = param_2;
                    /* WARNING: Could not recover jumptable at 0x00587c43. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x170))();
  return uVar1;
}

