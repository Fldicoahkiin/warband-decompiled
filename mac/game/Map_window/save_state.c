// Map_window::save_state(rglIO_Stream&) const  macOS 0x1009fb160

void FUN_1009fb160(long param_1,long *param_2)

{
  long *plVar1;
  
  plVar1 = (long *)(**(code **)(*param_2 + 0x60))(param_2,param_1 + 0x43c);
  plVar1 = (long *)(**(code **)(*plVar1 + 0x60))(plVar1,param_1 + 0x440);
  (**(code **)(*plVar1 + 0x60))(plVar1,param_1 + 0x444);
  plVar1 = (long *)(**(code **)(*param_2 + 0x60))(param_2,param_1 + 0x44c);
  plVar1 = (long *)(**(code **)(*plVar1 + 0x60))(plVar1,param_1 + 0x450);
  (**(code **)(*plVar1 + 0x60))(plVar1,param_1 + 0x454);
  (**(code **)(*param_2 + 0x60))(param_2,param_1 + 0x45c);
  (**(code **)(*param_2 + 0x60))(param_2,param_1 + 0x460);
                    /* WARNING: Could not recover jumptable at 0x0001009fb202. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x60))(param_2,param_1 + 0x464);
  return;
}

