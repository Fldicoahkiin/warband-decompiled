// FUN_10097ed90  macOS 0x10097ed90

void FUN_10097ed90(float param_1,float param_2,float param_3,long param_4)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
  local_2c = ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.2 + 0.4;
  local_34 = (param_2 * *(float *)(param_4 + 0xb58) * *(float *)(param_4 + 0xb5c)) /
             (param_1 * 0.25 * param_1);
  local_38 = param_3;
  local_30 = param_1;
  fVar3 = (float)_floorf(local_34);
  iVar2 = (int)((float)(int)((int)fVar3 + (uint)(0.5 < local_34 - fVar3)) * local_2c * 30.0);
  if (0 < iVar2) {
    local_2c = local_30 + local_30;
    do {
      fVar3 = (float)FUN_10097efc6(param_4);
      fVar3 = (fVar3 * 0.5 + 0.05) * local_30;
      uVar1 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
      local_3c = (*(float *)(param_4 + 0xb5c) + local_2c) *
                 ((float)((uVar1 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) - local_30;
      uVar1 = uVar1 * 0x343fd + 0x269ec3;
      local_40 = (*(float *)(param_4 + 0xb58) + local_2c) *
                 ((float)((uVar1 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) - local_30;
      DAT_1012c4b10 = uVar1 * 0x343fd + 0x269ec3;
      FUN_10097f0b8(fVar3,(((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.1 +
                          0.2) * fVar3 * local_38,param_4,&local_40);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

