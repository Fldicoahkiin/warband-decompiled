// Agent::ai_target_clear(int, int&)  macOS 0x100a72d84

char FUN_100a72d84(long param_1,uint param_2,uint *param_3)

{
  long lVar1;
  char cVar2;
  char cVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  uint uVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float local_78;
  float fStack_74;
  float local_3c;
  float local_34;
  
  *param_3 = 0xffffffff;
  if (*(int *)(param_1 + 0x120) != -1) {
    fVar12 = (float)FUN_100a73383(param_1 + 0x14);
    iVar10 = *(int *)(param_1 + 0x9074);
    if ((long)iVar10 < 0) {
      return '\x03';
    }
    if (*(int *)(*(long *)(param_1 + 0x858) + 8) <= iVar10) {
      return '\x03';
    }
    uVar4 = (ulong)(*(uint *)(DAT_102826208 + 0x144 + (long)iVar10 * 0x148) >> 0xc & 0xf);
    if (fVar12 < (float)(&DAT_100b4fc40)[uVar4 * 2]) {
      return '\x03';
    }
    if (*(float *)(&DAT_100b4fc44 + uVar4 * 8) <= fVar12) {
      return '\x03';
    }
  }
  cVar3 = '\0';
  if ((long)*(int *)(param_1 + 0x8fe0) < 1) {
LAB_100a72e56:
    uVar7 = 0;
  }
  else {
    puVar5 = (undefined8 *)(param_1 + 0x8c90);
    uVar7 = 0;
    lVar9 = 0;
    do {
      if (*(uint *)((long)puVar5 + -0x1c) == param_2) {
        if ((int)lVar9 == -1) goto LAB_100a72e56;
        uVar7 = *puVar5;
        break;
      }
      lVar9 = lVar9 + 1;
      puVar5 = puVar5 + 7;
    } while (lVar9 < *(int *)(param_1 + 0x8fe0));
  }
  cVar2 = FUN_100a73400(param_1,param_2,uVar7);
  if (cVar2 != '\0') {
    lVar9 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(param_2 >> 4) * 8);
    lVar6 = (ulong)(param_2 & 0xf) * 0x94a0;
    uVar7 = *(undefined8 *)(lVar9 + 0x44 + lVar6);
    fVar12 = *(float *)(lVar9 + 0x4c + lVar6) - *(float *)(param_1 + 0x4c);
    fVar19 = fVar12;
    if (*(char *)(param_1 + 0x138) != '\0') {
      fVar19 = fVar12 + 0.6;
    }
    local_78 = (float)uVar7 - (float)*(undefined8 *)(param_1 + 0x44);
    fStack_74 = (float)((ulong)uVar7 >> 0x20) -
                (float)((ulong)*(undefined8 *)(param_1 + 0x44) >> 0x20);
    if (*(char *)(lVar9 + 0x138 + lVar6) != '\0') {
      fVar19 = fVar19 + -0.6;
    }
    fVar16 = SQRT(fVar12 * fVar12 + fStack_74 * fStack_74 + local_78 * local_78);
    if (fVar16 <= 1e-10) {
      fVar12 = 0.0;
      local_78 = 0.0;
      fStack_74 = 1.0;
    }
    else {
      fVar13 = 1.0 / fVar16;
      local_78 = local_78 * fVar13;
      fStack_74 = fStack_74 * fVar13;
      fVar12 = fVar12 * fVar13;
    }
    fVar13 = (float)FUN_100a6f846(param_1);
    if (0.1 < fVar13) {
      fVar14 = (float)_powf(fVar13,0x3ff9999a);
      fVar14 = (fVar16 * 5.1) / fVar14;
      fVar17 = fVar19 / (fVar13 * fVar13);
      if (fVar19 <= 0.0) {
        fVar19 = fVar14 + fVar17 * 0.2;
        fVar14 = 0.0;
        if (0.0 <= fVar19) {
          fVar14 = fVar19;
        }
      }
      else {
        fVar14 = fVar14 + fVar17;
      }
      fVar19 = 1.0;
      if (fVar14 <= 1.0) {
        fVar19 = fVar14;
      }
      fVar12 = fVar12 + fVar19;
    }
    lVar9 = DAT_1018450c8;
    fVar12 = fVar12 * 0.1;
    fVar19 = SQRT(fVar12 * fVar12 + fStack_74 * fStack_74 + local_78 * local_78);
    if (fVar19 <= 1e-10) {
      fVar12 = 0.0;
      local_78 = 0.0;
      fStack_74 = 1.0;
    }
    else {
      fVar19 = 1.0 / fVar19;
      local_78 = local_78 * fVar19;
      fStack_74 = fStack_74 * fVar19;
      fVar12 = fVar12 * fVar19;
    }
    iVar10 = *(int *)(DAT_1018450c8 + 8);
    if (iVar10 < 1) {
      uVar8 = 0;
    }
    else {
      uVar8 = 0;
      do {
        if (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar8 >> 4) * 8) + 8 +
                    (ulong)(uVar8 & 0xf) * 0x94a0) != 0) break;
        uVar8 = uVar8 + 1;
      } while ((int)uVar8 < iVar10);
    }
    local_34 = 0.0;
    if ((int)uVar8 < iVar10) {
      fVar19 = (float)_powf(fVar13,0x3ff9999a);
      lVar6 = *(long *)(lVar9 + 0x28);
      local_3c = 0.0;
      local_34 = 0.0;
      do {
        lVar1 = *(long *)(lVar6 + (ulong)(uVar8 >> 4) * 8);
        lVar11 = (ulong)(uVar8 & 0xf) * 0x94a0;
        if (*(int *)(lVar1 + 0x2c + lVar11) == 0) {
          cVar3 = FUN_100a738a4(param_1,lVar1 + lVar11);
          if (((cVar3 != '\0') && (*(int *)(lVar1 + 0x34 + lVar11) == 1)) &&
             (*(int *)(lVar1 + 0xc + lVar11) != *(int *)(param_1 + 0xc))) {
            uVar7 = *(undefined8 *)(lVar1 + 0x44 + lVar11);
            fVar17 = *(float *)(lVar1 + 0x4c + lVar11) - *(float *)(param_1 + 0x4c);
            fVar14 = fVar17;
            if (*(char *)(param_1 + 0x138) != '\0') {
              fVar14 = fVar17 + 0.6;
            }
            fVar20 = (float)uVar7 - (float)*(undefined8 *)(param_1 + 0x44);
            fVar22 = (float)((ulong)uVar7 >> 0x20) -
                     (float)((ulong)*(undefined8 *)(param_1 + 0x44) >> 0x20);
            if (*(char *)(lVar1 + 0x138 + lVar11) != '\0') {
              fVar14 = fVar14 + -0.6;
            }
            fVar15 = SQRT(fVar17 * fVar17 + fVar22 * fVar22 + fVar20 * fVar20);
            fVar18 = 0.0;
            fVar21 = 0.0;
            fVar23 = 1.0;
            if (1e-10 < fVar15) {
              fVar18 = 1.0 / fVar15;
              fVar21 = fVar20 * fVar18;
              fVar23 = fVar22 * fVar18;
              fVar18 = fVar17 * fVar18;
            }
            if (0.1 < fVar13) {
              fVar17 = (fVar15 * 5.1) / fVar19;
              fVar20 = fVar14 / (fVar13 * fVar13);
              if (fVar14 <= 0.0) {
                fVar14 = fVar17 + fVar20 * 0.2;
                fVar17 = 0.0;
                if (0.0 <= fVar14) {
                  fVar17 = fVar14;
                }
              }
              else {
                fVar17 = fVar17 + fVar20;
              }
              fVar14 = 1.0;
              if (fVar17 <= 1.0) {
                fVar14 = fVar17;
              }
              fVar18 = fVar18 + fVar14;
            }
            fVar14 = fVar23 * fStack_74 + fVar21 * local_78 + fVar18 * 0.1 * fVar12;
            if (0.2 < fVar14) {
              fVar17 = *(float *)(lVar1 + 0x9200 + lVar11);
              uVar7 = *(undefined8 *)(lVar1 + 0x9204 + lVar11);
              fVar20 = (float)uVar7;
              fVar22 = (float)((ulong)uVar7 >> 0x20);
              fVar17 = SQRT(1.0 - fVar14 * fVar14) -
                       (SQRT(fVar22 * fVar22 + fVar17 * fVar17 + fVar20 * fVar20) * 0.4 + 0.4) /
                       (fVar15 + 0.2);
              fVar14 = 0.0;
              if (0.0 <= fVar17) {
                fVar14 = fVar17;
              }
              if (fVar16 < fVar15) {
                fVar14 = fVar14 * ((((fVar15 - fVar16) + 25.0) * 1.3) / 25.0);
              }
              fVar14 = (0.3 - fVar14) / 0.3;
              fVar14 = (float)(~-(uint)(fVar14 < 0.01) & (uint)fVar14);
              fVar14 = fVar14 * fVar14;
              fVar14 = fVar14 * fVar14;
              if (0.7 < fVar14) {
                local_34 = local_34 + fVar14;
                if (local_3c < fVar14) {
                  *param_3 = uVar8;
                  iVar10 = *(int *)(lVar9 + 8);
                  local_3c = fVar14;
                }
              }
            }
          }
        }
        do {
          uVar8 = uVar8 + 1;
          if (iVar10 <= (int)uVar8) break;
        } while (*(int *)(*(long *)(lVar6 + (ulong)(uVar8 >> 4) * 8) + 8 +
                         (ulong)(uVar8 & 0xf) * 0x94a0) == 0);
      } while ((int)uVar8 < iVar10);
    }
    cVar3 = (0.9 < local_34) + '\x01';
  }
  return cVar3;
}

