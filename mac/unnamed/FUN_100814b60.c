// FUN_100814b60  macOS 0x100814b60

undefined8 FUN_100814b60(long param_1,int param_2)

{
  long *plVar1;
  undefined8 uVar2;
  
  plVar1 = *(long **)(param_1 + 0x20);
  if (plVar1 == (long *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x000100814b73. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*plVar1 + 0x20))(plVar1,(long)param_2);
  return uVar2;
}

