// FUN_00677870  Windows 0x677870

void FUN_00677870(void)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00676a70();
                    /* WARNING: Could not recover jumptable at 0x0067787f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x24))();
  return;
}

