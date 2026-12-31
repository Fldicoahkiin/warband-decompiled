// hkRefVariant::getClass() const  macOS 0x1007f30a0

undefined8 FUN_1007f30a0(long *param_1)

{
  undefined8 uVar1;
  
  if (*param_1 == 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0001007f30b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*DAT_103b8a918 + 0x38))();
  return uVar1;
}

