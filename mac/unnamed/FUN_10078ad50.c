// FUN_10078ad50  macOS 0x10078ad50

long FUN_10078ad50(long param_1,uint param_2,undefined8 param_3)

{
  long *plVar1;
  long lVar2;
  
  if ((*(uint *)(param_1 + 0x10) & param_2) == 0) {
    plVar1 = *(long **)(param_1 + 400);
    param_1 = 0;
    if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00010078ad6d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      lVar2 = (**(code **)(*plVar1 + 0x30))(plVar1,param_2,param_3,*(code **)(*plVar1 + 0x30));
      return lVar2;
    }
  }
  return param_1;
}

