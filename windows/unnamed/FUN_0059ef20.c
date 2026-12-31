// FUN_0059ef20  Windows 0x59ef20

void __thiscall
FUN_0059ef20(int param_1,int *param_2,int *param_3,int *param_4,float *param_5,int *param_6,
            int *param_7,char *param_8)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined *puVar8;
  int iVar9;
  undefined *puVar10;
  char cVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  undefined *puVar15;
  int iVar16;
  float10 fVar17;
  undefined4 *puVar18;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  int local_3c;
  int local_38;
  int local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  piVar4 = param_4;
  iVar13 = DAT_008b82a0;
  iVar6 = *(int *)(DAT_008b82a0 + 0x19390);
  iVar16 = 0;
  local_34 = 0;
  if (iVar6 == 1) {
    fVar2 = *(float *)(DAT_008b82a0 + 0x193d0);
  }
  else if (iVar6 == 3) {
    fVar2 = *(float *)(DAT_008b82a0 + 0x193d8);
  }
  else {
    fVar2 = *(float *)(DAT_008b82a0 + 0x193d4);
  }
  if (iVar6 == 1) {
    fVar3 = *(float *)(DAT_008b82a0 + 0x193e8);
  }
  else if (iVar6 == 3) {
    fVar3 = *(float *)(DAT_008b82a0 + 0x193f0);
  }
  else {
    fVar3 = *(float *)(DAT_008b82a0 + 0x193ec);
  }
  param_5 = (float *)(*param_5 / fVar2);
  if (0.0 <= (float)param_5) {
    if (!NAN((float)param_5) && 1.0 < (float)param_5 != ((float)param_5 == 1.0)) {
      param_5 = (float *)0x3f800000;
    }
  }
  else {
    param_5 = (float *)0x0;
  }
  local_4c = 1.0 - (float)param_5 * (1.0 - fVar3);
  if (iVar6 == 1) {
    param_5 = *(float **)(DAT_008b82a0 + 0x193dc);
  }
  else if (iVar6 == 3) {
    param_5 = *(float **)(DAT_008b82a0 + 0x193e4);
  }
  else {
    param_5 = *(float **)(DAT_008b82a0 + 0x193e0);
  }
  fVar2 = (float)param_5 * local_4c;
  local_3c = param_1;
  if (((char)*param_7 == '\0') || (*param_8 == '\0')) {
    param_5 = (float *)0x0;
    param_7 = param_2 + *param_3 * 0x26 + 3;
    if (param_7[0x25] != 0) {
      param_5 = *(float **)(param_7[0x25] + (*param_4 * 0x1a4 + param_4[1]) * 4);
    }
    iVar6 = *param_6;
    if (iVar6 == 0) {
      fVar3 = (float)param_5 + fVar2;
      if (fVar3 <= 1.0) {
        param_4 = (int *)fVar3;
      }
      else {
        param_4 = (int *)0x3f800000;
      }
      uVar12 = 0;
      iVar6 = *param_3 + 1;
      iVar13 = *param_2 + -2;
      param_6 = (int *)((uint)fVar3 & 0xffffff00);
      if (iVar6 < iVar13) {
        if (3 < iVar13 - iVar6) {
          piVar7 = param_2 + iVar6 * 0x26 + 0x4e;
          iVar16 = ((iVar13 - iVar6) - 4U >> 2) + 1;
          iVar6 = iVar6 + iVar16 * 4;
          do {
            param_5 = (float *)0x0;
            if (piVar7[-0x26] != 0) {
              param_5 = *(float **)(piVar7[-0x26] + (*piVar4 * 0x1a4 + piVar4[1]) * 4);
            }
            if (0.98 < (float)param_5) {
              param_6 = (int *)CONCAT31(param_6._1_3_,1);
            }
            param_5 = (float *)0x0;
            if (*piVar7 != 0) {
              param_5 = *(float **)(*piVar7 + (*piVar4 * 0x1a4 + piVar4[1]) * 4);
            }
            if (0.98 < (float)param_5) {
              param_6 = (int *)CONCAT31(param_6._1_3_,1);
            }
            param_5 = (float *)0x0;
            if (piVar7[0x26] != 0) {
              param_5 = *(float **)(piVar7[0x26] + (*piVar4 * 0x1a4 + piVar4[1]) * 4);
            }
            if (0.98 < (float)param_5) {
              param_6 = (int *)CONCAT31(param_6._1_3_,1);
            }
            param_5 = (float *)0x0;
            if (piVar7[0x4c] != 0) {
              param_5 = *(float **)(piVar7[0x4c] + (*piVar4 * 0x1a4 + piVar4[1]) * 4);
            }
            if ((float)param_5 <= 0.98) {
              uVar12 = (uint)param_6 & 0xff;
            }
            else {
              uVar12 = 1;
              param_6 = (int *)CONCAT31(param_6._1_3_,1);
            }
            piVar7 = piVar7 + 0x98;
            iVar16 = iVar16 + -1;
          } while (iVar16 != 0);
        }
        cVar11 = (char)uVar12;
        if (iVar6 < iVar13) {
          piVar7 = param_2 + iVar6 * 0x26 + 0x28;
          iVar13 = iVar13 - iVar6;
          do {
            param_5 = (float *)0x0;
            if (*piVar7 != 0) {
              param_5 = *(float **)(*piVar7 + (*piVar4 * 0x1a4 + piVar4[1]) * 4);
            }
            if (0.98 < (float)param_5) {
              uVar12 = 1;
            }
            cVar11 = (char)uVar12;
            piVar7 = piVar7 + 0x26;
            iVar13 = iVar13 + -1;
          } while (iVar13 != 0);
        }
        if (cVar11 == '\0') goto LAB_0059f43f;
        puVar18 = &param_6;
        param_6 = (int *)0x3f800000;
      }
      else {
LAB_0059f43f:
        if (*param_8 == '\0') goto LAB_0059fa25;
        puVar18 = &param_4;
      }
      piVar7 = piVar4 + 1;
      FUN_0059edf0(piVar4,piVar7,puVar18);
      if ((*param_8 != '\0') && (iVar6 = *param_3 + 1, iVar6 < *param_2 + -2)) {
        piVar14 = param_2 + iVar6 * 0x26 + 0x28;
        do {
          if ((*piVar14 != 0) &&
             (fVar3 = *(float *)(*piVar14 + (*piVar4 * 0x1a4 + *piVar7) * 4), 0.0 < fVar3)) {
            param_3 = (int *)(fVar3 - fVar2);
            if (0.0 <= (float)param_3) {
              if (fVar3 <= (float)param_3) {
                param_3 = (int *)fVar3;
              }
            }
            else {
              param_3 = (int *)0x0;
            }
            if (*piVar14 == 0) {
              if ((float)param_3 == 0.0) goto LAB_0059f53a;
              iVar13 = FUN_00623e32();
              *piVar14 = iVar13;
              FUN_0059ece0();
            }
            *(int **)(*piVar14 + (*piVar4 * 0x1a4 + *piVar7) * 4) = param_3;
          }
LAB_0059f53a:
          iVar6 = iVar6 + 1;
          piVar14 = piVar14 + 0x26;
        } while (iVar6 < *param_2 + -2);
      }
      goto LAB_0059fa25;
    }
    if (iVar6 == 1) {
      iVar6 = *(int *)(DAT_008b82a0 + 0x19404);
      if (iVar6 == 1) {
        param_2 = (int *)((float)param_5 - fVar2);
      }
      else if (iVar6 == 0) {
        param_2 = (int *)((float)param_5 + fVar2);
      }
      else if (iVar6 == 2) {
        iVar13 = *param_4;
        param_2 = (int *)0x0;
        iVar16 = param_4[1] + 1;
        iVar6 = 0;
        if ((((-1 < iVar13) && (iVar13 < *(int *)(param_1 + 0x9f8))) && (-1 < iVar16)) &&
           (iVar16 < *(int *)(param_1 + 0x9fc))) {
          iVar6 = 1;
          iVar5 = (iVar13 * 0xfb + iVar16) * 0x94;
          param_2 = (int *)(*(float *)(iVar5 + 0xa90 + param_1) +
                            *(float *)(iVar5 + 0xa8c + param_1) + 0.0);
        }
        iVar5 = iVar13 + 1;
        if (-1 < iVar5) {
          if (((iVar5 < *(int *)(param_1 + 0x9f8)) && (-1 < iVar16)) &&
             (iVar16 < *(int *)(param_1 + 0x9fc))) {
            iVar6 = iVar6 + 1;
            iVar9 = (iVar5 * 0xfb + iVar16) * 0x94;
            param_2 = (int *)(*(float *)(iVar9 + 0xa90 + param_1) +
                              *(float *)(iVar9 + 0xa8c + param_1) + (float)param_2);
          }
          if (((-1 < iVar5) && (iVar5 < *(int *)(param_1 + 0x9f8))) &&
             ((iVar9 = param_4[1], -1 < iVar9 && (iVar9 < *(int *)(param_1 + 0x9fc))))) {
            iVar9 = (iVar5 * 0xfb + iVar9) * 0x94;
            param_2 = (int *)(*(float *)(iVar9 + 0xa90 + param_1) +
                              *(float *)(iVar9 + 0xa8c + param_1) + (float)param_2);
            iVar6 = iVar6 + 1;
          }
        }
        iVar9 = param_4[1] + -1;
        if ((((-1 < iVar5) && (iVar5 < *(int *)(param_1 + 0x9f8))) && (-1 < iVar9)) &&
           (iVar9 < *(int *)(param_1 + 0x9fc))) {
          iVar5 = (iVar5 * 0xfb + iVar9) * 0x94;
          param_2 = (int *)(*(float *)(iVar5 + 0xa90 + param_1) +
                            *(float *)(iVar5 + 0xa8c + param_1) + (float)param_2);
          iVar6 = iVar6 + 1;
        }
        if (((-1 < iVar13) && (iVar13 < *(int *)(param_1 + 0x9f8))) &&
           ((-1 < iVar9 && (iVar9 < *(int *)(param_1 + 0x9fc))))) {
          iVar5 = (iVar13 * 0xfb + iVar9) * 0x94;
          param_2 = (int *)(*(float *)(iVar5 + 0xa90 + param_1) +
                            *(float *)(iVar5 + 0xa8c + param_1) + (float)param_2);
          iVar6 = iVar6 + 1;
        }
        iVar5 = iVar13 + -1;
        if (-1 < iVar5) {
          if (((iVar5 < *(int *)(param_1 + 0x9f8)) && (-1 < iVar9)) &&
             (iVar9 < *(int *)(param_1 + 0x9fc))) {
            iVar6 = iVar6 + 1;
            iVar9 = (iVar5 * 0xfb + iVar9) * 0x94;
            param_2 = (int *)(*(float *)(iVar9 + 0xa90 + param_1) +
                              *(float *)(iVar9 + 0xa8c + param_1) + (float)param_2);
          }
          if (-1 < iVar5) {
            if (((iVar5 < *(int *)(param_1 + 0x9f8)) && (iVar9 = param_4[1], -1 < iVar9)) &&
               (iVar9 < *(int *)(param_1 + 0x9fc))) {
              iVar6 = iVar6 + 1;
              iVar9 = (iVar5 * 0xfb + iVar9) * 0x94;
              param_2 = (int *)(*(float *)(iVar9 + 0xa90 + param_1) +
                                *(float *)(iVar9 + 0xa8c + param_1) + (float)param_2);
            }
            if (((-1 < iVar5) && (iVar5 < *(int *)(param_1 + 0x9f8))) &&
               ((-1 < iVar16 && (iVar16 < *(int *)(param_1 + 0x9fc))))) {
              iVar16 = (iVar5 * 0xfb + iVar16) * 0x94;
              param_2 = (int *)(*(float *)(iVar16 + 0xa90 + param_1) +
                                *(float *)(iVar16 + 0xa8c + param_1) + (float)param_2);
              iVar6 = iVar6 + 1;
            }
          }
        }
        if (((-1 < iVar13) && (iVar13 < *(int *)(param_1 + 0x9f8))) &&
           ((iVar16 = param_4[1], -1 < iVar16 && (iVar16 < *(int *)(param_1 + 0x9fc))))) {
          iVar6 = iVar6 + 1;
          iVar16 = (iVar13 * 0xfb + iVar16) * 0x94;
          param_2 = (int *)(*(float *)(iVar16 + 0xa90 + param_1) +
                            *(float *)(iVar16 + 0xa8c + param_1) + (float)param_2);
        }
        iVar13 = (iVar13 * 0xfb + param_4[1]) * 0x94;
        param_3 = (int *)(*(float *)(iVar13 + 0xa90 + param_1) +
                         *(float *)(iVar13 + 0xa8c + param_1));
        param_2 = (int *)(((fVar2 * ((float)param_3 + (float)param_2)) / (float)(iVar6 + 1) +
                           (float)param_3 * (1.0 - fVar2) + (float)param_5) - (float)param_3);
      }
      else {
        iVar6 = (*param_4 * 0xfb + param_4[1]) * 0x94;
        fVar3 = (float)param_5 + *(float *)(iVar6 + 0xa8c + param_1);
        pfVar1 = (float *)(iVar6 + 0xa8c + param_1);
        if (fVar3 <= *(float *)(DAT_008b82a0 + 0x19408)) {
          if (fVar2 <= *(float *)(DAT_008b82a0 + 0x19408) - fVar3) {
            param_2 = (int *)((float)param_5 + fVar2);
          }
          else {
            param_2 = (int *)(*(float *)(DAT_008b82a0 + 0x19408) - *pfVar1);
          }
        }
        else if (fVar2 <= fVar3 - *(float *)(DAT_008b82a0 + 0x19408)) {
          param_2 = (int *)((float)param_5 - fVar2);
        }
        else {
          param_2 = (int *)(*(float *)(DAT_008b82a0 + 0x19408) - *pfVar1);
        }
      }
      FUN_0059edf0(param_4,param_4 + 1,&param_2);
      goto LAB_0059fa25;
    }
    if (iVar6 != 2) goto LAB_0059fa25;
    param_2 = (int *)0xffffffff;
    if (param_7[0x25] != 0) {
      param_2 = *(int **)(param_7[0x25] + (*param_4 * 0x1a4 + param_4[1]) * 4);
    }
    FUN_0041eb90(&local_4c,(byte *)&param_2);
    param_2 = (int *)(1.0 - fVar2);
    local_20 = fVar2 * *(float *)(iVar13 + 0x193f4);
    local_1c = *(float *)(iVar13 + 0x193f8) * fVar2;
    local_18 = fVar2 * *(float *)(iVar13 + 0x193fc);
    local_10 = (float)param_2 * local_4c;
    local_c = local_48 * (float)param_2;
    local_8 = (float)param_2 * local_44;
    local_4c = local_10 + local_20;
    local_48 = local_c + local_1c;
    local_40 = local_24;
    local_44 = local_8 + local_18;
    local_30 = local_4c;
    local_2c = local_48;
    local_28 = local_44;
    param_2 = (int *)FUN_0041ea90(&local_4c);
  }
  else {
    iVar6 = *param_6;
    if (iVar6 == 0) {
      if (*param_2 + -2 < 1) {
        local_34 = 4;
      }
      else {
        piVar7 = param_4 + 1;
        piVar14 = param_2 + 0x28;
        do {
          param_3 = (int *)0x0;
          if (*piVar14 != 0) {
            param_3 = *(int **)(*piVar14 + (*piVar4 * 0x1a4 + *piVar7) * 4);
          }
          param_3 = (int *)((float)param_3 - fVar2);
          if ((float)param_3 < 0.0) {
            param_3 = (int *)0.0;
          }
          FUN_0059edf0(piVar4,piVar7,&param_3);
          iVar16 = iVar16 + 1;
          piVar14 = piVar14 + 0x26;
        } while (iVar16 < *param_2 + -2);
        local_34 = 4;
      }
      goto LAB_0059fa25;
    }
    if (iVar6 == 1) {
      piVar7 = param_4 + 1;
      fVar17 = (float10)FUN_0059ee80(param_4,piVar7);
      param_2 = (int *)(float)(((float10)1 - (float10)fVar2) * fVar17);
      param_3 = (int *)0x0;
      fVar17 = (float10)FUN_004176f0(&param_3,&param_2);
      param_2 = (int *)(float)fVar17;
      FUN_0059edf0(piVar4,piVar7,&param_2);
      goto LAB_0059fa25;
    }
    if (iVar6 != 2) goto LAB_0059fa25;
    param_2 = (int *)FUN_0059ee50(param_4,param_4 + 1);
    FUN_0041eb90(&local_4c,(byte *)&param_2);
    param_3 = (int *)(1.0 - fVar2);
    local_20 = (float)param_3 * local_4c;
    local_1c = local_48 * (float)param_3;
    local_18 = (float)param_3 * local_44;
    local_4c = local_20 + fVar2;
    local_48 = local_1c + fVar2;
    local_40 = local_24;
    local_44 = local_18 + fVar2;
    param_2 = (int *)fVar2;
    local_30 = local_4c;
    local_2c = local_48;
    local_28 = local_44;
    local_10 = fVar2;
    local_c = fVar2;
    local_8 = fVar2;
    param_2 = (int *)FUN_0041ea90(&local_4c);
  }
  FUN_0059ed70(piVar4,piVar4 + 1,&param_2);
LAB_0059fa25:
  iVar13 = local_3c;
  iVar6 = *(int *)(&DAT_00f9310c + local_3c);
  iVar16 = *piVar4 / iVar6;
  if (iVar16 < 0) {
    local_3c = 0;
  }
  else if (iVar16 < *(int *)(&DAT_00fb4d20 + local_3c)) {
    local_3c = iVar16;
  }
  else {
    local_3c = *(int *)(&DAT_00fb4d20 + local_3c) + -1;
  }
  local_38 = piVar4[1] / iVar6;
  if (local_38 < 0) {
    local_38 = 0;
  }
  else if (*(int *)(&DAT_00fb4d24 + iVar13) <= local_38) {
    local_38 = *(int *)(&DAT_00fb4d24 + iVar13) + -1;
  }
  local_4c = (float)((*piVar4 + 1) / iVar6);
  if ((int)local_4c < 0) {
    local_4c = 0.0;
  }
  else if (*(int *)(&DAT_00fb4d20 + iVar13) <= (int)local_4c) {
    local_4c = (float)(*(int *)(&DAT_00fb4d20 + iVar13) + -1);
  }
  iVar16 = (piVar4[1] + 1) / iVar6;
  if (iVar16 < 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(&DAT_00fb4d24 + iVar13) + -1;
    if (iVar16 < *(int *)(&DAT_00fb4d24 + iVar13)) {
      iVar5 = iVar16;
    }
  }
  iVar16 = (*piVar4 + -1) / iVar6;
  if (iVar16 < 0) {
    iVar16 = 0;
  }
  else if (*(int *)(&DAT_00fb4d20 + iVar13) <= iVar16) {
    iVar16 = *(int *)(&DAT_00fb4d20 + iVar13) + -1;
  }
  iVar6 = (piVar4[1] + -1) / iVar6;
  if (iVar6 < 0) {
    iVar6 = 0;
  }
  else if (*(int *)(&DAT_00fb4d24 + iVar13) <= iVar6) {
    iVar6 = *(int *)(&DAT_00fb4d24 + iVar13) + -1;
  }
  if (local_34 < 0xf) {
    iVar9 = local_34 * 5;
    puVar15 = &DAT_00fb53d0 + iVar13 + iVar6 + (iVar16 + iVar9) * 5;
    puVar10 = &DAT_00fb53d0 + iVar13 + iVar5 + ((int)local_4c + iVar9) * 5;
    puVar8 = &DAT_00fb53d0 + iVar13 + local_38 + (iVar9 + local_3c) * 5;
    local_34 = 0xf - local_34;
    do {
      *puVar8 = 1;
      *puVar10 = 1;
      *puVar15 = 1;
      puVar8 = puVar8 + 0x19;
      puVar10 = puVar10 + 0x19;
      puVar15 = puVar15 + 0x19;
      local_34 = local_34 + -1;
    } while (local_34 != 0);
  }
  return;
}

