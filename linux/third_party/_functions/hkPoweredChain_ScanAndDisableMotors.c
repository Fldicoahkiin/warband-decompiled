// _hkPoweredChain_ScanAndDisableMotors  Linux 0x14106f0

void hkPoweredChain_ScanAndDisableMotors(long param_1,int *param_2,int *param_3,float *param_4)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  byte *pbVar4;
  byte bVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int local_98;
  int local_94;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  lVar3 = *(long *)(param_1 + 0x60);
  local_78 = 0;
  uStack_70 = 0;
  iVar7 = *(int *)(param_1 + 8) + -1;
  local_68 = 0;
  uStack_60 = 0;
  if (-1 < iVar7) {
    lVar6 = (long)iVar7;
    local_98 = -1;
    local_94 = -1;
    lVar8 = lVar6 * 0x40;
    fVar14 = 0.0;
    pfVar1 = (float *)(lVar3 + (lVar6 + 1) * 0x20);
    lVar9 = lVar6 * 0x3c0;
    pfVar10 = pfVar1;
    do {
      hkMatrix6fSetMulV(&local_58,*(long *)(param_1 + 0x50) + lVar9 + 0x180,&local_78);
      local_78 = CONCAT44(pfVar10[1] - fStack_54,*pfVar10 - local_58);
      uStack_70 = CONCAT44(pfVar10[3] - fStack_4c,pfVar10[2] - fStack_50);
      pfVar2 = (float *)((long)pfVar1 + (long)pfVar10 + (lVar6 * -0x20 - lVar3) + -0x10);
      fVar11 = *pfVar2 - local_48;
      fVar12 = pfVar2[1] - fStack_44;
      fVar13 = pfVar2[2] - fStack_40;
      pbVar4 = (byte *)(*(long *)(param_1 + 0x58) + lVar8);
      local_68 = CONCAT44(fVar12,fVar11);
      uStack_60 = CONCAT44(pfVar2[3] - fStack_3c,fVar13);
      bVar5 = *pbVar4;
      if ((bVar5 & 3) == 0) {
        fVar15 = fVar11 - *(float *)(pbVar4 + 4) * 1.05;
        fVar16 = *(float *)(pbVar4 + 8) * 1.05 - fVar11;
        if (fVar15 <= fVar16) {
          fVar15 = fVar16;
        }
        if (fVar14 < fVar15) {
          local_98 = 0;
          *param_4 = fVar11;
          pbVar4 = (byte *)(*(long *)(param_1 + 0x58) + lVar8);
          bVar5 = *pbVar4;
          fVar14 = fVar15;
          local_94 = iVar7;
        }
      }
      if ((bVar5 & 0xc) == 0) {
        fVar11 = fVar12 - *(float *)(pbVar4 + 0x18) * 1.05;
        fVar15 = *(float *)(pbVar4 + 0x1c) * 1.05 - fVar12;
        if (fVar11 <= fVar15) {
          fVar11 = fVar15;
        }
        if (fVar14 < fVar11) {
          local_98 = 1;
          *param_4 = fVar12;
          pbVar4 = (byte *)(*(long *)(param_1 + 0x58) + lVar8);
          bVar5 = *pbVar4;
          fVar14 = fVar11;
          local_94 = iVar7;
        }
      }
      if ((bVar5 & 0x30) == 0) {
        fVar11 = fVar13 - *(float *)(pbVar4 + 0x2c) * 1.05;
        fVar12 = *(float *)(pbVar4 + 0x30) * 1.05 - fVar13;
        if (fVar11 <= fVar12) {
          fVar11 = fVar12;
        }
        if (fVar14 < fVar11) {
          local_98 = 2;
          *param_4 = fVar13;
          fVar14 = fVar11;
          local_94 = iVar7;
        }
      }
      iVar7 = iVar7 + -1;
      lVar9 = lVar9 + -0x3c0;
      pfVar10 = pfVar10 + -8;
      lVar8 = lVar8 + -0x40;
    } while (iVar7 != -1);
    if (local_94 != -1) {
      pbVar4 = (byte *)((long)local_94 * 0x40 + *(long *)(param_1 + 0x58));
      bVar5 = (char)local_98 * '\x02';
      *pbVar4 = ~(byte)(3 << (bVar5 & 0x1f)) & *pbVar4 |
                (byte)((uint)(*param_4 < *(float *)(pbVar4 + (long)local_98 * 0x14 + 4) ||
                             *param_4 == *(float *)(pbVar4 + (long)local_98 * 0x14 + 4)) * 2 + 1 <<
                      (bVar5 & 0x1f));
      *param_2 = local_94;
      *param_3 = local_98;
    }
  }
  return;
}

