// FUN_0066e010  Windows 0x66e010

void __thiscall FUN_0066e010(int param_1,uint *param_2,float *param_3)

{
  uint uVar1;
  float fVar2;
  uint uVar3;
  float fVar4;
  uint uVar5;
  float fVar6;
  
  fVar2 = (float)(*(uint *)(param_1 + 0x20) ^ *param_2 & 0x80000000);
  fVar4 = (float)(*(uint *)(param_1 + 0x24) ^ param_2[1] & 0x80000000);
  fVar6 = (float)(*(uint *)(param_1 + 0x28) ^ param_2[2] & 0x80000000);
  if (0.0 <= fVar2) {
    uVar5 = 0;
  }
  else {
    uVar5 = 8;
  }
  if (0.0 <= fVar4) {
    uVar3 = 0;
  }
  else {
    uVar3 = 4;
  }
  if (0.0 <= fVar6) {
    uVar1 = 0;
  }
  else {
    uVar1 = 2;
  }
  *param_3 = fVar2;
  param_3[1] = fVar4;
  param_3[2] = fVar6;
  param_3[3] = (float)(uVar1 | uVar3 | uVar5 | 0x3f000000);
  return;
}

