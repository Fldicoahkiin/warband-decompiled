// Mission::get_swing_power(int const&, int const&, bool) const  macOS 0x100a3c05c

float FUN_100a3c05c(long param_1,uint param_2,ulong param_3,char param_4)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  char cVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  float fVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  if ((int)param_2 < 0) {
    return 1.0;
  }
  lVar3 = *(long *)(param_1 + 0x28);
  lVar4 = *(long *)(lVar3 + (ulong)(param_2 >> 4) * 8);
  lVar9 = (ulong)(param_2 & 0xf) * 0x94a0;
  cVar6 = FUN_100a7c200(lVar4 + lVar9);
  if (cVar6 != '\0') {
    return 1.0;
  }
  fVar17 = *(float *)(lVar4 + 0x844 + lVar9);
  iVar2 = *(int *)(lVar4 + 0x1d0 + lVar9);
  fVar13 = 0.9;
  fVar14 = 1.0;
  fVar15 = 0.45;
  if ((iVar2 == 3) && (param_4 == '\0')) {
    fVar16 = 0.3;
  }
  else {
    fVar16 = 0.0;
    if ((iVar2 == 0) || (iVar2 == 3 && param_4 == '\x01')) {
      fVar14 = 0.7;
      fVar13 = 0.85;
    }
    else {
      fVar16 = 0.2;
      if (((*(int *)(lVar4 + 0x120 + lVar9) < 0) && (uVar7 = (uint)param_3, -1 < (int)uVar7)) &&
         ((int)uVar7 < *(int *)(param_1 + 0xc))) {
        lVar3 = *(long *)(lVar3 + (param_3 >> 4 & 0xfffffff) * 8);
        lVar8 = (ulong)(uVar7 & 0xf) * 0x94a0;
        if (*(int *)(lVar3 + 8 + lVar8) != 0) {
          uVar11 = *(undefined8 *)(lVar3 + 0x44 + lVar8);
          uVar1 = *(undefined8 *)(lVar4 + 0x44 + lVar9);
          auVar12._0_4_ = (float)uVar11 - (float)uVar1;
          auVar12._4_4_ = (float)((ulong)uVar11 >> 0x20) - (float)((ulong)uVar1 >> 0x20);
          auVar12._8_8_ = 0;
          fVar17 = SQRT(auVar12._4_4_ * auVar12._4_4_ + auVar12._0_4_ * auVar12._0_4_);
          if (fVar17 <= 0.0) {
            uVar11 = 0x3f80000000000000;
          }
          else {
            auVar5._4_4_ = fVar17;
            auVar5._0_4_ = fVar17;
            auVar5._8_8_ = 0;
            auVar12 = divps(auVar12,auVar5);
            uVar11 = auVar12._0_8_;
          }
          fVar17 = (float)((ulong)uVar11 >> 0x20) * *(float *)(lVar4 + 0x18 + lVar9) +
                   *(float *)(lVar4 + 0x14 + lVar9) * (float)uVar11;
          fVar15 = 0.55;
          fVar16 = 0.05;
          goto LAB_100a3c193;
        }
      }
      fVar14 = 0.7;
    }
  }
LAB_100a3c193:
  fVar10 = 0.0;
  if (fVar16 <= fVar17) {
    if (fVar15 <= fVar17) {
      if (fVar17 <= fVar14) {
        return 1.0;
      }
      fVar17 = (fVar17 - fVar13) / (fVar14 - fVar13);
    }
    else {
      fVar17 = (fVar17 - fVar16) / (fVar15 - fVar16);
    }
    fVar10 = 0.0;
    if ((0.0 <= fVar17) && (fVar10 = 1.0, fVar17 <= 1.0)) {
      fVar10 = fVar17;
    }
  }
  return fVar10;
}

