// FUN_10078b160  macOS 0x10078b160

void FUN_10078b160(long *param_1,undefined8 param_2,undefined8 param_3)

{
  long *plVar1;
  undefined1 local_48 [40];
  
  plVar1 = (long *)param_1[0x32];
  if (plVar1 == (long *)0x0) {
    (**(code **)(*param_1 + 0x90))(param_1,param_2,local_48);
    FUN_10078b1d0(param_1,local_48,param_2,param_3);
  }
  else {
    (**(code **)(*plVar1 + 0xa8))(plVar1,param_2,param_3);
  }
  return;
}

