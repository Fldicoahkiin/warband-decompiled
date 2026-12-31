// FUN_100a1e3d2  macOS 0x100a1e3d2

void FUN_100a1e3d2(long param_1,int *param_2)

{
  long *plVar1;
  
  FUN_100930c5a((float)*param_2,*(undefined8 *)(*(long *)(param_1 + 0x3d0) + 0x820));
  plVar1 = *(long **)(*(long *)(param_1 + 0x3d0) + 0x820);
                    /* WARNING: Could not recover jumptable at 0x000100a1e415. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0xc0))(plVar1,0x10000);
  return;
}

