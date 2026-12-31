// FUN_10093db22  macOS 0x10093db22

void FUN_10093db22(long param_1,long *param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  long *plVar1;
  undefined1 auVar2 [16];
  
  plVar1 = (long *)(**(code **)(*param_2 + 0x60))(param_2,param_1);
  plVar1 = (long *)(**(code **)(*plVar1 + 0x60))(plVar1,param_1 + 4);
  (**(code **)(*plVar1 + 0x60))(plVar1,param_1 + 8);
  (**(code **)(*param_2 + 0x60))(param_2,param_1 + 0x10);
  auVar2 = (**(code **)(*param_2 + 0x60))(param_2,param_1 + 0x14);
  UNRECOVERED_JUMPTABLE = *(code **)(*auVar2._0_8_ + 0x30);
                    /* WARNING: Could not recover jumptable at 0x00010093db81. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(auVar2._0_8_,param_1 + 0x18,auVar2._8_8_,UNRECOVERED_JUMPTABLE);
  return;
}

