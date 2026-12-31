// FUN_100981c94  macOS 0x100981c94

void FUN_100981c94(long param_1,long *param_2)

{
  long *plVar1;
  
  (**(code **)(*param_2 + 0x88))(param_2,param_1 + 0x13c);
  (**(code **)(*param_2 + 0x88))(param_2,param_1 + 0x138);
  *(undefined4 *)(param_1 + 0x140) = 0;
  (**(code **)(*param_2 + 0x88))(param_2,param_1 + 0x140);
  (**(code **)(*param_2 + 0x78))(param_2,param_1);
  plVar1 = (long *)(**(code **)(*param_2 + 0x78))(param_2,param_1 + 0x98);
  (**(code **)(*plVar1 + 0x88))(plVar1,param_1 + 0x130);
                    /* WARNING: Could not recover jumptable at 0x000100981d2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0xb0))(param_2,param_1 + 0x134);
  return;
}

