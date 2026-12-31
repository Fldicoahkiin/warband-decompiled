// hkClassAccessor::hkClassAccessor(hkVariant&)  macOS 0x1007f33f0

void FUN_1007f33f0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = uVar1;
  return;
}

