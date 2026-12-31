// FUN_00763080  Windows 0x763080

float10 FUN_00763080(float *param_1)

{
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  local_30 = -*param_1;
  local_2c = -param_1[1];
  local_28 = -param_1[2];
  local_24 = -param_1[3];
  FUN_00762ad0(&local_30,&local_20);
  return (float10)(param_1[2] * local_18 + *param_1 * local_20 + param_1[1] * local_1c + param_1[3])
  ;
}

