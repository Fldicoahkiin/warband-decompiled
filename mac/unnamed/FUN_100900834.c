// FUN_100900834  macOS 0x100900834

void FUN_100900834(long param_1,long *param_2)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = (long *)(**(code **)(*param_2 + 0x60))(param_2,param_1 + 0x90);
  plVar2 = (long *)(**(code **)(*plVar1 + 0x60))(plVar1,param_1 + 0x70);
  plVar2 = (long *)(**(code **)(*plVar2 + 0x60))(plVar2,param_1 + 0x74);
  (**(code **)(*plVar2 + 0x60))(plVar2,param_1 + 0x78);
  plVar1 = (long *)(**(code **)(*plVar1 + 0x60))(plVar1,param_1 + 0x80);
  plVar1 = (long *)(**(code **)(*plVar1 + 0x60))(plVar1,param_1 + 0x84);
  (**(code **)(*plVar1 + 0x60))(plVar1,param_1 + 0x88);
                    /* WARNING: Could not recover jumptable at 0x0001009008c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0xc);
  return;
}

