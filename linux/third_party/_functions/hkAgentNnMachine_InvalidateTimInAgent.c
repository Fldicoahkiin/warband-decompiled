// _hkAgentNnMachine_InvalidateTimInAgent  Linux 0x12282c0

void hkAgentNnMachine_InvalidateTimInAgent(byte *param_1,long *param_2)

{
  code *UNRECOVERED_JUMPTABLE_00;
  ulong uVar1;
  
  if (*param_1 < 0xf) {
    uVar1 = 1L << (*param_1 & 0x3f);
    if ((uVar1 & 0x4444) == 0) {
      if ((uVar1 & 0x1010) == 0) {
        return;
      }
      param_1[0x28] = 0;
      param_1[0x29] = 0;
      param_1[0x2a] = 0x80;
      param_1[0x2b] = 0xbf;
      param_1[0x30] = 0;
      param_1[0x31] = 0;
      param_1[0x32] = 0;
      param_1[0x33] = 0;
      param_1[0x34] = 0;
      param_1[0x35] = 0;
      param_1[0x36] = 0;
      param_1[0x37] = 0;
      param_1[0x38] = 0;
      param_1[0x39] = 0;
      param_1[0x3a] = 0;
      param_1[0x3b] = 0;
      param_1[0x3c] = 0;
      param_1[0x3d] = 0;
      param_1[0x3e] = 0;
      param_1[0x3f] = 0;
      UNRECOVERED_JUMPTABLE_00 = *(code **)((ulong)param_1[1] * 0x60 + *param_2 + 0x2028);
      if (UNRECOVERED_JUMPTABLE_00 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0122833c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE_00)(param_1,param_1 + 0x40);
        return;
      }
    }
    else {
      UNRECOVERED_JUMPTABLE_00 = *(code **)((ulong)param_1[1] * 0x60 + *param_2 + 0x2028);
      if (UNRECOVERED_JUMPTABLE_00 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x012282fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE_00)(param_1,param_1 + 0x30);
        return;
      }
    }
  }
  return;
}

