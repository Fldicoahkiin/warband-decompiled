// hkColor::getSpectrumColor(float)  Linux 0x1122750

/* hkColor::getSpectrumColor(float) */

void hkColor::getSpectrumColor(float param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_68 [26];
  
  fVar5 = 0.0;
  fVar6 = 0.0;
  fVar4 = 0.0;
  local_68[4] = 0.0;
  local_68[5] = 0.0;
  local_68[6] = 1.0;
  local_68[7] = 1.0;
  local_68[0] = 0.0;
  local_68[1] = 0.0;
  local_68[2] = 0.0;
  local_68[3] = 1.0;
  local_68[8] = 0.0;
  local_68[9] = 1.0;
  local_68[10] = 1.0;
  local_68[0xb] = 1.0;
  local_68[0x14] = 1.0;
  local_68[0x15] = 0.0;
  local_68[0x16] = 0.0;
  local_68[0x17] = 1.0;
  local_68[0xc] = 0.0;
  local_68[0xd] = 1.0;
  local_68[0xe] = 0.0;
  local_68[0xf] = 1.0;
  local_68[0x10] = 1.0;
  local_68[0x11] = 1.0;
  local_68[0x12] = 0.0;
  local_68[0x13] = 1.0;
  if (0.0 < param_1) {
    fVar5 = 1.0;
    fVar6 = 0.0;
    fVar4 = 0.0;
    if (param_1 < 1.0) {
      iVar1 = (int)(param_1 * 5.0);
      lVar3 = (long)iVar1;
      lVar2 = (long)(iVar1 + 1);
      fVar4 = param_1 * 5.0 - (float)iVar1;
      fVar5 = fVar4 * (local_68[lVar2 * 4] - local_68[lVar3 * 4]) + local_68[lVar3 * 4];
      fVar6 = fVar4 * (local_68[lVar2 * 4 + 1] - local_68[lVar3 * 4 + 1]) + local_68[lVar3 * 4 + 1];
      fVar4 = fVar4 * (local_68[lVar2 * 4 + 2] - local_68[lVar3 * 4 + 2]) + local_68[lVar3 * 4 + 2];
    }
  }
  rgbFromFloats(fVar5,fVar6,fVar4,1.0);
  return;
}

