// FUN_00432b30  Windows 0x432b30

void __thiscall FUN_00432b30(char *param_1,float *param_2,float *param_3)

{
  char cVar1;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  FUN_00410d10(param_1 + 200,&local_10,param_3);
  cVar1 = *param_1;
  *param_2 = local_10;
  param_2[1] = local_c;
  param_2[2] = local_8;
  param_2[3] = local_4;
  if (cVar1 == '\0') {
    *param_2 = (local_10 - *(float *)(param_1 + 0x108)) /
               (*(float *)(param_1 + 0x10c) - *(float *)(param_1 + 0x108));
    param_2[1] = (local_c - *(float *)(param_1 + 0x114)) /
                 (*(float *)(param_1 + 0x110) - *(float *)(param_1 + 0x114));
    param_2[2] = (-local_8 - *(float *)(param_1 + 0x118)) /
                 (*(float *)(param_1 + 0x11c) - *(float *)(param_1 + 0x118));
  }
  return;
}

