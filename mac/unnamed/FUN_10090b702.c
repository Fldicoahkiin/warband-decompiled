// FUN_10090b702  macOS 0x10090b702

undefined8 FUN_10090b702(undefined8 param_1,long param_2)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_10090b74f();
  plVar1 = (long *)(**(code **)(*plVar1 + 0xb0))(plVar1,param_2 + 0x30);
  plVar1 = (long *)(**(code **)(*plVar1 + 0xb0))(plVar1,param_2 + 0x34);
  (**(code **)(*plVar1 + 0xb0))(plVar1,param_2 + 0x38);
  return param_1;
}

