// FUN_1008a49d0  macOS 0x1008a49d0

void FUN_1008a49d0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_2;
  fVar3 = 0.0;
  fVar2 = 0.0;
  if (0.0 < fVar1) {
    fVar2 = fVar1 * 0.5;
    fVar1 = (float)(0x5f375a86U - ((int)fVar1 >> 1) & (int)fVar1 + 0x7f800000 >> 0x1f);
    fVar1 = fVar1 * 1.5 - fVar1 * fVar1 * fVar2 * fVar1;
    fVar1 = fVar1 * 1.5 - fVar1 * fVar1 * fVar2 * fVar1;
    fVar1 = fVar1 * 1.5 - fVar1 * fVar1 * fVar2 * fVar1;
    fVar2 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1
                   );
    fVar2 = (2.0 - fVar1 * fVar2) * fVar2;
    fVar2 = (2.0 - fVar1 * fVar2) * fVar2;
    fVar2 = (2.0 - fVar1 * fVar2) * fVar2;
  }
  *param_1 = fVar2;
  fVar1 = param_2[1];
  if (0.0 < fVar1) {
    fVar3 = fVar1 * 0.5;
    fVar1 = (float)(0x5f375a86U - ((int)fVar1 >> 1) & (int)fVar1 + 0x7f800000 >> 0x1f);
    fVar1 = fVar1 * 1.5 - fVar1 * fVar1 * fVar3 * fVar1;
    fVar1 = fVar1 * 1.5 - fVar1 * fVar1 * fVar3 * fVar1;
    fVar1 = fVar1 * 1.5 - fVar1 * fVar1 * fVar3 * fVar1;
    fVar3 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1
                   );
    fVar3 = (2.0 - fVar1 * fVar3) * fVar3;
    fVar3 = (2.0 - fVar1 * fVar3) * fVar3;
    fVar3 = (2.0 - fVar1 * fVar3) * fVar3;
  }
  param_1[1] = fVar3;
  fVar1 = param_2[2];
  fVar2 = 0.0;
  fVar3 = 0.0;
  if (0.0 < fVar1) {
    fVar3 = fVar1 * 0.5;
    fVar1 = (float)(0x5f375a86U - ((int)fVar1 >> 1) & (int)fVar1 + 0x7f800000 >> 0x1f);
    fVar1 = fVar1 * 1.5 - fVar1 * fVar1 * fVar3 * fVar1;
    fVar1 = fVar1 * 1.5 - fVar1 * fVar1 * fVar3 * fVar1;
    fVar1 = fVar1 * 1.5 - fVar1 * fVar1 * fVar3 * fVar1;
    fVar3 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1
                   );
    fVar3 = (2.0 - fVar1 * fVar3) * fVar3;
    fVar3 = (2.0 - fVar1 * fVar3) * fVar3;
    fVar3 = (2.0 - fVar1 * fVar3) * fVar3;
  }
  param_1[2] = fVar3;
  fVar1 = param_2[3];
  if (0.0 < fVar1) {
    fVar3 = fVar1 * 0.5;
    fVar1 = (float)(0x5f375a86U - ((int)fVar1 >> 1) & (int)fVar1 + 0x7f800000 >> 0x1f);
    fVar1 = fVar1 * 1.5 - fVar1 * fVar1 * fVar3 * fVar1;
    fVar1 = fVar1 * 1.5 - fVar1 * fVar1 * fVar3 * fVar1;
    fVar1 = fVar1 * 1.5 - fVar1 * fVar1 * fVar3 * fVar1;
    fVar2 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1
                   );
    fVar2 = (2.0 - fVar1 * fVar2) * fVar2;
    fVar2 = (2.0 - fVar1 * fVar2) * fVar2;
    fVar2 = (2.0 - fVar1 * fVar2) * fVar2;
  }
  param_1[3] = fVar2;
  return;
}

