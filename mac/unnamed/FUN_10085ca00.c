// FUN_10085ca00  macOS 0x10085ca00

undefined8 FUN_10085ca00(long param_1)

{
  long *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar2;
  
  if (*(long *)(param_1 + 0x18) == 0) {
    return 0;
  }
  plVar1 = *(long **)(param_1 + 0x20);
  UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x58);
  uVar2 = FUN_10080e230();
                    /* WARNING: Could not recover jumptable at 0x00010085ca30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*UNRECOVERED_JUMPTABLE)(plVar1,uVar2);
  return uVar2;
}

