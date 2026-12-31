// FUN_006460c0  Windows 0x6460c0

void __thiscall FUN_006460c0(float *param_1,undefined1 *param_2,float param_3)

{
  char *pcVar1;
  undefined1 local_5 [5];
  
  pcVar1 = (char *)FUN_00646010(local_5);
  if (*pcVar1 == '\0') {
    *param_2 = 0;
    return;
  }
  if (ABS((param_1[3] * param_1[3] +
          param_1[2] * param_1[2] + *param_1 * *param_1 + param_1[1] * param_1[1]) - 1.0) < param_3)
  {
    *param_2 = 1;
    return;
  }
  *param_2 = 0;
  return;
}

