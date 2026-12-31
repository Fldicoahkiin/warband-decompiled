// hkIstream::isOk() const  macOS 0x10080bb20

undefined8 FUN_10080bb20(long param_1)

{
  undefined8 uVar1;
  
  if (*(long **)(param_1 + 0x10) == (long *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00010080bb2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))();
  return uVar1;
}

