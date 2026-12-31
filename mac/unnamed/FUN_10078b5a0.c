// FUN_10078b5a0  macOS 0x10078b5a0

undefined8 FUN_10078b5a0(long param_1)

{
  undefined8 uVar1;
  
  if (*(long **)(param_1 + 400) == (long *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00010078b5af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(long **)(param_1 + 400) + 0xe0))();
  return uVar1;
}

