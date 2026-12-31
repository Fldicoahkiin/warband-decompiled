// rglWidget_base::set_size_min(rglVec2 const&)  macOS 0x100a1a1de

void FUN_100a1a1de(long param_1,undefined8 *param_2,undefined8 param_3)

{
  long *plVar1;
  
  *(undefined8 *)(param_1 + 0x1bc) = *param_2;
  plVar1 = *(long **)(param_1 + 0x2e8);
  if (plVar1 == (long *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000100a1a209. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0xe0))(plVar1,param_1,param_3,*(code **)(*plVar1 + 0xe0));
  return;
}

