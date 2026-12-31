// Agent::player_attack_dir(int) const  macOS 0x100a82bb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_100a82bb0(long param_1,uint param_2)

{
  float fVar1;
  undefined8 uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  char cVar7;
  float fVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  two_doubles tVar24;
  float local_50;
  float fStack_4c;
  float local_48;
  undefined1 local_38 [12];
  undefined4 uStack_2c;
  
  if (DAT_1014651b8 - 1U < 2) {
    fVar16 = DAT_1014a4edc * _DAT_1014651dc;
    if (DAT_10146515c != 0) {
      fVar16 = -fVar16;
    }
    fVar8 = DAT_1014a4ed8;
    if (DAT_1014651b8 == 2) {
      fVar8 = -DAT_1014a4ed8;
      fVar16 = -fVar16;
    }
    fVar17 = -fVar16;
    if (fVar16 < fVar8) {
      iVar15 = (uint)(fVar8 <= fVar17) * 3;
      iVar12 = (uint)(fVar17 < fVar8) * 2;
      goto LAB_100a82f9c;
    }
    iVar12 = (uint)(fVar17 <= fVar8) * 2 + 1;
  }
  else {
    if (DAT_1014651b8 == 3) {
      uVar10 = (ulong)*(int *)(DAT_1018450c8 + 0x59d60);
      if (uVar10 < 4) {
        iVar15 = *(int *)(&DAT_100b4d280 + uVar10 * 4);
        iVar12 = *(int *)(&DAT_100b4d290 + uVar10 * 4);
      }
      else {
        iVar15 = 0;
        iVar12 = -1;
      }
      goto LAB_100a82f9c;
    }
    lVar4 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(param_2 >> 4) * 8);
    lVar11 = (ulong)(param_2 & 0xf) * 0x94a0;
    lVar5 = *(long *)(lVar4 + 0xa38 + lVar11);
    if (lVar5 == 0) {
      return 0;
    }
    fVar16 = *(float *)(DAT_1018450c8 + 0xd8ec);
    fVar8 = *(float *)(DAT_1018450c8 + 0xd8f0);
    fVar17 = *(float *)(DAT_1018450c8 + 0xd8f4);
    fVar22 = (float)*(undefined8 *)(DAT_1018450c8 + 0xd8fc);
    fVar23 = (float)((ulong)*(undefined8 *)(DAT_1018450c8 + 0xd8fc) >> 0x20);
    fVar1 = *(float *)(DAT_1018450c8 + 0xd904);
    local_48 = (float)*(undefined8 *)(DAT_1018450c8 + 0xd914);
    local_50 = (float)*(undefined8 *)(DAT_1018450c8 + 0xd90c);
    fStack_4c = (float)((ulong)*(undefined8 *)(DAT_1018450c8 + 0xd90c) >> 0x20);
    fVar19 = *(float *)(DAT_1018450c8 + 0xd91c);
    uVar2 = *(undefined8 *)(DAT_1018450c8 + 0xd920);
    local_38._0_8_ = *(undefined8 *)(lVar4 + 0x44 + lVar11);
    uVar6 = *(undefined8 *)(lVar4 + 0x4c + lVar11);
    local_38._8_4_ = SUB84(uVar6,0);
    uStack_2c = (undefined4)((ulong)uVar6 >> 0x20);
    local_38._8_4_ = (float)local_38._8_4_ + 0.7;
    tVar24 = _local_38;
    if (*(int *)(lVar4 + 0x2c + lVar11) == 0) {
      lVar5 = *(long *)(lVar5 + 0x338);
      if (*(char *)(lVar5 + 0x8c) == '\0') {
        FUN_1008e1a3c(lVar5);
      }
      tVar24 = FUN_1008e15d6((undefined8 *)(lVar4 + 200 + lVar11),
                             (float *)(*(long *)(lVar5 + 8) + 0x1540));
      fVar18 = tVar24.low._0_4_;
    }
    else {
      fVar18 = (float)local_38._0_4_;
    }
    _local_38 = tVar24;
    fVar18 = fVar18 - fVar19;
    fVar20 = local_38._4_4_ - (float)uVar2;
    fVar21 = local_38._8_4_ - (float)((ulong)uVar2 >> 0x20);
    fVar19 = 1.0 / ((fVar1 * -4.371139e-08 - local_48) * fVar21 +
                   (fVar23 * -4.371139e-08 - fStack_4c) * fVar20 +
                   (fVar22 * -4.371139e-08 - local_50) * fVar18);
    fVar8 = (fVar17 * fVar21 + fVar8 * fVar20 + fVar16 * fVar18) * fVar19;
    fVar19 = fVar19 * ((fVar1 - local_48 * 4.371139e-08) * fVar21 +
                      fVar18 * (fVar22 - local_50 * 4.371139e-08) +
                      (fVar23 - fStack_4c * 4.371139e-08) * fVar20);
    fVar16 = fVar19 * 0.4;
    iVar15 = 0;
    if (fVar16 + -0.02 <= fVar8) {
LAB_100a82eb8:
      if (fVar16 + 0.02 < fVar8) {
        iVar13 = 2;
        iVar14 = 2;
        if (0.02 - fVar16 < fVar8) goto LAB_100a82efe;
      }
      iVar13 = 3;
      iVar14 = 3;
      if (-0.1 <= fVar19) {
        iVar15 = (0.0 < fVar8) + 1;
        iVar14 = 0;
        iVar13 = 0;
      }
    }
    else {
      iVar13 = 1;
      iVar14 = 1;
      if (-0.02 - fVar16 <= fVar8) goto LAB_100a82eb8;
    }
LAB_100a82efe:
    uVar3 = *(uint *)(param_1 + 0x120);
    iVar12 = iVar14;
    if ((int)uVar3 < 0) goto LAB_100a82f9c;
    fVar16 = FUN_100a73383();
    if (*(float *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar3 >> 4) * 8) + 0x2f8 +
                  (ulong)(uVar3 & 0xf) * 0x94a0) <= 1.0) {
      if ((iVar14 != 2) || (0.0 <= fVar16)) {
        iVar9 = 2;
        if (fVar16 <= 0.0) {
          iVar9 = iVar14;
        }
        iVar12 = iVar13;
        if (iVar14 == 1) {
          iVar12 = iVar9;
        }
      }
      else {
        iVar12 = 1;
      }
      goto LAB_100a82f9c;
    }
    iVar12 = 2 - (uint)(fVar16 < 0.0);
  }
  iVar15 = 0;
LAB_100a82f9c:
  cVar7 = FUN_100a82838(param_1,iVar12);
  if (cVar7 != '\0') {
    iVar15 = iVar12;
  }
  return iVar15;
}

