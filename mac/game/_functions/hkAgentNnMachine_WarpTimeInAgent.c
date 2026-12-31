// _hkAgentNnMachine_WarpTimeInAgent  macOS 0x1008bcc80

void FUN_1008bcc80(float param_1,undefined4 param_2,byte *param_3,long *param_4)

{
  byte bVar1;
  code *UNRECOVERED_JUMPTABLE_00;
  
  bVar1 = *param_3;
  if (bVar1 < 0xf) {
    if ((0x4444U >> (bVar1 & 0x1f) & 1) == 0) {
      if ((0x1010U >> (bVar1 & 0x1f) & 1) != 0) {
        if ((*(float *)(param_3 + 0x28) != param_1) ||
           (NAN(*(float *)(param_3 + 0x28)) || NAN(param_1))) {
          param_2 = 0xbf800000;
        }
        *(undefined4 *)(param_3 + 0x28) = param_2;
        UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_4 + 0x2030 + (ulong)param_3[1] * 0x60);
        if (UNRECOVERED_JUMPTABLE_00 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001008bcd05. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE_00)(param_3,param_3 + 0x40,param_4);
          return;
        }
      }
    }
    else {
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_4 + 0x2030 + (ulong)param_3[1] * 0x60);
      if (UNRECOVERED_JUMPTABLE_00 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001008bccb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE_00)(param_3,param_3 + 0x30,param_4);
        return;
      }
    }
  }
  return;
}

