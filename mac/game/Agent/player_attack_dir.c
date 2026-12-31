// Agent::player_attack_dir(int) const  macOS 0x100a82bb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_100a82bb0(long param_1,uint param_2)

{
  float fVar1;
  undefined8 uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  char cVar6;
  float fVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  float extraout_XMM1_Da;
  float fVar20;
  float fVar21;
  float local_50;
  float fStack_4c;
  float local_48;
  float fStack_34;
  float local_30;
  
  if (DAT_1014651b8 - 1U < 2) {
    fVar15 = DAT_1014a4edc * _DAT_1014651dc;
    if (DAT_10146515c != 0) {
      fVar15 = -fVar15;
    }
    fVar7 = DAT_1014a4ed8;
    if (DAT_1014651b8 == 2) {
      fVar7 = -DAT_1014a4ed8;
      fVar15 = -fVar15;
    }
    fVar16 = -fVar15;
    if (fVar15 < fVar7) {
      iVar14 = (uint)(fVar7 <= fVar16) * 3;
      iVar11 = (uint)(fVar16 < fVar7) * 2;
      goto LAB_100a82f9c;
    }
    iVar11 = (uint)(fVar16 <= fVar7) * 2 + 1;
  }
  else {
    if (DAT_1014651b8 == 3) {
      uVar9 = (ulong)*(int *)(DAT_1018450c8 + 0x59d60);
      if (uVar9 < 4) {
        iVar14 = *(int *)(&DAT_100b4d280 + uVar9 * 4);
        iVar11 = *(int *)(&DAT_100b4d290 + uVar9 * 4);
      }
      else {
        iVar14 = 0;
        iVar11 = -1;
      }
      goto LAB_100a82f9c;
    }
    lVar4 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(param_2 >> 4) * 8);
    lVar10 = (ulong)(param_2 & 0xf) * 0x94a0;
    lVar5 = *(long *)(lVar4 + 0xa38 + lVar10);
    if (lVar5 == 0) {
      return 0;
    }
    fVar15 = *(float *)(DAT_1018450c8 + 0xd8ec);
    fVar7 = *(float *)(DAT_1018450c8 + 0xd8f0);
    fVar16 = *(float *)(DAT_1018450c8 + 0xd8f4);
    fVar20 = (float)*(undefined8 *)(DAT_1018450c8 + 0xd8fc);
    fVar21 = (float)((ulong)*(undefined8 *)(DAT_1018450c8 + 0xd8fc) >> 0x20);
    fVar1 = *(float *)(DAT_1018450c8 + 0xd904);
    local_48 = (float)*(undefined8 *)(DAT_1018450c8 + 0xd914);
    local_50 = (float)*(undefined8 *)(DAT_1018450c8 + 0xd90c);
    fStack_4c = (float)((ulong)*(undefined8 *)(DAT_1018450c8 + 0xd90c) >> 0x20);
    fVar17 = *(float *)(DAT_1018450c8 + 0xd91c);
    uVar2 = *(undefined8 *)(DAT_1018450c8 + 0xd920);
    uVar19 = *(undefined8 *)(lVar4 + 0x44 + lVar10);
    local_30 = (float)*(undefined8 *)(lVar4 + 0x4c + lVar10);
    local_30 = local_30 + 0.7;
    if (*(int *)(lVar4 + 0x2c + lVar10) == 0) {
      lVar5 = *(long *)(lVar5 + 0x338);
      if (*(char *)(lVar5 + 0x8c) == '\0') {
        FUN_1008e1a3c(lVar5);
      }
      uVar19 = FUN_1008e15d6(lVar4 + 200 + lVar10,*(long *)(lVar5 + 8) + 0x1540);
      local_30 = extraout_XMM1_Da;
    }
    fStack_34 = (float)((ulong)uVar19 >> 0x20);
    fVar17 = (float)uVar19 - fVar17;
    fStack_34 = fStack_34 - (float)uVar2;
    local_30 = local_30 - (float)((ulong)uVar2 >> 0x20);
    fVar18 = 1.0 / ((fVar1 * -4.371139e-08 - local_48) * local_30 +
                   (fVar21 * -4.371139e-08 - fStack_4c) * fStack_34 +
                   (fVar20 * -4.371139e-08 - local_50) * fVar17);
    fVar7 = (fVar16 * local_30 + fVar7 * fStack_34 + fVar15 * fVar17) * fVar18;
    fVar18 = fVar18 * ((fVar1 - local_48 * 4.371139e-08) * local_30 +
                      fVar17 * (fVar20 - local_50 * 4.371139e-08) +
                      (fVar21 - fStack_4c * 4.371139e-08) * fStack_34);
    fVar15 = fVar18 * 0.4;
    iVar14 = 0;
    if (fVar15 + -0.02 <= fVar7) {
LAB_100a82eb8:
      if (fVar15 + 0.02 < fVar7) {
        iVar12 = 2;
        iVar13 = 2;
        if (0.02 - fVar15 < fVar7) goto LAB_100a82efe;
      }
      iVar12 = 3;
      iVar13 = 3;
      if (-0.1 <= fVar18) {
        iVar14 = (0.0 < fVar7) + 1;
        iVar13 = 0;
        iVar12 = 0;
      }
    }
    else {
      iVar12 = 1;
      iVar13 = 1;
      if (-0.02 - fVar15 <= fVar7) goto LAB_100a82eb8;
    }
LAB_100a82efe:
    uVar3 = *(uint *)(param_1 + 0x120);
    iVar11 = iVar13;
    if ((int)uVar3 < 0) goto LAB_100a82f9c;
    fVar15 = (float)FUN_100a73383(param_1 + 0x14);
    if (*(float *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar3 >> 4) * 8) + 0x2f8 +
                  (ulong)(uVar3 & 0xf) * 0x94a0) <= 1.0) {
      if ((iVar13 != 2) || (0.0 <= fVar15)) {
        iVar8 = 2;
        if (fVar15 <= 0.0) {
          iVar8 = iVar13;
        }
        iVar11 = iVar12;
        if (iVar13 == 1) {
          iVar11 = iVar8;
        }
      }
      else {
        iVar11 = 1;
      }
      goto LAB_100a82f9c;
    }
    iVar11 = 2 - (uint)(fVar15 < 0.0);
  }
  iVar14 = 0;
LAB_100a82f9c:
  cVar6 = FUN_100a82838(param_1,iVar11);
  if (cVar6 != '\0') {
    iVar14 = iVar11;
  }
  return iVar14;
}

