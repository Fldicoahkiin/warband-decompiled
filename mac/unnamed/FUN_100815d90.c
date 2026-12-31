// FUN_100815d90  macOS 0x100815d90

undefined8 FUN_100815d90(long param_1)

{
  undefined8 uVar1;
  
  if (*(long **)(param_1 + 0x10) == (long *)0x0) {
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0x000100815d9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(long **)(param_1 + 0x10) + 0x40))();
  return uVar1;
}

