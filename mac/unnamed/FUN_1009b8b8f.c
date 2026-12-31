// FUN_1009b8b8f  macOS 0x1009b8b8f

undefined8 FUN_1009b8b8f(undefined8 param_1,long param_2)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_1009b8bd3();
  plVar1 = (long *)(**(code **)(*plVar1 + 0x60))(plVar1,param_2 + 0x30);
  plVar1 = (long *)(**(code **)(*plVar1 + 0x60))(plVar1,param_2 + 0x34);
  (**(code **)(*plVar1 + 0x60))(plVar1,param_2 + 0x38);
  return param_1;
}

