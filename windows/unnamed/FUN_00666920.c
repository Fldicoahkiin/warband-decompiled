// FUN_00666920  Windows 0x666920

float10 __thiscall FUN_00666920(int *param_1,float *param_2)

{
  float fStack_28;
  float fStack_24;
  float local_20 [7];
  
  (**(code **)(*param_1 + 0x38))(param_2,local_20);
  return (float10)(param_2[2] * local_20[0] + *param_2 * fStack_28 + param_2[1] * fStack_24 +
                  (float)param_1[4]);
}

