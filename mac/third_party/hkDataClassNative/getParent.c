// hkDataClassNative::getParent() const  macOS 0x10085d680

undefined8 FUN_10085d680(long param_1)

{
  long *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  long lVar2;
  undefined8 uVar3;
  
  lVar2 = FUN_10080e270(*(undefined8 *)(param_1 + 0x10));
  if (lVar2 == 0) {
    return 0;
  }
  plVar1 = *(long **)(param_1 + 0x18);
  UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x58);
  uVar3 = FUN_10080e230(lVar2);
                    /* WARNING: Could not recover jumptable at 0x00010085d6b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*UNRECOVERED_JUMPTABLE)(plVar1,uVar3);
  return uVar3;
}

