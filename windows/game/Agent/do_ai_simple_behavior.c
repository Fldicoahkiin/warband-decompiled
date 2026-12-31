// Agent::do_ai_simple_behavior()  Windows 0x4d5490

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004d5490(void *param_1)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  float fVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  uint extraout_EDX;
  void *pvVar12;
  float *this;
  float *pfVar13;
  int iVar14;
  float10 fVar15;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float fVar16;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  char local_96;
  char local_95;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined8 local_80;
  char local_71;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  double local_40;
  float local_38;
  float local_34;
  int local_30;
  int local_2c;
  float local_28 [4];
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  piVar10 = DAT_008b829c;
  iVar6 = 0;
  if (*(int *)((int)param_1 + 0x7bc) < 0) {
    if (-1 < *(int *)((int)param_1 + 0x298)) {
      iVar6 = *(int *)(*(int *)((int)param_1 + 0x298) * 0xfc8 + 0x2cc +
                      *(int *)(DAT_008b82a0 + 0x140f0));
    }
  }
  else {
    iVar6 = *(int *)((int)param_1 + 0x7bc);
  }
  iVar11 = *(int *)((int)param_1 + 0x7b8);
  if (DAT_00dd8048 == 0) {
    if ((iVar11 < 0) || (7 < iVar11)) {
      iVar11 = 7;
    }
  }
  else if ((iVar11 < 0) || (0xfa < iVar11)) {
    iVar11 = 0xfa;
  }
  fVar16 = *(float *)((int)param_1 + 0x5dbc);
  local_9c = (float)(iVar6 * 0x10b8 + DAT_008b829c[iVar11 * 5 + 0x28ac]);
  local_38 = -NAN;
  if ((-1 < (int)fVar16) && ((int)fVar16 < DAT_008b829c[2])) {
    if ((*(int *)(*(int *)(DAT_008b829c[8] + ((uint)fVar16 >> 4) * 4) + 4 +
                 ((uint)fVar16 & 0xf) * 0x6200) != 0) &&
       (*(int *)(*(int *)(DAT_008b829c[8] + ((uint)fVar16 >> 4) * 4) + 0x30 +
                ((uint)fVar16 & 0xf) * 0x6200) == 1)) {
      iVar6 = ((uint)fVar16 & 0xf) * 0x6200 + *(int *)(DAT_008b829c[8] + ((uint)fVar16 >> 4) * 4);
      local_90 = *(float *)(iVar6 + 0x40) - *(float *)((int)param_1 + 0x40);
      local_8c = *(float *)(iVar6 + 0x44) - *(float *)((int)param_1 + 0x44);
      local_88 = *(float *)(iVar6 + 0x48) - *(float *)((int)param_1 + 0x48);
      local_a0 = FUN_0040f340(&local_90);
      uVar7 = *(uint *)((int)param_1 + 0x96c);
      if ((((int)uVar7 < 0) || (piVar10[2] <= (int)uVar7)) ||
         (*(int *)(*(int *)(piVar10[8] + (uVar7 >> 4) * 4) + 4 + (uVar7 & 0xf) * 0x6200) == 0)) {
LAB_004d567d:
        cVar5 = FUN_004adcc0(iVar6);
        if (cVar5 != '\0') {
          *(float *)((int)param_1 + 0x96c) = fVar16;
          piVar10 = DAT_008b829c;
        }
      }
      else {
        pfVar13 = (float *)(*(int *)(piVar10[8] + (*(uint *)((int)param_1 + 0x96c) >> 4) * 4) + 0x40
                           + (*(uint *)((int)param_1 + 0x96c) & 0xf) * 0x6200);
        local_90 = *pfVar13 - *(float *)((int)param_1 + 0x40);
        local_8c = pfVar13[1] - *(float *)((int)param_1 + 0x44);
        local_88 = pfVar13[2] - *(float *)((int)param_1 + 0x48);
        local_38 = local_88 * local_88 + local_8c * local_8c + local_90 * local_90;
        fVar15 = (float10)FUN_00623ff0();
        local_38 = (float)fVar15;
        if (local_a0 + 1.0 < local_38) goto LAB_004d567d;
      }
      local_38 = fVar16;
    }
  }
  fVar16 = local_38;
  iVar6 = *(int *)((int)param_1 + 0x8ec);
  local_71 = '\0';
  local_96 = '\0';
  if (iVar6 == 1) {
    if ((*(byte *)((int)param_1 + 0x8e8) & 1) == 0) {
      *(uint *)((int)param_1 + 0x5988) = *(uint *)((int)param_1 + 0x5988) | 0x20;
      *(undefined4 *)((int)param_1 + 0x598c) = 0;
      piVar10 = DAT_008b829c;
    }
    else {
      uVar7 = *(uint *)((int)param_1 + 0x96c);
      if ((((int)uVar7 < 0) || (piVar10[2] <= (int)uVar7)) ||
         ((*(int *)(*(int *)(piVar10[8] + (uVar7 >> 4) * 4) + 4 + (uVar7 & 0xf) * 0x6200) == 0 ||
          ((*(int *)(*(int *)(piVar10[8] + (uVar7 >> 4) * 4) + 0x30 + (uVar7 & 0xf) * 0x6200) != 1
           || (fVar15 = (float10)FUN_004043b0(), fVar15 < (float10)0.10000000149011612)))))) {
        local_71 = '\x01';
      }
      uVar7 = *(uint *)((int)param_1 + 0x96c);
      if (((-1 < (int)uVar7) && ((int)uVar7 < piVar10[2])) &&
         (iVar6 = piVar10[8],
         *(int *)(*(int *)(iVar6 + (uVar7 >> 4) * 4) + 4 + (uVar7 & 0xf) * 0x6200) != 0)) {
        pfVar13 = (float *)(*(int *)(iVar6 + (uVar7 >> 4) * 4) + 0x40 + (uVar7 & 0xf) * 0x6200);
        local_90 = *(float *)((int)param_1 + 0x40) - *pfVar13;
        local_8c = *(float *)((int)param_1 + 0x44) - pfVar13[1];
        local_88 = *(float *)((int)param_1 + 0x48) - pfVar13[2];
        local_a0 = local_88 * local_88 + local_8c * local_8c + local_90 * local_90;
        fVar15 = (float10)FUN_00623ff0();
        local_a0 = (float)fVar15;
        local_40 = (double)CONCAT44(local_40._4_4_,local_a0);
        bVar2 = false;
        FUN_004a38d0((void *)((uVar7 & 0xf) * 0x6200 + *(int *)(iVar6 + (uVar7 >> 4) * 4)),
                     (int *)&local_80,0);
        if ((-1 < (int)(float)local_80) && (cVar5 = FUN_00490d70(), cVar5 != '\0')) {
          bVar2 = true;
        }
        if (((-1 < *(int *)((int)param_1 + 0x114)) ||
            (local_a0 = *(float *)((int)param_1 + 0x5f80) * *(float *)((int)param_1 + 0x5f80) +
                        *(float *)((int)param_1 + 0x5f78) * *(float *)((int)param_1 + 0x5f78) +
                        *(float *)((int)param_1 + 0x5f7c) * *(float *)((int)param_1 + 0x5f7c),
            local_a0 < 0.7)) ||
           ((local_40._0_4_ < 15.0 ||
            (((local_40._0_4_ < 100.0 && (*(int *)((int)param_1 + 0x5fa4) == 2)) || (bVar2)))))) {
          *(undefined4 *)((int)param_1 + 0x598c) = 2;
          piVar10 = (int *)FUN_004a38d0(param_1,(int *)&local_80,0);
          iVar6 = DAT_008b8554;
          if (((-1 < *piVar10) && (cVar5 = FUN_00490d70(), cVar5 != '\0')) &&
             ((piVar10 = (int *)FUN_004a38d0(param_1,(int *)&local_80,1), *piVar10 < 0 ||
              ((piVar10 = (int *)FUN_004a38d0(param_1,(int *)&local_80,1),
               *(char *)(*piVar10 * 0xc38 + iVar6 + 0xbd0) != '\a' ||
               (*(int *)((int)param_1 + 0x5e00) == 0)))))) {
            *(undefined4 *)((int)param_1 + 0x598c) = 0x22;
          }
        }
      }
      *(uint *)((int)param_1 + 0x5988) = *(uint *)((int)param_1 + 0x5988) | 0x20;
      local_96 = '\x01';
      piVar10 = DAT_008b829c;
    }
    goto LAB_004d5978;
  }
  if (iVar6 == 0xf) {
    *(undefined4 *)((int)param_1 + 0x59a0) = *(undefined4 *)((int)param_1 + 0x874);
    *(undefined4 *)((int)param_1 + 0x598c) = 1;
    *(undefined4 *)((int)param_1 + 0x59a4) = *(undefined4 *)((int)param_1 + 0x878);
    *(undefined4 *)((int)param_1 + 0x59a8) = *(undefined4 *)((int)param_1 + 0x87c);
    *(undefined4 *)((int)param_1 + 0x96c) = 0xffffffff;
    *(undefined4 *)((int)param_1 + 0x59ac) = *(undefined4 *)((int)param_1 + 0x880);
    piVar10 = DAT_008b829c;
    goto LAB_004d5978;
  }
  if (iVar6 == 4) {
    uVar7 = *(uint *)((int)param_1 + 0x96c);
    local_96 = '\x01';
    iVar6 = FUN_00474f50(uVar7);
    if ((iVar6 == 0) ||
       (*(int *)(*(int *)(piVar10[8] + (uVar7 >> 4) * 4) + 0x30 + (uVar7 & 0xf) * 0x6200) != 1)) {
      iVar6 = FUN_00474f50(fVar16);
      if ((iVar6 == 0) ||
         (*(int *)(*(int *)(piVar10[8] + ((uint)fVar16 >> 4) * 4) + 0x30 +
                  ((uint)fVar16 & 0xf) * 0x6200) != 1)) {
        iVar6 = FUN_004bf040(0x26,0x43960000);
        *(int *)((int)param_1 + 0x96c) = iVar6;
        piVar10 = DAT_008b829c;
        if (iVar6 == -1) {
          fVar16 = *(float *)((int)param_1 + 0x8f0);
          iVar6 = FUN_00474f50(fVar16);
          if ((iVar6 == 0) ||
             (*(int *)(*(int *)(piVar10[8] + ((uint)fVar16 >> 4) * 4) + 0x30 +
                      ((uint)fVar16 & 0xf) * 0x6200) != 1)) goto LAB_004d5a8d;
          goto LAB_004d5a81;
        }
      }
      else {
LAB_004d5a81:
        *(float *)((int)param_1 + 0x96c) = fVar16;
      }
      piVar10 = DAT_008b829c;
    }
LAB_004d5a8d:
    fVar15 = (float10)FUN_004043b0();
    local_a0 = (float)(3 - DAT_00861928);
    if (fVar15 < (float10)*(int *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x2c8 +
                                  *(int *)((int)param_1 + 0x298) * 0xfc8) *
                 (float10)0.013000000268220901 * (float10)(int)local_a0) {
      uVar7 = *(uint *)((int)param_1 + 0x96c);
      local_4c = 0.0;
      iVar6 = FUN_00474f50(uVar7);
      if ((iVar6 != 0) &&
         (*(int *)(*(int *)(piVar10[8] + (uVar7 >> 4) * 4) + 0x30 + (uVar7 & 0xf) * 0x6200) == 1)) {
        FUN_00410ae0((void *)((int)param_1 + 0x40),&local_90,
                     (float *)((uVar7 & 0xf) * 0x6200 + *(int *)(piVar10[8] + (uVar7 >> 4) * 4) +
                              0x40));
        fVar15 = (float10)FUN_00410a80();
        local_4c = (float)((float10)200.0 / fVar15);
      }
      uVar7 = FUN_004b6190();
      iVar6 = FUN_00474f50(uVar7);
      if ((iVar6 != 0) && (uVar7 != *(uint *)((int)param_1 + 0x96c))) {
        FUN_00410ae0((void *)((int)param_1 + 0x40),&local_90,
                     (float *)((uVar7 & 0xf) * 0x6200 + *(int *)(piVar10[8] + (uVar7 >> 4) * 4) +
                              0x40));
        fVar15 = (float10)FUN_00410a80();
        local_a0 = (float)fVar15;
        if (local_a0 < 100.0) {
          local_a0 = 100.0 / local_a0;
          if (local_4c < local_a0) {
            *(uint *)((int)param_1 + 0x96c) = uVar7;
            piVar10 = DAT_008b829c;
          }
        }
      }
    }
    fVar16 = *(float *)((int)param_1 + 0x96c);
    local_70 = fVar16;
    if (fVar16 == -NAN) {
      FUN_004a20e0();
      *(undefined4 *)((int)param_1 + 0x598c) = 0;
    }
    else {
      iVar6 = piVar10[8];
      if (*(int *)(*(int *)(iVar6 + ((uint)fVar16 >> 4) * 4) + 0x30 + ((uint)fVar16 & 0xf) * 0x6200)
          == 1) {
        FUN_00410ae0((void *)(*(int *)(iVar6 + ((uint)fVar16 >> 4) * 4) + 0x40 +
                             ((uint)fVar16 & 0xf) * 0x6200),&local_90,(float *)((int)param_1 + 0x40)
                    );
        local_4c = FUN_0040f340(&local_90);
        FUN_004a38d0((void *)(((uint)fVar16 & 0xf) * 0x6200 +
                             *(int *)(iVar6 + ((uint)fVar16 >> 4) * 4)),(int *)&local_80,0);
        bVar2 = false;
        if ((-1 < (int)(float)local_80) && (cVar5 = FUN_00490d70(), cVar5 != '\0')) {
          bVar2 = true;
        }
        *(undefined4 *)((int)param_1 + 0x598c) = 2;
        if (((!bVar2) && (15.0 < local_4c)) && (*(int *)((int)param_1 + 0x114) < 0)) {
          *(undefined4 *)((int)param_1 + 0x598c) = 0;
        }
        if (0.0 <= *(float *)((int)param_1 + 0x964)) {
          fVar16 = *(float *)((int)param_1 + 0x5dc8) * 30.0;
          if (fVar16 < *(float *)((int)param_1 + 0x964)) {
            *(float *)((int)param_1 + 0x964) = fVar16;
          }
        }
        else {
          *(undefined4 *)((int)param_1 + 0x964) = 0;
        }
        local_80 = 0.0;
        pfVar13 = (float *)(DAT_008b829c + 1);
        local_28[1] = 0.0;
        local_6c = 0.0;
        local_68 = 0.0;
        local_28[0] = 0.0;
        local_64 = 0.0;
        local_34 = 0.0;
        local_18 = 0.0;
        local_28[2] = 0.0;
        local_28[3] = local_60;
        local_c = local_60;
        local_14 = 0.0;
        local_10 = 0.0;
        local_a0 = -NAN;
        fVar8 = (float)FUN_0040f7b0((int *)pfVar13);
        fVar16 = *pfVar13;
        local_40 = (double)CONCAT44(local_40._4_4_,fVar8);
        local_a8 = fVar16;
        if ((int)fVar8 < (int)fVar16) {
          local_48 = (float)DAT_008b829c[8];
          do {
            iVar6 = ((uint)fVar8 & 0xf) * 0x6200 + *(int *)((int)local_48 + ((uint)fVar8 >> 4) * 4);
            if (*(int *)(iVar6 + 0x28) == 0) {
              if (((*(float *)(iVar6 + 8) != local_70) && (*(int *)(iVar6 + 0x30) == 1)) &&
                 (*(float *)(iVar6 + 8) != *(float *)((int)param_1 + 8))) {
                FUN_00410ae0((void *)(iVar6 + 0x40),&local_6c,(float *)((int)param_1 + 0x40));
                fVar16 = FUN_0040f340(&local_6c);
                iVar11 = 0;
                local_94 = 2.0 / (fVar16 + 2.0);
                local_94 = local_94 * local_94;
                cVar5 = FUN_004adcc0(iVar6);
                if (cVar5 != '\0') {
                  iVar11 = 1;
                  if (extraout_ST0 < (float10)5.0) {
                    local_34 = local_34 + 1.0;
                    local_a0 = fVar8;
                  }
                }
                local_28[iVar11 + -0x16] = local_94 + local_28[iVar11 + -0x16];
                local_90 = local_6c * local_94;
                local_8c = local_94 * local_68;
                local_88 = local_94 * local_64;
                local_28[iVar11 * 4] = local_28[iVar11 * 4] + local_90;
                local_28[iVar11 * 4 + 1] = local_28[iVar11 * 4 + 1] + local_8c;
                local_28[iVar11 * 4 + 2] = local_28[iVar11 * 4 + 2] + local_88;
                fVar16 = local_a8;
              }
            }
            FUN_0040f770(&local_40);
            fVar8 = local_40._0_4_;
          } while ((int)local_40._0_4_ < (int)fVar16);
        }
        fVar16 = local_a0;
        if ((10.0 < local_4c) && (-1 < (int)local_a0)) {
          pfVar13 = (float *)(*(int *)(DAT_008b829c[8] + ((uint)local_a0 >> 4) * 4) + 0x40 +
                             ((uint)local_a0 & 0xf) * 0x6200);
          local_90 = *pfVar13 - *(float *)((int)param_1 + 0x40);
          local_8c = pfVar13[1] - *(float *)((int)param_1 + 0x44);
          local_88 = pfVar13[2] - *(float *)((int)param_1 + 0x48);
          FUN_0040f340(&local_90);
          fVar15 = (float10)FUN_00410c60(&local_90,(int)param_1 + 0x8a8);
          if ((float10)-0.3 < fVar15) {
            *(float *)((int)param_1 + 0x96c) = fVar16;
          }
        }
        fVar16 = local_9c;
        bVar2 = false;
        if (*(int *)((int)local_9c + 4) == 1) {
          FUN_004a6990(&local_5c);
          local_90 = *(float *)((int)param_1 + 0x40) - local_5c;
          local_8c = *(float *)((int)param_1 + 0x44) - local_58;
          local_88 = *(float *)((int)param_1 + 0x48) - local_54;
          fVar8 = FUN_0040f340(&local_90);
          if (5.0 < fVar8) {
            local_a8 = 0.2;
            *(undefined4 *)((int)param_1 + 0x8ec) = 1;
            FUN_004c5370(&local_5c,&local_a8);
            bVar2 = true;
          }
        }
        if ((*(int *)((int)fVar16 + 4) == 2) &&
           (*(int *)((int)fVar16 + 0x5c) != *(int *)((int)param_1 + 8))) {
          FUN_004a6990(&local_5c);
          local_90 = *(float *)((int)param_1 + 0x40) - local_5c;
          local_8c = *(float *)((int)param_1 + 0x44) - local_58;
          local_88 = *(float *)((int)param_1 + 0x48) - local_54;
          fVar16 = FUN_0040f340(&local_90);
          if (8.0 < fVar16) {
            *(undefined4 *)((int)param_1 + 0x8ec) = 9;
            goto LAB_004d6503;
          }
        }
        if (!bVar2) {
          if (*(int *)((int)param_1 + 0x908) == 0) {
            local_94 = 0.0;
            if ((*(int *)((int)param_1 + 0x5db8) == 0) &&
               ((*(byte *)(DAT_008b829c + 0x3170) & 1) == 0)) {
              local_a8 = 0.3;
              local_48 = 0.05;
              local_a0 = local_80._4_4_ - (float)local_80;
              fVar15 = (float10)FUN_00416670(&local_a0,&local_48,&local_a8);
              local_80 = (double)(fVar15 * (float10)20.0 * (float10)_DAT_00860c90);
              fVar15 = (float10)FUN_004043b0();
              local_94 = (float)DAT_00861928 * 0.5 +
                         (40.0 - (float)*(int *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x2c8 +
                                                *(int *)((int)param_1 + 0x298) * 0xfc8)) * 0.012 +
                         (float)(fVar15 * (float10)local_80);
            }
            local_a8 = *(float *)((int)param_1 + 0x964) + local_94;
            *(float *)((int)param_1 + 0x964) = local_a8;
            if (0.0 <= local_a8) {
              fVar16 = *(float *)((int)param_1 + 0x5dc8) * 11.0;
              if (fVar16 < local_a8) {
                *(float *)((int)param_1 + 0x964) = fVar16;
              }
            }
            else {
              *(undefined4 *)((int)param_1 + 0x964) = 0;
            }
            if (((*(int *)((int)param_1 + 0x5db0) == 1) || (*(int *)((int)param_1 + 0x5db0) == 4))
               || (*(int *)((int)param_1 + 0x5db8) != 0)) {
              *(undefined4 *)((int)param_1 + 0x964) = 0;
            }
            FUN_004a38d0((void *)((*(uint *)((int)param_1 + 0x96c) & 0xf) * 0x6200 +
                                 *(int *)(DAT_008b829c[8] +
                                         (*(uint *)((int)param_1 + 0x96c) >> 4) * 4)),
                         (int *)&local_80,0);
            if ((((int)(float)local_80 < 0) || (cVar5 = FUN_00490d70(), cVar5 == '\0')) &&
               ((fVar16 = *(float *)((int)param_1 + 0x5dc8) * 10.0,
                fVar16 <= *(float *)((int)param_1 + 0x964) &&
                (*(float *)((int)param_1 + 0x964) = fVar16, *(int *)((int)param_1 + 0x5db8) == 0))))
            {
              *(undefined4 *)((int)param_1 + 0x908) = 1;
            }
            if (*(int *)((int)param_1 + 0x90c) == 0) {
              fVar15 = (float10)FUN_004043b0();
              local_a8 = 0.3 - local_34 * 0.05;
              if ((float10)local_a8 <= fVar15) goto LAB_004d6503;
            }
            *(undefined4 *)((int)param_1 + 0x90c) = *(undefined4 *)((int)param_1 + 0x908);
            if ((*(int *)((int)param_1 + 0x5db0) == 1) || (*(int *)((int)param_1 + 0x5db0) == 4)) {
              local_a8 = 0.2;
              pfVar13 = (float *)((int)param_1 + 0x5da0);
LAB_004d64fc:
              FUN_004b6f50(pfVar13,&local_a8);
            }
            else {
              local_a0 = -NAN;
              if (*(int *)(*DAT_008b829c + 100) != 0) {
                FUN_0049f8b0(*(undefined4 *)((int)param_1 + 0x40),
                             *(undefined4 *)((int)param_1 + 0x44),&local_a8,&local_a0);
              }
              if ((local_4c < 4.0) ||
                 ((*(int *)(*DAT_008b829c + 100) != 0 &&
                  ((*(int *)((int)param_1 + 0x334) == 0 ||
                   (*(float *)(*(int *)((int)param_1 + 0x334) + 4) != local_a0)))))) {
                FUN_004b6ac0(*(undefined4 *)((int)param_1 + 0x96c));
              }
              else {
                FUN_004b6ac0(*(undefined4 *)((int)param_1 + 0x96c));
              }
            }
          }
          else if (*(int *)((int)param_1 + 0x908) == 1) {
            local_a8 = 0.3;
            local_48 = 0.01;
            local_a0 = (float)local_80 * 1.3 - local_80._4_4_;
            local_40 = (double)*(float *)((int)param_1 + 0x964);
            fVar15 = (float10)FUN_00416670(&local_a0,&local_48,&local_a8);
            local_80 = (double)(fVar15 * (float10)20.0 * (float10)_DAT_00860c90);
            fVar15 = (float10)FUN_004043b0();
            local_a8 = (float)((float10)local_40 - fVar15 * (float10)local_80);
            *(float *)((int)param_1 + 0x964) = local_a8;
            if (0.0 <= local_a8) {
              fVar16 = *(float *)((int)param_1 + 0x5dc8) * 11.0;
              if (fVar16 < local_a8) {
                *(float *)((int)param_1 + 0x964) = fVar16;
              }
            }
            else {
              *(undefined4 *)((int)param_1 + 0x964) = 0;
            }
            FUN_004a38d0((void *)((*(uint *)((int)param_1 + 0x96c) & 0xf) * 0x6200 +
                                 *(int *)(DAT_008b829c[8] +
                                         (*(uint *)((int)param_1 + 0x96c) >> 4) * 4)),
                         (int *)&local_80,0);
            bVar2 = false;
            if ((-1 < (int)(float)local_80) && (cVar5 = FUN_00490d70(), cVar5 != '\0')) {
              bVar2 = true;
            }
            if ((*(float *)((int)param_1 + 0x964) < 0.0) || (bVar2)) {
              *(undefined4 *)((int)param_1 + 0x964) = 0;
              *(undefined4 *)((int)param_1 + 0x908) = 0;
            }
            if (*(int *)((int)param_1 + 0x90c) != 1) {
              local_90 = local_28[0] * 4.0;
              *(undefined4 *)((int)param_1 + 0x90c) = *(undefined4 *)((int)param_1 + 0x908);
              local_8c = local_28[1] * 4.0;
              local_88 = local_28[2] * 4.0;
              local_6c = local_90 - local_18;
              local_68 = local_8c - local_14;
              local_64 = local_88 - local_10;
              FUN_0040f340(&local_6c);
              local_a8 = 16.0;
              pfVar13 = &local_6c;
              local_90 = local_6c * 15.0;
              local_8c = local_68 * 15.0;
              local_88 = local_64 * 15.0;
              local_6c = local_90 + *(float *)((int)param_1 + 0x40);
              local_68 = *(float *)((int)param_1 + 0x44) + local_8c;
              local_64 = *(float *)((int)param_1 + 0x48) + local_88;
              goto LAB_004d64fc;
            }
          }
        }
      }
      else {
        *(undefined4 *)((int)param_1 + 0x8e0) = 0;
      }
    }
LAB_004d6503:
    *(uint *)((int)param_1 + 0x5988) = *(uint *)((int)param_1 + 0x5988) | 0x20;
    uVar7 = *(uint *)((int)param_1 + 0x5988);
    local_a0 = 0.5;
    FUN_004a38d0(param_1,(int *)&local_80,0);
    if ((float)local_80 != -NAN) {
      local_a8 = (float)*(int *)((int)(float)local_80 * 0xc38 + 0xc10 + DAT_008b8554) * 0.01;
      local_a0 = local_a8 + 0.9;
    }
    fVar15 = extraout_ST0_00;
    if ((uVar7 & 2) != 0) {
      *(float *)((int)param_1 + 0x8a0) = local_a0;
      piVar10 = DAT_008b829c;
      goto LAB_004d5978;
    }
LAB_004d7931:
    *(float *)((int)param_1 + 0x8a0) = (float)fVar15;
    piVar10 = DAT_008b829c;
    goto LAB_004d5978;
  }
  if (iVar6 == 5) {
    local_94 = 500.0;
    local_96 = '\x01';
    local_70 = -NAN;
    iVar6 = FUN_00474f50(local_38);
    if (iVar6 == 0) {
LAB_004d65fb:
      fVar15 = (float10)FUN_004043b0();
      local_a8 = (float)(3 - DAT_00861928);
      if ((fVar15 < (float10)*(int *)(*(int *)((int)param_1 + 0x298) * 0xfc8 + 0x2c8 +
                                     *(int *)(DAT_008b82a0 + 0x140f0)) *
                    (float10)0.013000000268220901 * (float10)(int)local_a8) &&
         (local_70 = (float)FUN_004a6be0(), -1 < (int)local_70)) {
        iVar6 = *(int *)(piVar10[8] + ((uint)local_70 >> 4) * 4) + ((uint)local_70 & 0xf) * 0x6200;
        FUN_00410ae0((void *)(iVar6 + 0x40),&local_90,(float *)((int)param_1 + 0x40));
        local_94 = FUN_0040f340(&local_90);
        if ((local_94 < 5.0) && (*(int *)(iVar6 + 0x114) == -1)) goto LAB_004d669e;
      }
    }
    else {
      iVar11 = ((uint)fVar16 & 0xf) * 0x6200;
      iVar6 = ((uint)fVar16 >> 4) * 4;
      if (*(int *)(*(int *)(iVar6 + piVar10[8]) + 0x30 + iVar11) != 1) goto LAB_004d65fb;
      FUN_00410ae0((void *)(*(int *)(iVar6 + piVar10[8]) + iVar11 + 0x40),&local_90,
                   (float *)((int)param_1 + 0x40));
      fVar15 = (float10)FUN_00410a80();
      if ((float10)16.0 <= fVar15) goto LAB_004d65fb;
LAB_004d669e:
      FUN_00448e50(0x461c4000);
    }
    iVar6 = *(int *)((int)param_1 + 0x59e8);
    if (((iVar6 != 1) && (iVar6 != 3)) && (iVar6 != 4)) {
      pvVar12 = param_1;
      uVar9 = FUN_004a38d0(param_1,(int *)&local_80,0);
      fVar15 = (float10)FUN_004ad7f0(uVar9,pvVar12);
      piVar10 = DAT_008b829c;
      local_40 = (double)CONCAT44(local_40._4_4_,(float)fVar15);
      local_a0 = 500.0;
      if (((int)local_70 < 0) && (local_70 = (float)FUN_004a6be0(), -1 < (int)local_70)) {
        FUN_00410ae0((void *)(*(int *)(piVar10[8] + ((uint)local_70 >> 4) * 4) + 0x40 +
                             ((uint)local_70 & 0xf) * 0x6200),&local_90,
                     (float *)((int)param_1 + 0x40));
        local_94 = FUN_0040f340(&local_90);
      }
      uVar7 = *(uint *)((int)param_1 + 0x96c);
      iVar6 = FUN_00474f50(uVar7);
      if ((iVar6 != 0) &&
         (*(int *)(*(int *)(piVar10[8] + (uVar7 >> 4) * 4) + 0x30 + (uVar7 & 0xf) * 0x6200) != 1)) {
        *(undefined4 *)((int)param_1 + 0x96c) = 0xffffffff;
        piVar10 = DAT_008b829c;
      }
      iVar6 = FUN_00474f50(*(undefined4 *)((int)param_1 + 0x96c));
      if (iVar6 == 0) {
        uVar7 = *(uint *)((int)param_1 + 0x8f0);
        iVar6 = FUN_00474f50(uVar7);
        if ((iVar6 != 0) &&
           (*(int *)(*(int *)(piVar10[8] + (uVar7 >> 4) * 4) + 0x30 + (uVar7 & 0xf) * 0x6200) == 1))
        {
          *(uint *)((int)param_1 + 0x96c) = uVar7;
          piVar10 = DAT_008b829c;
        }
      }
      uVar7 = *(uint *)((int)param_1 + 0x96c);
      iVar6 = FUN_00474f50(uVar7);
      if (iVar6 != 0) {
        FUN_00410ae0((void *)(*(int *)(piVar10[8] + (uVar7 >> 4) * 4) + 0x40 +
                             (uVar7 & 0xf) * 0x6200),&local_90,(float *)((int)param_1 + 0x40));
        local_a0 = FUN_0040f340(&local_90);
      }
      if (((local_94 < 8.0) && (local_94 + local_94 < local_a0)) || (uVar7 == 0xffffffff)) {
        *(float *)((int)param_1 + 0x96c) = local_70;
        piVar10 = DAT_008b829c;
      }
      uVar7 = *(uint *)((int)param_1 + 0x96c);
      if ((uVar7 == 0xffffffff) ||
         (*(int *)(*(int *)(piVar10[8] + (uVar7 >> 4) * 4) + 0x30 + (uVar7 & 0xf) * 0x6200) != 1)) {
        FUN_004b5fc0();
        if (0 < *(int *)((int)param_1 + 0x5d68)) {
          uVar7 = *(uint *)((int)param_1 + 0x5a7c);
          if ((12.25 <= *(float *)((int)param_1 + 0x5a80)) ||
             (*(int *)(*(int *)(DAT_008b829c[8] + (uVar7 >> 4) * 4) + 0x30 + (uVar7 & 0xf) * 0x6200)
              != 1)) {
            uVar7 = FUN_004bf220();
          }
          piVar10 = DAT_008b829c;
          if ((int)uVar7 < 0) goto LAB_004d6903;
          *(uint *)((int)param_1 + 0x8f0) = uVar7;
          *(uint *)((int)param_1 + 0x96c) = uVar7;
        }
        piVar10 = DAT_008b829c;
      }
LAB_004d6903:
      uVar7 = *(uint *)((int)param_1 + 0x96c);
      if ((-1 < (int)uVar7) &&
         (*(int *)(*(int *)(piVar10[8] + (uVar7 >> 4) * 4) + 0x30 + (uVar7 & 0xf) * 0x6200) == 1)) {
        local_94 = (float)((uVar7 & 0xf) * 0x6200 + *(int *)(piVar10[8] + (uVar7 >> 4) * 4));
        *(undefined4 *)((int)param_1 + 0x598c) = 2;
        piVar10 = (int *)FUN_004a38d0(param_1,(int *)&local_80,1);
        if ((*piVar10 < 0) ||
           ((piVar10 = (int *)FUN_004a38d0(param_1,(int *)&local_80,1),
            *(char *)(*piVar10 * 0xc38 + DAT_008b8554 + 0xbd0) != '\a' ||
            (*(int *)((int)param_1 + 0x5e00) == 0)))) {
          *(undefined4 *)((int)param_1 + 0x598c) = 0x22;
        }
        fVar16 = local_94;
        pfVar13 = (float *)((int)param_1 + 0x40);
        this = (float *)((int)local_94 + 0x40);
        FUN_00410ae0(this,&local_6c,pfVar13);
        local_a0 = FUN_0040f340(&local_6c);
        iVar6 = -1;
        local_80 = (double)local_a0;
        local_95 = '\0';
        fVar15 = (float10)FUN_004043b0();
        if ((float10)local_80 < fVar15 + (float10)1.5) {
          *(undefined4 *)((int)param_1 + 0x8e0) = 0;
        }
        local_a8 = 1.0;
        local_48 = (*(float *)((int)local_94 + 0x48) - *(float *)((int)param_1 + 0x48)) * 0.7 +
                   local_a0;
        fVar15 = (float10)FUN_004176f0(&local_48,&local_a8);
        local_a8 = (float)fVar15;
        if ((*(int *)((int)local_9c + 4) == 1) ||
           ((*(int *)((int)local_9c + 4) == 2 &&
            (*(int *)((int)local_9c + 0x5c) != *(int *)((int)param_1 + 8))))) {
          local_95 = '\x01';
          FUN_004a6990(local_28);
          local_90 = *pfVar13 - local_28[0];
          local_8c = *(float *)((int)param_1 + 0x44) - local_28[1];
          local_88 = *(float *)((int)param_1 + 0x48) - local_28[2];
          local_4c = FUN_0040f340(&local_90);
        }
        local_48 = local_40._0_4_ * 0.7;
        local_a0 = 30.0;
        local_80 = (double)local_a8;
        fVar15 = (float10)FUN_0041ea60(&local_a0,&local_48);
        if ((((float10)local_80 <= fVar15) || (local_95 != '\0')) ||
           (*(int *)((int)local_9c + 4) == 3)) {
          if (*(int *)((int)param_1 + 0x5db8) == 0) {
            if (local_95 != '\0') goto LAB_004d6b3a;
LAB_004d6b4b:
            if ((*(int *)((int)local_9c + 0x10) != 0) &&
               (iVar11 = FUN_004b6660(*(undefined4 *)((int)local_94 + 8),&local_a8), iVar11 == 1)) {
              FUN_0049e610();
              goto LAB_004d6cb0;
            }
          }
          else {
            if (local_95 == '\0') {
              if (*(int *)((int)local_9c + 4) == 3) goto LAB_004d6b4b;
              local_58 = *(float *)((int)fVar16 + 0x44);
              local_5c = *this;
              local_54 = *(float *)((int)fVar16 + 0x48);
              iVar6 = *(int *)((int)local_94 + 8);
              local_50 = *(float *)((int)fVar16 + 0x4c);
              goto LAB_004d6c10;
            }
LAB_004d6b3a:
            if (local_4c < 3.0) goto LAB_004d6b4b;
          }
          if (local_95 == '\0') {
            local_90 = local_6c * 0.7;
            local_8c = local_68 * 0.7;
            local_88 = local_64 * 0.7;
            local_6c = local_90 + *pfVar13;
            local_68 = *(float *)((int)param_1 + 0x44) + local_8c;
            local_54 = *(float *)((int)param_1 + 0x48) + local_88;
            local_50 = local_60;
            local_64 = local_54;
            local_5c = local_6c;
            local_58 = local_68;
          }
          else {
            local_5c = local_28[0];
            local_58 = local_28[1];
            local_54 = local_28[2];
            local_50 = local_28[3];
          }
        }
        else {
          local_5c = *this;
          local_58 = *(float *)((int)fVar16 + 0x44);
          local_54 = *(float *)((int)fVar16 + 0x48);
          local_50 = *(float *)((int)fVar16 + 0x4c);
          iVar6 = *(int *)((int)local_94 + 8);
        }
LAB_004d6c10:
        fVar15 = (float10)FUN_004043b0();
        if (fVar15 < (float10)0.3) {
          if (local_95 == '\0') {
            if (iVar6 < 0) {
              local_a8 = 1.8;
              FUN_004b6f50(&local_5c,&local_a8);
            }
            else {
              local_48 = 1.0;
              pfVar13 = &local_a8;
              local_a8 = 2.8026e-45;
              uVar9 = FUN_004b27b0(pfVar13);
              FUN_004c51f0(&local_5c,&local_48,uVar9,pfVar13);
            }
          }
          else {
            local_a8 = 2.0;
            FUN_004c5370(&local_5c,&local_a8);
          }
        }
      }
LAB_004d6cb0:
      *(uint *)((int)param_1 + 0x5988) = *(uint *)((int)param_1 + 0x5988) | 0x20;
      *(undefined4 *)((int)param_1 + 0x8a0) = 0x3fc00000;
    }
LAB_004d7060:
    FUN_004a39d0(&local_80,0xffffffff,&local_a8,&local_a0,&local_48);
    if ((int)local_a8 < 1) {
      FUN_00448e50(0x461c4000);
      piVar10 = DAT_008b829c;
      goto LAB_004d5978;
    }
  }
  else {
    if (iVar6 == 6) {
      local_96 = '\x01';
      pvVar12 = param_1;
      uVar9 = FUN_004a38d0(param_1,(int *)&local_80,0);
      FUN_004ad7f0(uVar9,pvVar12);
      local_40 = (double)CONCAT44(local_40._4_4_,0x48742400);
      local_a0 = 250000.0;
      uVar7 = FUN_004a6be0();
      piVar10 = DAT_008b829c;
      if (-1 < (int)uVar7) {
        FUN_00410ae0((void *)(*(int *)(DAT_008b829c[8] + (uVar7 >> 4) * 4) + 0x40 +
                             (uVar7 & 0xf) * 0x6200),&local_90,(float *)((int)param_1 + 0x40));
        fVar15 = (float10)FUN_00410a80();
        local_a0 = (float)fVar15;
      }
      uVar1 = *(uint *)((int)param_1 + 0x96c);
      iVar6 = FUN_00474f50(uVar1);
      if (iVar6 != 0) {
        FUN_00410ae0((void *)(*(int *)(piVar10[8] + (uVar1 >> 4) * 4) + 0x40 +
                             (uVar1 & 0xf) * 0x6200),&local_90,(float *)((int)param_1 + 0x40));
        fVar15 = (float10)FUN_00410a80();
        local_40 = (double)CONCAT44(local_40._4_4_,(float)fVar15);
      }
      if (local_a0 < 64.0) {
        if (local_a0 * 2.0 * 2.0 < local_40._0_4_) {
          *(uint *)((int)param_1 + 0x96c) = uVar7;
          piVar10 = DAT_008b829c;
        }
      }
      uVar7 = *(uint *)((int)param_1 + 0x96c);
      iVar6 = FUN_00474f50(uVar7);
      if ((iVar6 == 0) ||
         (*(int *)(*(int *)(piVar10[8] + (uVar7 >> 4) * 4) + 0x30 + (uVar7 & 0xf) * 0x6200) != 1)) {
        FUN_004b5fc0();
        if ((0 < *(int *)((int)param_1 + 0x5d68)) && (iVar6 = FUN_004bf220(), -1 < iVar6)) {
          *(int *)((int)param_1 + 0x8f0) = iVar6;
          *(int *)((int)param_1 + 0x96c) = iVar6;
        }
        piVar10 = DAT_008b829c;
      }
      if (*(int *)((int)param_1 + 0x96c) == -1) {
        *(undefined4 *)((int)param_1 + 0x96c) = *(undefined4 *)((int)param_1 + 0x8f0);
        piVar10 = DAT_008b829c;
      }
      if (*(int *)((int)param_1 + 0x114) == -1) {
LAB_004d70b5:
        *(undefined4 *)((int)param_1 + 0x8e0) = 0;
        return;
      }
      if (*(int *)(*(int *)(piVar10[8] + (*(uint *)((int)param_1 + 0x96c) >> 4) * 4) + 0x30 +
                  (*(uint *)((int)param_1 + 0x96c) & 0xf) * 0x6200) == 1) {
        *(undefined4 *)((int)param_1 + 0x598c) = 2;
        piVar10 = (int *)FUN_004a38d0(param_1,(int *)&local_80,1);
        if (((*piVar10 < 0) ||
            (piVar10 = (int *)FUN_004a38d0(param_1,(int *)&local_80,1),
            *(char *)(*piVar10 * 0xc38 + DAT_008b8554 + 0xbd0) != '\a')) ||
           (*(int *)((int)param_1 + 0x5e00) == 0)) {
          *(undefined4 *)((int)param_1 + 0x598c) = 0x22;
        }
        iVar6 = *(int *)((int)local_9c + 4);
        if (iVar6 != 3) {
          if ((iVar6 == 1) || (iVar6 == 2)) {
            fVar15 = (float10)FUN_004043b0();
            if (fVar15 < (float10)0.20000000298023224) {
              FUN_004a6990(&local_90);
              local_a8 = 2.0;
              FUN_004c5370(&local_90,&local_a8);
            }
          }
          else {
            fVar15 = (float10)FUN_004043b0();
            if (fVar15 < (float10)0.5) {
              iVar6 = (*(uint *)((int)param_1 + 0x96c) & 0xf) * 0x6200 +
                      *(int *)(DAT_008b829c[8] + (*(uint *)((int)param_1 + 0x96c) >> 4) * 4);
              local_80._0_4_ = *(float *)(iVar6 + 0x40) - *(float *)((int)param_1 + 0x40);
              local_80._4_4_ = *(float *)(iVar6 + 0x44) - *(float *)((int)param_1 + 0x44);
              FUN_00433480();
              local_48 = local_80._4_4_ * 13.0;
              local_44 = -(float)local_80 * 13.0;
              local_a4 = *(float *)(iVar6 + 0x44) + local_80._4_4_ * -20.0;
              local_90 = local_48 + (float)local_80 * -20.0 + *(float *)(iVar6 + 0x40);
              local_8c = local_a4 + local_44;
              local_80 = (double)CONCAT44(local_8c,local_90);
              local_88 = *(float *)((int)param_1 + 0x48) + 100.0;
              local_a8 = 10.0;
              FUN_004b6f50(&local_90,&local_a8);
            }
          }
        }
      }
      else {
        *(undefined4 *)((int)param_1 + 0x96c) = 0xffffffff;
        *(undefined4 *)((int)param_1 + 0x8e0) = 0;
      }
      *(uint *)((int)param_1 + 0x5988) = *(uint *)((int)param_1 + 0x5988) | 0x20;
      *(undefined4 *)((int)param_1 + 0x8a0) = 0x3fc00000;
      goto LAB_004d7060;
    }
    if (iVar6 == 8) {
      uVar7 = *(uint *)((int)param_1 + 0x114);
      local_96 = '\x01';
      local_71 = '\x01';
      if (uVar7 == 0xffffffff) goto LAB_004d70b5;
      if (*(int *)((int)local_9c + 4) != 3) {
        if (((*(byte *)((int)param_1 + 0x5988) & 1) != 0) &&
           (1.0 <= *(float *)(*(int *)(piVar10[8] + (uVar7 >> 4) * 4) + 0x2c0 +
                             (uVar7 & 0xf) * 0x6200))) {
          if ((*(int *)((int)param_1 + 0x894) == *(int *)((int)param_1 + 0x898)) ||
             (*(int *)((int)param_1 + 0x894) == 0)) goto LAB_004d7205;
        }
        local_a8 = 10.0;
        if (*(float *)(*(int *)(piVar10[8] + (uVar7 >> 4) * 4) + 0x2c0 + (uVar7 & 0xf) * 0x6200) <=
            2.0) {
          local_90 = *(float *)((int)param_1 + 0x10) * 20.0;
          local_8c = *(float *)((int)param_1 + 0x14) * 20.0;
          local_88 = *(float *)((int)param_1 + 0x18) * 20.0;
          local_6c = local_90 + *(float *)((int)param_1 + 0x40);
          local_68 = *(float *)((int)param_1 + 0x44) + local_8c;
          local_64 = *(float *)((int)param_1 + 0x48) + local_88;
          FUN_004b6f50(&local_6c,&local_a8);
          piVar10 = DAT_008b829c;
        }
        else {
          local_90 = *(float *)((int)param_1 + 0x10) * 25.0;
          local_8c = *(float *)((int)param_1 + 0x14) * 25.0;
          local_88 = *(float *)((int)param_1 + 0x18) * 25.0;
          local_6c = local_90 + *(float *)((int)param_1 + 0x40);
          local_68 = *(float *)((int)param_1 + 0x44) + local_8c;
          local_64 = *(float *)((int)param_1 + 0x48) + local_88;
          FUN_004b6f50(&local_6c,&local_a8);
          piVar10 = DAT_008b829c;
        }
      }
LAB_004d7205:
      if (*(char *)((int)param_1 + 0x5980) != '\0') {
        local_a8 = 50.0;
        FUN_004b6f50((int)param_1 + 0x40,&local_a8);
        piVar10 = DAT_008b829c;
      }
      goto LAB_004d5978;
    }
    if (iVar6 == 7) {
      if (*(int *)((int)param_1 + 0x114) == -1) goto LAB_004d70b5;
      local_96 = '\x01';
      iVar6 = FUN_004bf040(0x1026,0x43160000);
      *(int *)((int)param_1 + 0x96c) = iVar6;
      if (iVar6 == -1) {
        *(undefined4 *)((int)param_1 + 0x96c) = *(undefined4 *)((int)param_1 + 0x8f0);
      }
      uVar7 = *(uint *)((int)param_1 + 0x96c);
      iVar6 = DAT_008b829c[8];
      pfVar13 = (float *)(*(int *)(iVar6 + (uVar7 >> 4) * 4) + 0x40 + (uVar7 & 0xf) * 0x6200);
      local_80 = (double)CONCAT44(pfVar13[1] - *(float *)((int)param_1 + 0x44),
                                  *pfVar13 - *(float *)((int)param_1 + 0x40));
      fVar15 = (float10)FUN_00433480();
      local_70 = (float)fVar15;
      local_94 = (float)local_80 * *(float *)((int)param_1 + 0x10) +
                 *(float *)((int)param_1 + 0x14) * local_80._4_4_;
      if ((((local_70 < 10.0) && (local_94 < 0.0)) &&
          ((*(int *)(*(int *)(iVar6 + (uVar7 >> 4) * 4) + 0x114 + (uVar7 & 0xf) * 0x6200) == -1 ||
           (fVar15 = (float10)FUN_004043b0(), fVar15 < (float10)0.20000000298023224)))) ||
         ((local_70 < 2.0 && (*(float *)((int)param_1 + 0x2c0) < 1.0)))) {
        bVar2 = false;
        bVar3 = false;
        switch(*(undefined4 *)((int)param_1 + 0x8ec)) {
        case 4:
        case 7:
        case 8:
          bVar2 = true;
          break;
        case 5:
        case 6:
          bVar3 = true;
        }
        bVar4 = false;
        *(undefined4 *)((int)param_1 + 0x8ec) = 8;
        if ((!bVar2) || (bVar3)) {
          bVar4 = true;
        }
        if ((*(char *)((int)param_1 + 0x5dcc) != '\0') || (bVar4)) {
          *(undefined1 *)((int)param_1 + 0x5dcc) = 0;
          FUN_004d3cb0();
        }
        local_9c = 5.0;
        switch(*(undefined4 *)((int)param_1 + 0x8ec)) {
        case 4:
          local_9c = 8.0;
          break;
        case 5:
        case 6:
        case 0xb:
        case 0xd:
        case 0xe:
          local_9c = 10.0;
          break;
        case 7:
          local_9c = 9.0;
          break;
        case 8:
          local_9c = 2.0;
          break;
        default:
        }
      }
      else {
        if ((*(int *)((int)param_1 + 0x5fa4) != 3) || ((0.3 <= local_94 || (10.0 <= local_70)))) {
          *(undefined4 *)((int)param_1 + 0x968) = *(undefined4 *)((int)param_1 + 0x96c);
          FUN_004b6ac0(*(undefined4 *)((int)param_1 + 0x96c));
          if (*(int *)((int)local_9c + 4) != 3) {
            if ((((2.0 < *(float *)((int)param_1 + 0x2c0)) &&
                 (*(int *)(*(int *)(DAT_008b829c[8] + (*(uint *)((int)param_1 + 0x96c) >> 4) * 4) +
                           0x114 + (*(uint *)((int)param_1 + 0x96c) & 0xf) * 0x6200) == -1)) &&
                (local_70 < 11.0)) || ((cVar5 = FUN_004a2990(), cVar5 != '\0' && (0.2 < local_94))))
            {
              FUN_004b6ac0(*(undefined4 *)((int)param_1 + 0x96c));
              *(undefined4 *)((int)param_1 + 0x908) = 0;
            }
            else if ((*(int *)((int)param_1 + 0x908) != 1) ||
                    (fVar15 = (float10)FUN_004043b0(), fVar15 < (float10)0.5)) {
              *(undefined4 *)((int)param_1 + 0x908) = 1;
              FUN_004b6ac0(*(undefined4 *)((int)param_1 + 0x96c));
            }
          }
          *(uint *)((int)param_1 + 0x5988) = *(uint *)((int)param_1 + 0x5988) | 0x20;
          uVar7 = *(uint *)((int)param_1 + 0x5988);
          if (((uVar7 & 2) != 0) &&
             (((*(uint *)((int)param_1 + 0x5988) = uVar7 | 0x80, local_70 < 20.0 && (0.6 < local_94)
               ) || (0.8 < local_94)))) {
            *(uint *)((int)param_1 + 0x5988) = uVar7 | 0x280;
          }
LAB_004d76b9:
          *(undefined4 *)((int)param_1 + 0x598c) = 2;
          piVar10 = DAT_008b829c;
          goto LAB_004d5978;
        }
        bVar2 = false;
        bVar3 = false;
        switch(*(undefined4 *)((int)param_1 + 0x8ec)) {
        case 4:
        case 7:
        case 8:
          bVar2 = true;
          break;
        case 5:
        case 6:
          bVar3 = true;
        }
        bVar4 = false;
        *(undefined4 *)((int)param_1 + 0x8ec) = 8;
        if ((!bVar2) || (bVar3)) {
          bVar4 = true;
        }
        if ((*(char *)((int)param_1 + 0x5dcc) != '\0') || (bVar4)) {
          *(undefined1 *)((int)param_1 + 0x5dcc) = 0;
          FUN_004d3cb0();
        }
        local_9c = 5.0;
        switch(*(undefined4 *)((int)param_1 + 0x8ec)) {
        case 4:
          local_9c = 8.0;
          break;
        case 5:
        case 6:
        case 0xb:
        case 0xd:
        case 0xe:
          local_9c = 10.0;
          break;
        case 7:
          local_9c = 9.0;
          break;
        case 8:
          local_9c = 2.0;
          break;
        default:
        }
      }
      DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
      local_a8 = (float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
      *(float *)((int)param_1 + 0x8e0) = (local_a8 * 0.5 + 0.75) * local_9c;
      piVar10 = DAT_008b829c;
      goto LAB_004d5978;
    }
    if (iVar6 == 9) {
      local_96 = '\x01';
      FUN_004a6990(&local_5c);
      *(float *)((int)param_1 + 0x8f4) = local_5c;
      *(float *)((int)param_1 + 0x8f8) = local_58;
      *(float *)((int)param_1 + 0x8fc) = local_54;
      *(float *)((int)param_1 + 0x900) = local_50;
      FUN_004a38d0(param_1,(int *)&local_80,0);
      local_90 = local_5c - *(float *)((int)param_1 + 0x40);
      local_8c = local_58 - *(float *)((int)param_1 + 0x44);
      local_88 = local_54 - *(float *)((int)param_1 + 0x48);
      local_a8 = FUN_0040f340(&local_90);
      local_95 = '\0';
      local_a0 = 1000.0;
      if (((int)(float)local_80 < 0) || (cVar5 = FUN_00490d70(), cVar5 == '\0')) {
        uVar7 = *(uint *)((int)param_1 + 0x96c);
        iVar6 = FUN_00474f50(uVar7);
        if ((iVar6 == 0) ||
           ((*(int *)(*(int *)(DAT_008b829c[8] + (uVar7 >> 4) * 4) + 0x30 + (uVar7 & 0xf) * 0x6200)
             != 1 || (fVar15 = (float10)FUN_004043b0(), fVar15 < (float10)0.20000000298023224)))) {
          uVar9 = FUN_004b6190();
          *(undefined4 *)((int)param_1 + 0x96c) = uVar9;
        }
      }
      else {
        uVar7 = *(uint *)((int)param_1 + 0x96c);
        iVar6 = FUN_00474f50(uVar7);
        if (((iVar6 == 0) ||
            (*(int *)(*(int *)(DAT_008b829c[8] + (uVar7 >> 4) * 4) + 0x30 + (uVar7 & 0xf) * 0x6200)
             != 1)) || (fVar15 = (float10)FUN_004043b0(), fVar15 < (float10)0.20000000298023224)) {
          uVar9 = FUN_004bf220();
          *(undefined4 *)((int)param_1 + 0x96c) = uVar9;
        }
        local_95 = '\x01';
      }
      uVar7 = *(uint *)((int)param_1 + 0x96c);
      if (-1 < (int)uVar7) {
        FUN_00410ae0((void *)(*(int *)(DAT_008b829c[8] + (uVar7 >> 4) * 4) + 0x40 +
                             (uVar7 & 0xf) * 0x6200),&local_90,(float *)((int)param_1 + 0x40));
        local_a0 = FUN_0040f340(&local_90);
      }
      if (((local_95 == '\0') && (-1 < (int)uVar7)) && ((local_a8 < 7.0 && (local_a0 < 4.0)))) {
        cVar5 = FUN_004a2990();
        piVar10 = DAT_008b829c;
        if ((cVar5 == '\0') ||
           ((iVar6 = FUN_00474f50(uVar7), iVar6 != 0 &&
            (*(int *)(*(int *)(piVar10[8] + (uVar7 >> 4) * 4) + 0x114 + (uVar7 & 0xf) * 0x6200) < 0)
            ))) {
          FUN_004b6ac0(uVar7);
          piVar10 = DAT_008b829c;
          goto LAB_004d5978;
        }
      }
      local_a8 = 0.2;
      FUN_004c5370((float *)((int)param_1 + 0x8f4),&local_a8);
      *(uint *)((int)param_1 + 0x5988) = *(uint *)((int)param_1 + 0x5988) | 0x20;
      if (-1 < *(int *)((int)param_1 + 0x114)) {
        *(undefined4 *)((int)param_1 + 0x8a0) = 0x40600000;
        piVar10 = DAT_008b829c;
        goto LAB_004d5978;
      }
      fVar15 = (float10)2.5;
      goto LAB_004d7931;
    }
    if (iVar6 == 0xb) {
      uVar7 = piVar10[0x25];
      if (-1 < (int)uVar7) {
        uVar9 = FUN_00410ae0((void *)((int)param_1 + 0x40),&local_90,
                             (float *)((uVar7 & 0xf) * 0x6200 +
                                       *(int *)(piVar10[8] + (uVar7 >> 4) * 4) + 0x40));
        fVar15 = (float10)FUN_00410b70(uVar9);
        if (((fVar15 < (float10)1.2) && (*(uint *)((int)param_1 + 8) != uVar7)) &&
           (*(char *)((int)param_1 + 0x5dcd) != '\0')) {
          *(uint *)((int)param_1 + 0x96c) = uVar7;
          goto LAB_004d76b9;
        }
      }
      *(undefined4 *)((int)param_1 + 0x598c) = 0;
      *(undefined4 *)((int)param_1 + 0x96c) = 0xffffffff;
      piVar10 = DAT_008b829c;
      goto LAB_004d5978;
    }
    if (iVar6 == 0xd) {
      *(undefined4 *)((int)param_1 + 0x598c) = 0;
      *(undefined4 *)((int)param_1 + 0x96c) = 0xffffffff;
      *(undefined4 *)((int)param_1 + 0x8a0) = 0x40400000;
      fVar15 = (float10)FUN_004043b0();
      if ((fVar15 < (float10)0.0005) || (-1 < (int)fVar16)) {
        local_90 = *(float *)((int)param_1 + 0x10) * 10.0;
        local_8c = *(float *)((int)param_1 + 0x14) * 10.0;
        local_88 = *(float *)((int)param_1 + 0x18) * 10.0;
        local_6c = local_90 + *(float *)((int)param_1 + 0x40);
        local_68 = *(float *)((int)param_1 + 0x44) + local_8c;
        local_64 = *(float *)((int)param_1 + 0x48) + local_88;
        local_a8 = 15.0;
        FUN_004b6f50(&local_6c,&local_a8);
        piVar10 = DAT_008b829c;
        goto LAB_004d5978;
      }
    }
    else if (iVar6 == 0xe) {
      *(undefined4 *)((int)param_1 + 0x598c) = 0;
      *(undefined4 *)((int)param_1 + 0x96c) = 0xffffffff;
      *(undefined4 *)((int)param_1 + 0x8a0) = 0x40400000;
      fVar15 = (float10)FUN_004043b0();
      if (fVar15 < (float10)0.05000000074505806) {
        local_90 = *(float *)((int)param_1 + 0x10) * 20.0;
        local_8c = *(float *)((int)param_1 + 0x14) * 20.0;
        local_88 = *(float *)((int)param_1 + 0x18) * 20.0;
        local_6c = local_90 + *(float *)((int)param_1 + 0x40);
        local_68 = *(float *)((int)param_1 + 0x44) + local_8c;
        local_64 = *(float *)((int)param_1 + 0x48) + local_88;
        local_a8 = 15.0;
        FUN_004b6f50(&local_6c,&local_a8);
        piVar10 = DAT_008b829c;
        goto LAB_004d5978;
      }
      fVar15 = (float10)FUN_004043b0();
      if (fVar15 < (float10)0.01) {
        local_48 = *(float *)((int)param_1 + 0x44) - (float)DAT_008b829c[0x3172];
        local_a0 = (float)DAT_008b829c[0x3174] - *(float *)((int)param_1 + 0x44);
        local_70 = (float)(uint)((float)DAT_008b829c[0x3173] - *(float *)((int)param_1 + 0x40) <=
                                *(float *)((int)param_1 + 0x40) - (float)DAT_008b829c[0x3171]);
        if (local_48 <= (float)(int)local_70) {
          local_70 = 2.8026e-45;
        }
        fVar16 = local_70;
        if (local_a0 <= (float)(int)local_70) {
          fVar16 = 4.2039e-45;
        }
        local_5c = 0.0;
        local_58 = 0.0;
        switch(fVar16) {
        case 0.0:
          local_5c = -1.0;
          break;
        case 1.4013e-45:
          local_5c = 1.0;
          break;
        case 2.8026e-45:
          local_58 = -1.0;
          break;
        case 4.2039e-45:
          local_58 = 1.0;
        }
        local_90 = local_5c * 25.0;
        local_8c = local_58 * 25.0;
        local_88 = 0.0;
        local_6c = *(float *)((int)param_1 + 0x40) + local_90;
        local_68 = *(float *)((int)param_1 + 0x44) + local_8c;
        local_64 = *(float *)((int)param_1 + 0x48) + 0.0;
        local_a8 = 5.0;
        FUN_004b6f50(&local_6c,&local_a8);
        piVar10 = DAT_008b829c;
        goto LAB_004d5978;
      }
    }
    else if (iVar6 == 3) {
      FUN_0049e610();
      if ((*(float *)((int)param_1 + 0x2c0) < 0.5) && (*(int *)((int)param_1 + 0x114) != -1)) {
        DAT_008b7f94 = DAT_008b7f94 | extraout_EDX;
        piVar10 = DAT_008b829c;
        goto LAB_004d5978;
      }
    }
    else {
      if (iVar6 != 2) goto LAB_004d5978;
      if (*(int *)((int)param_1 + 0x114) == -1) {
        uVar7 = *(uint *)((int)param_1 + 0x8f0);
        if (uVar7 != 0xffffffff) {
          if (*(int *)(*(int *)(piVar10[8] + (uVar7 >> 4) * 4) + 0x30 + (uVar7 & 0xf) * 0x6200) == 1
             ) {
            iVar6 = (uVar7 & 0xf) * 0x6200 + *(int *)(piVar10[8] + (uVar7 >> 4) * 4);
            pfVar13 = (float *)(iVar6 + 0x40);
            FUN_00410ae0(pfVar13,&local_90,(float *)((int)param_1 + 0x40));
            fVar15 = (float10)FUN_0040f310();
            local_a8 = (float)fVar15;
            if (local_a8 <= 0.99) {
              DAT_008b7f94 = DAT_008b7f94 | 2;
              *(undefined4 *)((int)param_1 + 0x8a0) = 0x3e19999a;
              *(uint *)((int)param_1 + 0x96c) = uVar7;
              *(undefined4 *)((int)param_1 + 0x598c) = 2;
              local_71 = '\0';
              piVar10 = DAT_008b829c;
            }
            else {
              iVar11 = *(int *)(iVar6 + 0x868);
              local_71 = '\x01';
              if (local_a8 <= 2.0) {
                local_90 = *(float *)(iVar11 + 0x58) * 0.2;
                local_8c = *(float *)(iVar11 + 0x5c) * 0.2;
                local_88 = *(float *)(iVar11 + 0x60) * 0.2;
                local_5c = *pfVar13 - local_90;
                local_58 = *(float *)(iVar6 + 0x44) - local_8c;
                local_54 = *(float *)(iVar6 + 0x48) - local_88;
                *(undefined4 *)((int)param_1 + 0x5988) = 1;
              }
              else {
                local_90 = *(float *)(iVar11 + 0x58);
                local_8c = *(float *)(iVar11 + 0x5c);
                local_88 = *(float *)(iVar11 + 0x60);
                local_5c = *pfVar13 - local_90;
                local_58 = *(float *)(iVar6 + 0x44) - local_8c;
                local_54 = *(float *)(iVar6 + 0x48) - local_88;
                *(undefined4 *)((int)param_1 + 0x5988) = 0x21;
              }
              local_50 = local_60;
              local_a8 = 0.0;
              local_6c = local_5c;
              local_68 = local_58;
              local_64 = local_54;
              FUN_004b6f50(&local_5c,&local_a8);
              *(undefined4 *)((int)param_1 + 0x8a0) = 0x3e19999a;
              piVar10 = DAT_008b829c;
            }
          }
        }
        goto LAB_004d5978;
      }
      if (*(float *)((int)param_1 + 0x8e0) <= 1.0) goto LAB_004d5978;
      *(undefined4 *)((int)param_1 + 0x8e0) = 0x3f800000;
    }
  }
  piVar10 = DAT_008b829c;
LAB_004d5978:
  if (((char)piVar10[0x317b] != '\0') && (*(int *)((int)param_1 + 8) == DAT_02d55334)) {
    *(undefined4 *)((int)param_1 + 0x8ec) = 0;
    local_71 = '\0';
    *(int *)((int)param_1 + 0x96c) = DAT_008b829c[0x25];
    *(undefined4 *)((int)param_1 + 0x598c) = 2;
  }
  if (*(int *)((int)param_1 + 0x8ec) == 0) {
    *(undefined4 *)((int)param_1 + 0x5988) = 0;
    *(undefined1 *)((int)param_1 + 0x5980) = 0;
    *(undefined4 *)((int)param_1 + 0x597c) = 0;
    *(undefined4 *)((int)param_1 + 0x5974) = 0;
    *(undefined4 *)((int)param_1 + 0x89c) = 0;
    *(undefined4 *)((int)param_1 + 0x598c) = 0;
  }
  else if (*(int *)((int)param_1 + 0x8ec) == 0xc) {
    *(undefined4 *)((int)param_1 + 0x5988) = 0;
    *(undefined1 *)((int)param_1 + 0x5980) = 0;
    *(undefined4 *)((int)param_1 + 0x597c) = 0;
    *(undefined4 *)((int)param_1 + 0x5974) = 0;
    *(undefined4 *)((int)param_1 + 0x89c) = 0;
    *(undefined4 *)((int)param_1 + 0x598c) = 0;
    *(undefined4 *)((int)param_1 + 0x96c) = 0xffffffff;
    DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    local_a8 = (float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
    if (local_a8 < 0.3) {
      iVar6 = FUN_004bf040(0x26,0x43960000);
      *(int *)((int)param_1 + 0x96c) = iVar6;
      if (-1 < iVar6) {
        *(undefined4 *)((int)param_1 + 0x8e0) = 0;
      }
    }
    DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    local_a8 = (float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
    if (local_a8 < 0.6) {
      DAT_008b7f90 = DAT_008b7f90 | 0x100000;
    }
  }
  iVar6 = *(int *)((int)param_1 + 0x830);
  piVar10 = (int *)0x0;
  if ((-1 < iVar6) && (-1 < *(int *)((int)param_1 + iVar6 * 8 + 0x7d4))) {
    piVar10 = (int *)((int)param_1 + iVar6 * 8 + 0x7d4);
  }
  local_30 = -1;
  if (piVar10 != (int *)0x0) {
    local_30 = *piVar10;
    local_2c = piVar10[1];
    if (((-1 < local_30) && (*(int *)((int)param_1 + iVar6 * 4 + 0x844) != 0)) &&
       ((*(uint *)(local_30 * 0xc38 + 0xbd0 + DAT_008b8554) & 0x20000000) != 0)) {
      local_30 = local_30 + 1;
    }
  }
  iVar6 = local_30;
  if ((local_71 != '\0') && (*(int *)((int)param_1 + 0x28) != 1)) {
    local_a0 = 30.0;
    if (-1 < local_30) {
      cVar5 = FUN_00490d70();
      if (cVar5 != '\0') {
        fVar15 = (float10)FUN_004ad7f0(&local_30,param_1);
        local_a0 = (float)fVar15;
        iVar6 = local_30;
      }
    }
    iVar11 = *(int *)((int)param_1 + 0x5d68);
    local_4c = 0.0;
    local_70 = -NAN;
    if (0 < iVar11) {
      fVar16 = *(float *)((int)param_1 + 0x5a7c);
      if (*(int *)(*(int *)(DAT_008b829c[8] + ((uint)fVar16 >> 4) * 4) + 0x30 +
                  ((uint)fVar16 & 0xf) * 0x6200) == 1) {
        local_70 = fVar16;
      }
    }
    iVar14 = 0;
    if ((iVar6 < 0) || (cVar5 = FUN_00490d70(), cVar5 == '\0')) {
      local_34 = 0.0;
      if (0 < iVar11) {
        pfVar13 = (float *)((int)param_1 + 0x5a88);
        do {
          fVar16 = pfVar13[-3];
          local_9c = -0.01;
          pvVar12 = (void *)(((uint)fVar16 & 0xf) * 0x6200 +
                            *(int *)(DAT_008b829c[8] + ((uint)fVar16 >> 4) * 4));
          if (*(int *)((int)pvVar12 + 0x30) == 1) {
            local_90 = *(float *)((int)pvVar12 + 0x40) - *(float *)((int)param_1 + 0x40);
            local_8c = *(float *)((int)pvVar12 + 0x44) - *(float *)((int)param_1 + 0x44);
            local_88 = *(float *)((int)pvVar12 + 0x48) - *(float *)((int)param_1 + 0x48);
            pfVar13[-1] = local_90;
            *pfVar13 = local_8c;
            pfVar13[1] = local_88;
            pfVar13[2] = local_84;
            *(undefined1 *)(pfVar13 + -4) = 0;
            local_a8 = pfVar13[1] * pfVar13[1] + pfVar13[-1] * pfVar13[-1] + *pfVar13 * *pfVar13;
            local_40 = (double)CONCAT44(local_40._4_4_,local_a8);
            pfVar13[-2] = local_a8;
            if (local_a0 * local_a0 <= local_a8) {
              if (*(char *)((int)param_1 + 300) == '\0') {
                if (((*(int *)((int)param_1 + 0x114) == -1) &&
                    (piVar10 = (int *)FUN_004a38d0(param_1,(int *)local_28,1), -1 < *piVar10)) &&
                   (piVar10 = (int *)FUN_004a38d0(param_1,(int *)&local_5c,1),
                   *(char *)(*piVar10 * 0xc38 + DAT_008b8554 + 0xbd0) == '\a')) {
                  FUN_004a38d0(pvVar12,(int *)&local_80,0);
                  if (-1 < (int)(float)local_80) {
                    iVar6 = (int)(float)local_80 * 0xc38 + DAT_008b8554;
                    cVar5 = FUN_00490d70();
                    if (cVar5 != '\0') {
                      local_a8 = (float)*(int *)(iVar6 + 0xbfc) * 2.1;
                      if (local_40._0_4_ < local_a8 * local_a8) {
                        fVar15 = (float10)FUN_00623ff0();
                        local_a8 = 1.0 / ((float)fVar15 + 10.0);
                        local_48 = 1.0;
                        fVar15 = (float10)FUN_0041ea60(&local_48,&local_a8);
                        local_9c = (float)(fVar15 * (float10)2.5);
                      }
                    }
                  }
                }
              }
              else {
                if (iVar14 == 0) {
                  iVar6 = FUN_00490f40();
                  iVar11 = FUN_0049f120();
                  iVar14 = iVar11 * 0x10b8 + DAT_008b829c[iVar6 * 5 + 0x28ac];
                  iVar6 = *(int *)(iVar14 + 0xb0);
                  if (-1 < iVar6) {
                    do {
                      iVar11 = FUN_00490f40();
                      iVar14 = iVar6 * 0x10b8 + DAT_008b829c[iVar11 * 5 + 0x28ac];
                      iVar6 = *(int *)(iVar14 + 0xb0);
                    } while (-1 < iVar6);
                  }
                }
                local_6c = pfVar13[-1];
                local_64 = pfVar13[1];
                local_68 = *pfVar13;
                local_60 = pfVar13[2];
                fVar16 = FUN_0040f340(&local_6c);
                local_40 = (double)CONCAT44(local_40._4_4_,fVar16);
                if (*(int *)(*(int *)(DAT_008b829c[8] + ((uint)pfVar13[-3] >> 4) * 4) + 0x114 +
                            ((uint)pfVar13[-3] & 0xf) * 0x6200) < 0) {
                  local_9c = 1.0 / (fVar16 + 10.0);
                }
                else {
                  local_9c = 10.0 / (fVar16 + 40.0);
                }
                local_94 = *(float *)(iVar14 + 0x8c) * local_64 +
                           *(float *)(iVar14 + 0x84) * local_6c +
                           *(float *)(iVar14 + 0x88) * local_68;
                if (0.0 < local_94) {
                  local_94 = local_94 * local_94 * local_94 * local_94;
                  local_9c = (local_94 * local_94 * 5.0 + 1.0) * local_9c;
                }
              }
            }
            else {
              iVar6 = *(int *)((int)param_1 + 0x868);
              fVar15 = (float10)FUN_00623ff0();
              local_9c = (*(float *)(iVar6 + 0x70) * pfVar13[1] +
                         pfVar13[-1] * *(float *)(iVar6 + 0x68) +
                         *(float *)(iVar6 + 0x6c) * *pfVar13) * 0.1 + 10.0 / ((float)fVar15 + 1.0);
            }
            fVar16 = pfVar13[-3];
            if (fVar16 == *(float *)((int)param_1 + 0x96c)) {
              local_9c = local_9c * 1.5;
            }
            if (fVar16 == local_38) {
              local_9c = local_9c + local_9c;
            }
          }
          if (local_4c < local_9c) {
            local_4c = local_9c;
            local_70 = fVar16;
          }
          local_34 = (float)((int)local_34 + 1);
          pfVar13 = pfVar13 + 0xc;
        } while ((int)local_34 < *(int *)((int)param_1 + 0x5d68));
      }
    }
    else {
      local_70 = (float)FUN_004bf220();
    }
    if ((int)local_70 < 0) {
      *(undefined4 *)((int)param_1 + 0x96c) = 0xffffffff;
    }
    else {
      *(float *)((int)param_1 + 0x96c) = local_70;
    }
    if (*(int *)((int)param_1 + 0x96c) == -1) {
      if (*(int *)((int)param_1 + 0x598c) != 1) {
        *(undefined4 *)((int)param_1 + 0x598c) = 0;
      }
    }
    else {
      *(undefined4 *)((int)param_1 + 0x598c) = 2;
    }
  }
  if ((local_96 != '\0') && (*(int *)((int)param_1 + 0x28) == 0)) {
    local_80 = (double)CONCAT44(((&DAT_008b84cc)[*(int *)((int)param_1 + 0x8c0) * 2] -
                                *(int *)((int)param_1 + 0x8cc)) -
                                (uint)((uint)(&DAT_008b84c8)[*(int *)((int)param_1 + 0x8c0) * 2] <
                                      *(uint *)((int)param_1 + 0x8c8)),
                                (&DAT_008b84c8)[*(int *)((int)param_1 + 0x8c0) * 2] -
                                *(uint *)((int)param_1 + 0x8c8));
    local_a8 = (float)((float10)(longlong)local_80 / (float10)100000.0);
    if ((((0.0 <= local_a8) &&
         ((uVar7 = *(uint *)((int)param_1 + 0x96c), -1 < (int)uVar7 &&
          ((int)uVar7 < DAT_008b829c[2])))) &&
        (*(int *)(*(int *)(DAT_008b829c[8] + (uVar7 >> 4) * 4) + 4 + (uVar7 & 0xf) * 0x6200) != 0))
       && (cVar5 = FUN_004adcc0((uVar7 & 0xf) * 0x6200 +
                                *(int *)(DAT_008b829c[8] + (uVar7 >> 4) * 4)), cVar5 != '\0')) {
      FUN_004d3cb0();
    }
  }
  *(undefined4 *)((int)param_1 + 0x938) = 0;
  return;
}

