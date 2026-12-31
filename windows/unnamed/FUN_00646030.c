// FUN_00646030  Windows 0x646030

void __thiscall FUN_00646030(float *param_1,undefined1 *param_2,float param_3)

{
  char *pcVar1;
  undefined1 local_5 [5];
  
  pcVar1 = (char *)FUN_00645ff0(local_5);
  if (*pcVar1 == '\0') {
    *param_2 = 0;
    return;
  }
  if (ABS((param_1[2] * param_1[2] + *param_1 * *param_1 + param_1[1] * param_1[1]) - 1.0) < param_3
     ) {
    *param_2 = 1;
    return;
  }
  *param_2 = 0;
  return;
}

