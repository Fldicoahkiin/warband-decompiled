// FUN_100a5b8dc  macOS 0x100a5b8dc

void FUN_100a5b8dc(long *param_1,long *param_2)

{
  if (param_1 != param_2) {
    FUN_100a5b92e(param_1 + 10,param_2[10],param_2[0xb]);
    FUN_100a5ba66(param_1 + 0x10,param_2[0x10],param_2[0x11]);
  }
  *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
                    /* WARNING: Could not recover jumptable at 0x000100a5b92a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x78))(param_1);
  return;
}

