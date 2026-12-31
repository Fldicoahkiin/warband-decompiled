// FUN_006c0ee0  Windows 0x6c0ee0

void __thiscall FUN_006c0ee0(int param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = param_3[1];
  fVar2 = param_3[2];
  fVar3 = param_3[3];
  fVar4 = *(float *)(param_1 + 0xcc);
  *(float *)(param_1 + 0xd0) = fVar4 * param_2 * *param_3 + *(float *)(param_1 + 0xd0);
  *(float *)(param_1 + 0xd4) = fVar4 * fVar1 * param_2 + *(float *)(param_1 + 0xd4);
  *(float *)(param_1 + 0xd8) = fVar4 * fVar2 * param_2 + *(float *)(param_1 + 0xd8);
  *(float *)(param_1 + 0xdc) = fVar4 * param_2 * fVar3 + *(float *)(param_1 + 0xdc);
  return;
}

