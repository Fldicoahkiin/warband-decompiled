// FUN_011c3650  Linux 0x11c3650

void FUN_011c3650(hkPackfileObjectUpdateTracker *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)param_1 = &PTR_FUN_019bbad0;
  hkPackfileObjectUpdateTracker::~hkPackfileObjectUpdateTracker(param_1);
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0x68;
  if (*(short *)(param_1 + 10) != -1) {
    sVar1 = *(short *)(param_1 + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x011c3696. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),param_1,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

