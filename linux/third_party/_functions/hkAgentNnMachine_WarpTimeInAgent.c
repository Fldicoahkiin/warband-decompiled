// _hkAgentNnMachine_WarpTimeInAgent  Linux 0x1228350

void hkAgentNnMachine_WarpTimeInAgent(float param_1,undefined4 param_2,byte *param_3,long *param_4)

{
  code *UNRECOVERED_JUMPTABLE_00;
  ulong uVar1;
  
  if (*param_3 < 0xf) {
    uVar1 = 1L << (*param_3 & 0x3f);
    if ((uVar1 & 0x4444) == 0) {
      if ((uVar1 & 0x1010) == 0) {
        return;
      }
      if (param_1 != *(float *)(param_3 + 0x28)) {
        param_2 = 0xbf800000;
      }
      *(undefined4 *)(param_3 + 0x28) = param_2;
      UNRECOVERED_JUMPTABLE_00 = *(code **)((ulong)param_3[1] * 0x60 + *param_4 + 0x2030);
      if (UNRECOVERED_JUMPTABLE_00 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x012283cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE_00)(param_3,param_3 + 0x40);
        return;
      }
    }
    else {
      UNRECOVERED_JUMPTABLE_00 = *(code **)((ulong)param_3[1] * 0x60 + *param_4 + 0x2030);
      if (UNRECOVERED_JUMPTABLE_00 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0122838a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE_00)(param_3,param_3 + 0x30);
        return;
      }
    }
  }
  return;
}

