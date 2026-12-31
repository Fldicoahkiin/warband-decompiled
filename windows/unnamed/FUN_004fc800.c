// FUN_004fc800  Windows 0x4fc800

undefined4 FUN_004fc800(float *param_1)

{
  undefined4 uVar1;
  
  if (0.0 < *param_1) {
    FUN_006256b0((double)*param_1);
    uVar1 = FUN_00624870();
    return uVar1;
  }
  FUN_006256b0((double)*param_1);
  uVar1 = FUN_00624870();
  return uVar1;
}

