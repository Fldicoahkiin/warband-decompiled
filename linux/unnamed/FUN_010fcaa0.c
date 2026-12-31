// FUN_010fcaa0  Linux 0x10fcaa0

void FUN_010fcaa0(undefined8 *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
  *param_1 = &PTR_FUN_0196c310;
  if ((DIR *)param_1[5] != (DIR *)0x0) {
    closedir((DIR *)param_1[5]);
    param_1[5] = 0;
  }
  hkStringPtr::~hkStringPtr((hkStringPtr *)(param_1 + 4));
  hkStringPtr::~hkStringPtr((hkStringPtr *)(param_1 + 3));
  *param_1 = &PTR__hkBaseObject_0196b1b0;
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0x30;
  if (*(short *)((long)param_1 + 10) != -1) {
    sVar1 = *(short *)((long)param_1 + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x010fcb17. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),param_1,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

