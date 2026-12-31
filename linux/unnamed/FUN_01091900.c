// FUN_01091900  Linux 0x1091900

void FUN_01091900(Agent *param_1,char *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  long *plVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int local_5c;
  
  lVar2 = Agent::get_ai_face(param_1);
  iVar9 = *(int *)(param_1 + 0x8b60);
  if (lVar2 == *(long *)(param_1 + (long)(iVar9 + -1) * 8 + 0xb58)) goto LAB_010919c9;
  if (lVar2 != 0) {
    iVar10 = *(int *)(lVar2 + 0x70);
    plVar5 = (long *)(lVar2 + 0x50);
    fVar13 = *(float *)(param_1 + 0x48);
    fVar14 = *(float *)(param_1 + 0x44);
    iVar4 = 0;
LAB_01091958:
    if (iVar4 < iVar10) goto code_r0x01091960;
    lVar8 = *(long *)(lVar2 + 0x50);
    if (1.5 <= ABS(*(float *)(param_1 + 0x4c) -
                   (*(float *)(lVar8 + 0x10) -
                   ((fVar13 - *(float *)(lVar8 + 0xc)) * *(float *)(lVar2 + 0x48) +
                   (fVar14 - *(float *)(lVar8 + 8)) * *(float *)(lVar2 + 0x44)) /
                   *(float *)(lVar2 + 0x4c)))) goto LAB_010919b4;
    local_5c = *(int *)(param_1 + 0x8b5c);
    iVar4 = local_5c + 1;
    if (iVar4 < iVar9) {
      lVar8 = *(long *)(param_1 + (long)iVar4 * 8 + 0xb58);
      lVar3 = (long)iVar4 * 0x18;
      fVar19 = *(float *)(param_1 + lVar3 + 0x2b58);
      fVar20 = *(float *)(param_1 + lVar3 + 0x2b5c);
      fVar15 = *(float *)(param_1 + lVar3 + 0x2b60);
    }
    else {
      fVar19 = *(float *)(param_1 + 0xa44);
      lVar8 = *(long *)(param_1 + 0xa68);
      fVar20 = *(float *)(param_1 + 0xa48);
      fVar15 = *(float *)(param_1 + 0xa4c);
    }
    fVar16 = 50.0;
    if (*param_2 != '\0') {
      fVar16 = 16.0;
    }
    if (iVar10 < 1) {
      bVar11 = false;
    }
    else {
      lVar3 = 0;
      bVar11 = false;
      do {
        if (*(long *)(lVar2 + 0x78 + lVar3 * 8) == lVar8) {
          bVar11 = true;
        }
        lVar3 = lVar3 + 1;
      } while ((int)lVar3 < iVar10);
    }
    fVar12 = *(float *)(param_1 + 0x4c) - fVar15;
    fVar13 = fVar12 * fVar12 +
             (fVar13 - fVar20) * (fVar13 - fVar20) + (fVar14 - fVar19) * (fVar14 - fVar19);
    fVar14 = SQRT(fVar13);
    if (NAN(fVar14)) {
      fVar14 = sqrtf(fVar13);
      local_5c = *(int *)(param_1 + 0x8b5c);
      iVar9 = *(int *)(param_1 + 0x8b60);
    }
    if (((fVar16 <= fVar14 + ABS(*(float *)(param_1 + 0x4c) - fVar15) * 10.0) && (lVar2 != lVar8))
       && (!bVar11)) goto LAB_010919ba;
    if (lVar8 != 0) {
      fVar13 = *(float *)(param_1 + 0x44);
      fVar15 = fVar15 - *(float *)(param_1 + 0x4c);
      fVar14 = *(float *)(param_1 + 0x48);
      fVar19 = fVar19 - fVar13;
      fVar20 = fVar20 - fVar14;
      if (0.0001 <= fVar15 * fVar15 + fVar20 * fVar20 + fVar19 * fVar19) {
        iVar10 = 0;
        bVar11 = false;
        lVar3 = 0;
LAB_01091bb0:
        do {
          if (((lVar2 == 0 || lVar8 == lVar2) || bVar11) || (iVar10 == 10)) goto LAB_01091cf4;
          iVar10 = iVar10 + 1;
          plVar5 = (long *)(lVar2 + 0x50);
          iVar4 = 1;
          for (iVar6 = 0; lVar7 = lVar3, iVar6 < *(int *)(lVar2 + 0x70); iVar6 = iVar6 + 1) {
            lVar7 = plVar5[-10];
            if (lVar7 != lVar3) {
              fVar15 = *(float *)(*plVar5 + 0xc);
              fVar16 = *(float *)(*plVar5 + 8);
              lVar1 = *(long *)(lVar2 + 0x50 + (long)(iVar4 % *(int *)(lVar2 + 0x70)) * 8);
              fVar17 = *(float *)(lVar1 + 0xc) - fVar15;
              fVar18 = *(float *)(lVar1 + 8) - fVar16;
              fVar12 = ((fVar13 - fVar16) * fVar20 - (fVar14 - fVar15) * fVar19) /
                       (fVar20 * fVar18 - fVar19 * fVar17);
              if ((0.1 <= fVar12) && (fVar12 <= 0.9)) {
                if (fVar19 <= -1e-06 || 1e-06 <= fVar19) {
                  fVar15 = ((fVar18 * fVar12 + fVar16) - fVar13) / fVar19;
                }
                else {
                  fVar15 = ((fVar15 + fVar12 * fVar17) - fVar14) / fVar20;
                }
                if ((0.0 <= fVar15) && (fVar15 <= 1.0)) {
                  lVar1 = *(long *)(lVar2 + 0x78 + (long)iVar6 * 8);
                  if (lVar1 != 0) {
                    bVar11 = *(char *)(lVar1 + 0xa4) == '\0';
                    lVar3 = lVar7;
                    if (*(char *)(lVar1 + 0xa4) != '\0') {
                      lVar2 = lVar1;
                    }
                    goto LAB_01091bb0;
                  }
                  break;
                }
              }
            }
            iVar4 = iVar4 + 1;
            plVar5 = plVar5 + 1;
          }
          bVar11 = true;
          lVar3 = lVar7;
        } while( true );
      }
    }
    goto LAB_01091d00;
  }
LAB_010919b4:
  local_5c = *(int *)(param_1 + 0x8b5c);
  goto LAB_010919ba;
code_r0x01091960:
  iVar4 = iVar4 + 1;
  lVar8 = *plVar5;
  plVar5 = plVar5 + 1;
  fVar20 = *(float *)(lVar8 + 0xc);
  fVar15 = *(float *)(lVar8 + 8);
  lVar8 = *(long *)(lVar2 + 0x50 + (long)(iVar4 % iVar10) * 8);
  if ((*(float *)(lVar8 + 8) - fVar15) * (fVar13 - fVar20) -
      (*(float *)(lVar8 + 0xc) - fVar20) * (fVar14 - fVar15) < 0.0) goto LAB_010919b4;
  goto LAB_01091958;
LAB_01091cf4:
  if (lVar8 != lVar2) goto LAB_010919ba;
LAB_01091d00:
  local_5c = local_5c + 1;
  *(int *)(param_1 + 0x8b5c) = local_5c;
LAB_010919ba:
  if (local_5c < iVar9) {
    return;
  }
  *(undefined4 *)(param_1 + 0x8b5c) = 0;
LAB_010919c9:
  *(undefined4 *)(param_1 + 0x8b58) = 0;
  *(undefined4 *)(param_1 + 0xa78) = 0;
  return;
}

