// FUN_10090b74f  macOS 0x10090b74f

long * FUN_10090b74f(long *param_1,long param_2)

{
  long *plVar1;
  
  plVar1 = (long *)(**(code **)(*param_1 + 0xb0))();
  plVar1 = (long *)(**(code **)(*plVar1 + 0xb0))(plVar1,param_2 + 4);
  (**(code **)(*plVar1 + 0xb0))(plVar1,param_2 + 8);
  plVar1 = (long *)(**(code **)(*param_1 + 0xb0))(param_1,param_2 + 0x10);
  plVar1 = (long *)(**(code **)(*plVar1 + 0xb0))(plVar1,param_2 + 0x14);
  (**(code **)(*plVar1 + 0xb0))(plVar1,param_2 + 0x18);
  plVar1 = (long *)(**(code **)(*param_1 + 0xb0))(param_1,param_2 + 0x20);
  plVar1 = (long *)(**(code **)(*plVar1 + 0xb0))(plVar1,param_2 + 0x24);
  (**(code **)(*plVar1 + 0xb0))(plVar1,param_2 + 0x28);
  return param_1;
}

