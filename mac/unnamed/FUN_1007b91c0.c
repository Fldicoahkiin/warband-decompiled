// FUN_1007b91c0  macOS 0x1007b91c0

void FUN_1007b91c0(float param_1,long *param_2)

{
  float fVar1;
  
  fVar1 = 0.0;
  if ((param_1 != 0.0) || (NAN(param_1))) {
    fVar1 = 1.0 / param_1;
  }
                    /* WARNING: Could not recover jumptable at 0x0001007b91e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x38))(fVar1);
  return;
}

