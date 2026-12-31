// FUN_10078ad80  macOS 0x10078ad80

ulong FUN_10078ad80(long param_1)

{
  long *plVar1;
  ulong uVar2;
  
  plVar1 = *(long **)(param_1 + 400);
  if (plVar1 == (long *)0x0) {
    return (ulong)(uint)(*(int *)(param_1 + 100) + *(int *)(param_1 + 0x3c) +
                         *(int *)(param_1 + 0x8c) + *(int *)(param_1 + 0xb4) +
                        *(int *)(param_1 + 0xdc));
  }
                    /* WARNING: Could not recover jumptable at 0x00010078ad92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*plVar1 + 0x60))(plVar1);
  return uVar2;
}

