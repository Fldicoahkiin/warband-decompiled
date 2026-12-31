// FUN_011acf80  Linux 0x11acf80

void FUN_011acf80(hkObjectCopier *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)param_1 = &PTR_FUN_019bb4b0;
  hkObjectCopier::~hkObjectCopier(param_1);
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0x20;
  if (*(short *)(param_1 + 10) != -1) {
    sVar1 = *(short *)(param_1 + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x011acfc6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),param_1,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

