// FUN_10090c28a  macOS 0x10090c28a

void FUN_10090c28a(long *param_1,long *param_2)

{
  long *plVar1;
  
  plVar1 = (long *)(**(code **)(*param_2 + 0xb0))(param_2,param_1 + 0xe);
  plVar1 = (long *)(**(code **)(*plVar1 + 0xb0))(plVar1,param_1 + 10);
  plVar1 = (long *)(**(code **)(*plVar1 + 0xb0))(plVar1,(long)param_1 + 0x54);
  (**(code **)(*plVar1 + 0xb0))(plVar1,param_1 + 0xb);
  param_1[0xd] = param_1[0xb];
  param_1[0xc] = param_1[10];
  (**(code **)(*param_2 + 0x88))(param_2,(long)param_1 + 0xc);
                    /* WARNING: Could not recover jumptable at 0x00010090c301. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x78))(param_1);
  return;
}

