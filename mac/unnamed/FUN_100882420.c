// FUN_100882420  macOS 0x100882420

void FUN_100882420(long *param_1,undefined8 param_2)

{
  long *plVar1;
  
  (**(code **)(*(long *)param_1[3] + 0x48))();
  plVar1 = (long *)param_1[4];
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x48))(plVar1,param_2);
    param_1[4] = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00010088245b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))(param_1);
  return;
}

