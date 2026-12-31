// FUN_01156b20  Linux 0x1156b20

void FUN_01156b20(undefined8 *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
  *param_1 = &PTR__hkBaseObject_0196b1b0;
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0x10;
  if (*(short *)((long)param_1 + 10) != -1) {
    sVar1 = *(short *)((long)param_1 + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x01156b65. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),param_1,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

