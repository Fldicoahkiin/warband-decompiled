// FUN_00790660  Windows 0x790660

void FUN_00790660(float *param_1,int param_2,int param_3,undefined4 *param_4)

{
  float fVar1;
  float *pfVar2;
  
  *(float *)(param_3 + 0xc) = *(float *)(param_2 + 8) * *param_1;
  pfVar2 = (float *)*param_4;
  *pfVar2 = *pfVar2 + 1.1920929e-07;
  *(undefined1 *)pfVar2 = 10;
  fVar1 = param_1[2];
  *param_4 = pfVar2 + 0x14;
  pfVar2[0xc] = fVar1 * *(float *)(param_2 + 4);
  pfVar2[0xd] = param_1[3] * *(float *)(param_2 + 4);
  pfVar2[0xe] = param_1[1];
  pfVar2[0xf] = param_1[4];
  pfVar2[0x10] = param_1[5];
  return;
}

