// FUN_007633c0  Windows 0x7633c0

float10 FUN_007633c0(undefined4 *param_1)

{
  float10 fVar1;
  float10 fVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_20 = *param_1;
  local_1c = param_1[1];
  local_18 = param_1[2];
  local_14 = 0;
  fVar1 = (float10)FUN_00763100(&local_20);
  fVar2 = (float10)FUN_00763080(&local_20);
  return (float10)(float)((float10)(double)fVar1 - fVar2);
}

