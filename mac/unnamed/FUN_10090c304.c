// FUN_10090c304  macOS 0x10090c304

void FUN_10090c304(long param_1,long *param_2)

{
  long *plVar1;
  
  plVar1 = (long *)(**(code **)(*param_2 + 0x60))(param_2,param_1 + 0x70);
  plVar1 = (long *)(**(code **)(*plVar1 + 0x60))(plVar1,param_1 + 0x50);
  plVar1 = (long *)(**(code **)(*plVar1 + 0x60))(plVar1,param_1 + 0x54);
  (**(code **)(*plVar1 + 0x60))(plVar1,param_1 + 0x58);
                    /* WARNING: Could not recover jumptable at 0x00010090c357. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0xc);
  return;
}

