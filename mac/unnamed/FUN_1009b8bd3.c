// FUN_1009b8bd3  macOS 0x1009b8bd3

long * FUN_1009b8bd3(long *param_1,long param_2)

{
  long *plVar1;
  
  plVar1 = (long *)(**(code **)(*param_1 + 0x60))();
  plVar1 = (long *)(**(code **)(*plVar1 + 0x60))(plVar1,param_2 + 4);
  (**(code **)(*plVar1 + 0x60))(plVar1,param_2 + 8);
  plVar1 = (long *)(**(code **)(*param_1 + 0x60))(param_1,param_2 + 0x10);
  plVar1 = (long *)(**(code **)(*plVar1 + 0x60))(plVar1,param_2 + 0x14);
  (**(code **)(*plVar1 + 0x60))(plVar1,param_2 + 0x18);
  plVar1 = (long *)(**(code **)(*param_1 + 0x60))(param_1,param_2 + 0x20);
  plVar1 = (long *)(**(code **)(*plVar1 + 0x60))(plVar1,param_2 + 0x24);
  (**(code **)(*plVar1 + 0x60))(plVar1,param_2 + 0x28);
  return param_1;
}

