// FUN_10024ad20  macOS 0x10024ad20

undefined8 FUN_10024ad20(long param_1)

{
  undefined8 uVar1;
  
  if (*(long **)(param_1 + 0x28) == (long *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00010024ad2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(long **)(param_1 + 0x28) + 0x28))();
  return uVar1;
}

