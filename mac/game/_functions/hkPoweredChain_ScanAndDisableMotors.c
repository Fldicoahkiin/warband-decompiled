// _hkPoweredChain_ScanAndDisableMotors  macOS 0x100831d50

void FUN_100831d50(long param_1,int *param_2,int *param_3,float *param_4)

{
  long lVar1;
  float *pfVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  byte bVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int local_8c;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  local_48 = 0;
  uStack_40 = 0;
  local_58 = 0;
  uStack_50 = 0;
  iVar10 = *(int *)(param_1 + 8);
  lVar7 = (long)iVar10;
  if (0 < lVar7) {
    lVar5 = *(long *)(param_1 + 0x48) + 0x1c + lVar7 * 0x20;
    lVar8 = lVar7 * 0x40;
    lVar9 = lVar7 * 0x3c0 + -0x240;
    local_8c = -1;
    local_7c = 0.0;
    lVar7 = 0;
    iVar3 = -1;
    do {
      FUN_1007fd8e0(&local_78,*(long *)(param_1 + 0x38) + lVar9,&local_58);
      local_58 = CONCAT44(*(float *)(lVar5 + -0x18 + lVar7) - local_74,
                          *(float *)(lVar5 + -0x1c + lVar7) - local_78);
      uStack_50 = CONCAT44(*(float *)(lVar5 + -0x10 + lVar7) - local_6c,
                           *(float *)(lVar5 + -0x14 + lVar7) - local_70);
      fVar13 = *(float *)(lVar5 + -0xc + lVar7) - local_68;
      fVar12 = *(float *)(lVar5 + -8 + lVar7) - local_64;
      local_48 = CONCAT44(fVar12,fVar13);
      fVar11 = *(float *)(lVar5 + -4 + lVar7) - local_60;
      uStack_40 = CONCAT44(*(float *)(lVar5 + lVar7) - local_5c,fVar11);
      lVar4 = *(long *)(param_1 + 0x40);
      lVar1 = lVar4 + lVar8;
      bVar6 = *(byte *)(lVar1 + -0x40 + lVar7 * 2);
      if ((bVar6 & 3) == 0) {
        fVar14 = fVar13 - *(float *)(lVar1 + -0x3c + lVar7 * 2) * 1.05;
        fVar15 = *(float *)(lVar1 + -0x38 + lVar7 * 2) * 1.05 - fVar13;
        if (fVar14 <= fVar15) {
          fVar14 = fVar15;
        }
        if (local_7c < fVar14) {
          *param_4 = fVar13;
          lVar4 = *(long *)(param_1 + 0x40);
          bVar6 = *(byte *)(lVar4 + lVar8 + -0x40 + lVar7 * 2);
          local_8c = iVar10 + -1;
          iVar3 = 0;
          local_7c = fVar14;
        }
      }
      if ((bVar6 & 0xc) == 0) {
        fVar13 = fVar12 - *(float *)(lVar4 + lVar8 + -0x28 + lVar7 * 2) * 1.05;
        fVar14 = *(float *)(lVar4 + lVar8 + -0x24 + lVar7 * 2) * 1.05 - fVar12;
        if (fVar13 <= fVar14) {
          fVar13 = fVar14;
        }
        if (local_7c < fVar13) {
          *param_4 = fVar12;
          lVar4 = *(long *)(param_1 + 0x40);
          bVar6 = *(byte *)(lVar4 + lVar8 + -0x40 + lVar7 * 2);
          local_8c = iVar10 + -1;
          iVar3 = 1;
          local_7c = fVar13;
        }
      }
      if ((bVar6 & 0x30) == 0) {
        fVar12 = fVar11 - *(float *)(lVar4 + lVar8 + -0x14 + lVar7 * 2) * 1.05;
        fVar13 = *(float *)(lVar4 + lVar8 + -0x10 + lVar7 * 2) * 1.05 - fVar11;
        if (fVar12 <= fVar13) {
          fVar12 = fVar13;
        }
        if (local_7c < fVar12) {
          *param_4 = fVar11;
          local_8c = iVar10 + -1;
          iVar3 = 2;
          local_7c = fVar12;
        }
      }
      lVar7 = lVar7 + -0x20;
      iVar10 = iVar10 + -1;
      lVar9 = lVar9 + -0x3c0;
    } while (0 < iVar10);
    if (-1 < local_8c) {
      lVar7 = *(long *)(param_1 + 0x40);
      lVar5 = (long)local_8c * 0x40;
      iVar10 = 1;
      pfVar2 = (float *)(lVar7 + lVar5 + 4 + (long)iVar3 * 0x14);
      if (*param_4 < *pfVar2 || *param_4 == *pfVar2) {
        iVar10 = 3;
      }
      bVar6 = (char)iVar3 * '\x02';
      *(byte *)(lVar7 + lVar5) =
           *(byte *)(lVar7 + lVar5) & ~(byte)(3 << (bVar6 & 0x1f)) |
           (byte)(iVar10 << (bVar6 & 0x1f));
      *param_2 = local_8c;
      *param_3 = iVar3;
    }
  }
  return;
}

