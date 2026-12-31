// FUN_00785010  Windows 0x785010

void FUN_00785010(float *param_1,int param_2,int param_3,undefined4 *param_4)

{
  float fVar1;
  float *pfVar2;
  
  *(float *)(param_3 + 0x1c) = *(float *)(param_2 + 8) * *param_1;
  pfVar2 = (float *)*param_4;
  *pfVar2 = *pfVar2 + 1.1920929e-07;
  *(undefined1 *)pfVar2 = 0xf;
  fVar1 = param_1[2];
  *param_4 = pfVar2 + 0x10;
  pfVar2[8] = fVar1 * *(float *)(param_2 + 4);
  pfVar2[9] = param_1[3] * *(float *)(param_2 + 4);
  pfVar2[10] = param_1[1];
  pfVar2[0xb] = param_1[4];
  pfVar2[0xc] = param_1[5];
  return;
}

