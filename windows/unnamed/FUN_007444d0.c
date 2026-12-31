// FUN_007444d0  Windows 0x7444d0

void __fastcall FUN_007444d0(int *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((float)param_1[10] <= 0.0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x24);
    param_1[10] = param_1[9];
                    /* WARNING: Could not recover jumptable at 0x007444e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}

