// FUN_10086c520  macOS 0x10086c520

undefined8 FUN_10086c520(long *param_1)

{
  long *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar2;
  undefined8 uVar3;
  
  piVar2 = (int *)(**(code **)(*param_1 + 0x10))();
  if (*piVar2 == 6) {
    plVar1 = *(long **)(param_1[2] + 0x10);
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x58);
    uVar3 = FUN_100851050(piVar2);
                    /* WARNING: Could not recover jumptable at 0x00010086c559. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*UNRECOVERED_JUMPTABLE)(plVar1,uVar3);
    return uVar3;
  }
  return 0;
}

