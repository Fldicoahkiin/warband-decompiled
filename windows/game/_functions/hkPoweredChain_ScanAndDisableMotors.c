// _hkPoweredChain_ScanAndDisableMotors  Windows 0x78e4d0

void FUN_0078e4d0(int param_1,int *param_2,int *param_3,float *param_4)

{
  byte *pbVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  int local_6c;
  int local_68;
  int local_64;
  float local_5c;
  int local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40 [5];
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_5c = 0.0;
  local_44 = 0.0;
  local_48 = 0.0;
  local_4c = 0.0;
  local_50 = 0.0;
  local_40[3] = 0.0;
  local_40[2] = 0.0;
  iVar11 = *(int *)(param_1 + 4) + -1;
  local_40[1] = 0.0;
  local_40[0] = 0.0;
  local_68 = -1;
  local_64 = -1;
  if (-1 < iVar11) {
    local_58 = iVar11 * 0x3c0;
    pfVar10 = (float *)(iVar11 * 0x20 + *(int *)(param_1 + 0x28) + 0x38);
    do {
      FUN_007b2a70(local_40 + 4,local_58 + 0x180 + *(int *)(param_1 + 0x20),&local_50);
      local_50 = pfVar10[-6] - local_40[4];
      iVar8 = 0;
      iVar9 = iVar11 * 0x40;
      local_6c = 0;
      local_4c = pfVar10[-5] - local_2c;
      local_48 = pfVar10[-4] - local_28;
      local_44 = pfVar10[-3] - local_24;
      local_40[0] = pfVar10[-2] - local_20;
      local_40[1] = pfVar10[-1] - local_1c;
      local_40[2] = *pfVar10 - local_18;
      local_40[3] = pfVar10[1] - local_14;
      do {
        if ((*(byte *)(iVar9 + *(int *)(param_1 + 0x24)) >> ((char)iVar8 * '\x02' & 0x1fU) & 3) == 0
           ) {
          fVar2 = local_40[iVar8];
          iVar6 = *(int *)(param_1 + 0x24) + local_6c;
          fVar4 = fVar2 - *(float *)(iVar6 + 4 + iVar9) * 1.05;
          fVar3 = *(float *)(iVar6 + iVar9 + 8) * 1.05 - fVar2;
          if (fVar3 < fVar4) {
            fVar3 = fVar4;
          }
          if (local_5c < fVar3) {
            *param_4 = fVar2;
            local_68 = iVar11;
            local_64 = iVar8;
            local_5c = fVar3;
          }
        }
        local_6c = local_6c + 0x14;
        iVar8 = iVar8 + 1;
      } while (local_6c < 0x3c);
      iVar11 = iVar11 + -1;
      local_58 = local_58 + -0x3c0;
      pfVar10 = pfVar10 + -8;
    } while (-1 < iVar11);
    if (-1 < local_68) {
      pbVar1 = (byte *)(local_68 * 0x40 + *(int *)(param_1 + 0x24));
      cVar5 = '\x01';
      if (*param_4 <= *(float *)(pbVar1 + local_64 * 0x14 + 4)) {
        cVar5 = '\x03';
      }
      bVar7 = (char)local_64 * '\x02';
      *pbVar1 = ~('\x03' << (bVar7 & 0x1f)) & *pbVar1 | cVar5 << (bVar7 & 0x1f);
      *param_2 = local_68;
      *param_3 = local_64;
    }
  }
  return;
}

