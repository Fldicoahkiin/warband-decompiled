// _hkAgentNnMachine_InvalidateTimInAgent  macOS 0x1008bcbf0

void FUN_1008bcbf0(byte *param_1,long *param_2)

{
  byte bVar1;
  code *UNRECOVERED_JUMPTABLE_00;
  
  bVar1 = *param_1;
  if (bVar1 < 0xf) {
    if ((0x4444U >> (bVar1 & 0x1f) & 1) == 0) {
      if ((0x1010U >> (bVar1 & 0x1f) & 1) != 0) {
        param_1[0x28] = 0;
        param_1[0x29] = 0;
        param_1[0x2a] = 0x80;
        param_1[0x2b] = 0xbf;
        param_1[0x38] = 0;
        param_1[0x39] = 0;
        param_1[0x3a] = 0;
        param_1[0x3b] = 0;
        param_1[0x3c] = 0;
        param_1[0x3d] = 0;
        param_1[0x3e] = 0;
        param_1[0x3f] = 0;
        param_1[0x30] = 0;
        param_1[0x31] = 0;
        param_1[0x32] = 0;
        param_1[0x33] = 0;
        param_1[0x34] = 0;
        param_1[0x35] = 0;
        param_1[0x36] = 0;
        param_1[0x37] = 0;
        UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_2 + 0x2028 + (ulong)param_1[1] * 0x60);
        if (UNRECOVERED_JUMPTABLE_00 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001008bcc6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE_00)(param_1,param_1 + 0x40,param_2);
          return;
        }
      }
    }
    else {
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_2 + 0x2028 + (ulong)param_1[1] * 0x60);
      if (UNRECOVERED_JUMPTABLE_00 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001008bcc28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE_00)(param_1,param_1 + 0x30,param_2);
        return;
      }
    }
  }
  return;
}

