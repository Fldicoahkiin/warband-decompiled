// FUN_0131f8e0  Linux 0x131f8e0

void FUN_0131f8e0(undefined8 *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
  *param_1 = &PTR__hkBaseObject_0196b1b0;
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0x90;
  if (*(short *)((long)param_1 + 10) != -1) {
    sVar1 = *(short *)((long)param_1 + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x0131f925. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),param_1,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

