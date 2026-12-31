// FUN_012039e0  Linux 0x12039e0

void FUN_012039e0(undefined8 *param_1)

{
  uint uVar1;
  long *plVar2;
  code *UNRECOVERED_JUMPTABLE;
  short sVar3;
  undefined8 *in_FS_OFFSET;
  bool bVar4;
  
  *param_1 = &DAT_0141cf90;
  param_1[4] = &PTR__hkpSingleShapeContainer_019c1eb0;
  plVar2 = (long *)param_1[5];
  if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar4 = uVar1 == *(uint *)(plVar2 + 1);
      if (bVar4) {
        *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar4);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
    }
  }
  param_1[4] = &PTR__hkpShapeContainer_019c1e50;
  *param_1 = &PTR__hkBaseObject_0196b1b0;
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar3 = 0x38;
  if (*(short *)((long)param_1 + 10) != -1) {
    sVar3 = *(short *)((long)param_1 + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x01203a89. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),param_1,sVar3,UNRECOVERED_JUMPTABLE);
  return;
}

