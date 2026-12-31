// FUN_10093d3ba  macOS 0x10093d3ba

void FUN_10093d3ba(long param_1,long *param_2)

{
  long *plVar1;
  
  (**(code **)(*param_2 + 0x18))(param_2,param_1 + 0x18);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x14);
  plVar1 = (long *)(**(code **)(*param_2 + 0x60))(param_2,param_1 + 0xb0);
  (**(code **)(*plVar1 + 0x60))(plVar1,param_1 + 0xb4);
  plVar1 = (long *)(**(code **)(*param_2 + 0x60))(param_2,param_1 + 0xb8);
  (**(code **)(*plVar1 + 0x60))(plVar1,param_1 + 0xbc);
  plVar1 = (long *)(**(code **)(*param_2 + 0x60))(param_2,param_1 + 0xc0);
  (**(code **)(*plVar1 + 0x60))(plVar1,param_1 + 0xc4);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0xf0);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0xf4);
  (**(code **)(*param_2 + 0x48))(param_2,param_1 + 0x100);
                    /* WARNING: Could not recover jumptable at 0x00010093d486. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x60))(param_2,param_1 + 0x108);
  return;
}

