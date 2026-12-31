// FUN_100815d70  macOS 0x100815d70

ulong FUN_100815d70(long param_1)

{
  long *plVar1;
  ulong uVar2;
  
  plVar1 = *(long **)(param_1 + 0x10);
  if (plVar1 == (long *)0x0) {
    return (ulong)CONCAT31((int3)((uint)*(int *)(param_1 + 0x20) >> 8),
                           *(int *)(param_1 + 0x20) != *(int *)(param_1 + 0x24));
  }
                    /* WARNING: Could not recover jumptable at 0x000100815d7f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*plVar1 + 0x28))(plVar1);
  return uVar2;
}

