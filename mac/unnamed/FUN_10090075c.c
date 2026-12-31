// FUN_10090075c  macOS 0x10090075c

void FUN_10090075c(long *param_1,long *param_2)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = (long *)(**(code **)(*param_2 + 0xb0))(param_2,param_1 + 0x12);
  plVar2 = (long *)(**(code **)(*plVar1 + 0xb0))(plVar1,param_1 + 0xe);
  plVar2 = (long *)(**(code **)(*plVar2 + 0xb0))(plVar2,(long)param_1 + 0x74);
  (**(code **)(*plVar2 + 0xb0))(plVar2,param_1 + 0xf);
  plVar1 = (long *)(**(code **)(*plVar1 + 0xb0))(plVar1,param_1 + 0x10);
  plVar1 = (long *)(**(code **)(*plVar1 + 0xb0))(plVar1,(long)param_1 + 0x84);
  (**(code **)(*plVar1 + 0xb0))(plVar1,param_1 + 0x11);
  param_1[0xb] = param_1[0xf];
  param_1[10] = param_1[0xe];
  param_1[0xd] = param_1[0x11];
  param_1[0xc] = param_1[0x10];
  (**(code **)(*param_2 + 0x88))(param_2,(long)param_1 + 0xc);
                    /* WARNING: Could not recover jumptable at 0x000100900831. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x78))(param_1);
  return;
}

