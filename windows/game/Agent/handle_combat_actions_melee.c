// Agent::handle_combat_actions_melee(float const&)  Windows 0x4bfa90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004bfa90(void *param_1,float *param_2)

{
  float fVar1;
  void *this;
  bool bVar2;
  bool bVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  bool bVar12;
  undefined2 in_FPUControlWord;
  ushort uVar13;
  float10 fVar14;
  undefined4 uVar15;
  undefined1 *puVar16;
  float *pfVar17;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  int iStack_d4;
  undefined8 local_d0;
  undefined4 *local_c8;
  undefined1 local_c4 [64];
  undefined1 local_84 [68];
  float local_40;
  
  FUN_00455cf0();
  iVar8 = *(int *)((int)param_1 + 0x830);
  piVar7 = (int *)0x0;
  if ((-1 < iVar8) && (-1 < *(int *)((int)param_1 + iVar8 * 8 + 0x7d4))) {
    piVar7 = (int *)((int)param_1 + iVar8 * 8 + 0x7d4);
  }
  iVar10 = -1;
  local_d0 = CONCAT44(local_d0._4_4_,0xffffffff);
  if (piVar7 != (int *)0x0) {
    iVar10 = *piVar7;
    local_d0 = *(longlong *)piVar7;
    if (((-1 < iVar10) && (*(int *)((int)param_1 + iVar8 * 4 + 0x844) != 0)) &&
       ((*(uint *)(iVar10 * 0xc38 + 0xbd0 + DAT_008b8554) & 0x20000000) != 0)) {
      iVar10 = iVar10 + 1;
      local_d0._4_4_ = (undefined4)((ulonglong)local_d0 >> 0x20);
      local_d0 = CONCAT44(local_d0._4_4_,iVar10);
    }
  }
  piVar7 = *(int **)(*(int *)((int)param_1 + 0x868) + 0x2d4);
  if ((char)piVar7[0x18] == '\0') {
    if (piVar7[0x1e] == 0) {
      FUN_0044e540(piVar7);
    }
    else {
      FUN_0044dc40();
    }
  }
  puVar5 = (undefined4 *)FUN_00417920(local_c4,piVar7[1] + 0x2898);
  local_c8 = (undefined4 *)((int)param_1 + 0x1f8);
  puVar11 = local_c8;
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar11 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar11 = puVar11 + 1;
  }
  if (iVar10 < 0) {
    iVar10 = 0;
  }
  local_e0 = (float)(iVar10 * 0xc38 + DAT_008b8554);
  if (*(int *)((int)param_1 + 0x6e4) == -1) {
    *(undefined4 *)((int)param_1 + 0x5dfc) = 0;
  }
  fVar1 = *(float *)((int)param_1 + 0x5dfc);
  if (fVar1 != 1.4013e-45) {
    *(undefined1 *)((int)param_1 + 0x2d6) = 0;
  }
  if ((fVar1 == 0.0) &&
     ((*(int *)((int)param_1 + 0x5e00) == 0 ||
      ((*(int *)((int)param_1 + 0x5e00) == 1 && ((*(uint *)((int)param_1 + 0x61d4) & 0x3e000) == 0))
      )))) {
    local_d8 = (float)((&DAT_008b84c8)[*(int *)((int)param_1 + 0x2f8) * 2] -
                      *(uint *)((int)param_1 + 0x300));
    iStack_d4 = ((&DAT_008b84cc)[*(int *)((int)param_1 + 0x2f8) * 2] -
                *(int *)((int)param_1 + 0x304)) -
                (uint)((uint)(&DAT_008b84c8)[*(int *)((int)param_1 + 0x2f8) * 2] <
                      *(uint *)((int)param_1 + 0x300));
    local_e4 = (float)((float10)CONCAT44(iStack_d4,local_d8) / (float10)100000.0);
    if (0.0 <= local_e4) {
      if (((DAT_00a6f2bc == 0) || ((*(byte *)((int)param_1 + 0x128) & 1) != 0)) ||
         (-1 < *(int *)((int)param_1 + 0x114))) {
        local_e4 = *(float *)((int)param_1 + 0x6024) + *param_2;
        *(float *)((int)param_1 + 0x6024) = local_e4;
        if (1.0 < local_e4) {
          *(undefined4 *)((int)param_1 + 0x6024) = 0x3f800000;
        }
        *(undefined4 *)((int)param_1 + 0x1a8) = 0x3f800000;
        uVar9 = *(uint *)((int)param_1 + 0x61d4) & 0x1e00;
        if ((uVar9 != 0) && ((*(uint *)((int)param_1 + 0x61d4) & 0x3e000) == 0)) {
          puVar5 = (undefined4 *)((int)param_1 + 0x5e34);
          if (*(int *)((int)param_1 + 0x270) == 1) {
            uVar6 = FUN_0049e880(uVar9);
            *puVar5 = uVar6;
            local_e4 = 0.0;
            FUN_004a86d0(&local_e4,puVar5,(int)param_1 + 0x5e2c,(int)param_1 + 0x5e30);
          }
          else {
            *(undefined4 *)((int)param_1 + 0x198) = *puVar5;
          }
          *(undefined4 *)((int)param_1 + 0x198) = *puVar5;
          if (*(int *)((int)param_1 + 0x5e2c) != -1) {
            *(int *)((int)param_1 + 0x5df4) = *(int *)((int)param_1 + 0x5e2c);
            *(undefined4 *)((int)param_1 + 0x5df8) = *(undefined4 *)((int)param_1 + 0x5e30);
            *(undefined4 *)((int)param_1 + 0x5dfc) = 1;
            local_e4 = 1.4013e-45;
            FUN_004abb90(&local_e4,(int *)((int)param_1 + 0x5df4));
            *(undefined4 *)((int)param_1 + 0x5e00) = 0;
            *(undefined4 *)((int)param_1 + 0x330) = 0;
            if ((((*(int *)((int)param_1 + 0x270) != 1) && (*(int *)((int)param_1 + 0x114) < 0)) &&
                (*(char *)((int)param_1 + 0x2d4) != '\0')) &&
               ((fVar14 = (float10)FUN_00448e90(), (float10)0.0 < fVar14 &&
                (fVar14 = (float10)FUN_00448e90(), (float10)5.0 < fVar14)))) {
              *(undefined1 *)((int)param_1 + 0x2d6) = 1;
              FUN_00448e50(0xc0000000);
            }
          }
        }
      }
      else {
        *(uint *)((int)param_1 + 0x61d4) = *(uint *)((int)param_1 + 0x61d4) & 0xffffe1ff;
      }
    }
  }
  else if (fVar1 == 1.4013e-45) {
    if (((DAT_00a6f2bc == 0) || ((*(byte *)((int)param_1 + 0x128) & 1) != 0)) ||
       (-1 < *(int *)((int)param_1 + 0x114))) {
      piVar7 = (int *)((int)param_1 + 0x5df4);
      if ((*(int *)((int)param_1 + 0x6e4) == *(int *)((int)param_1 + 0x5df4)) ||
         (*(int *)((int)param_1 + 0x6e8) == *(int *)((int)param_1 + 0x5df4))) {
        if (*(float *)((int)param_1 + 0x700) <= 0.99) {
          *(undefined4 *)((int)param_1 + 0x1ac) = 0;
          *(undefined4 *)((int)param_1 + 0x1a8) = 0x3f800000;
        }
        else {
          *(float *)((int)param_1 + 0x1ac) = *(float *)((int)param_1 + 0x1ac) + *param_2;
          local_e4 = *param_2 * 0.8 + *(float *)((int)param_1 + 0x1a8);
          *(float *)((int)param_1 + 0x1a8) = local_e4;
          if (local_e4 < 1.0) {
            *(float *)((int)param_1 + 0x1a8) = *param_2 * 0.6 + local_e4;
          }
          if ((((1.3 < *(float *)((int)param_1 + 0x1a8)) &&
               (*(undefined4 *)((int)param_1 + 0x1a8) = 0x3fa66666,
               *(char *)((int)param_1 + 0x2d6) != '\0')) &&
              (fVar14 = (float10)FUN_00448e90(), (float10)0.0 < fVar14)) &&
             (*(int *)((int)param_1 + 0x270) != 1)) {
            local_e4 = 5.60519e-45;
            local_dc = (float)CONCAT31(local_dc._1_3_,1);
            FUN_004b7860(&local_dc,&local_e4);
            FUN_00448e50(0xc1f00000);
            *(undefined1 *)((int)param_1 + 0x2d6) = 0;
          }
        }
        if (((*(int *)((int)param_1 + 0x270) == 1) || (*(int *)((int)param_1 + 0x6e4) != *piVar7))
           || (iVar8 = *(int *)((int)param_1 + 0x5e2c), iVar8 == *piVar7)) {
          if ((*(uint *)((int)param_1 + 0x61d4) & 0x1e00) == 0) goto LAB_004c001b;
        }
        else if ((*(uint *)((int)param_1 + 0x61d4) & 0x1e00) == 0) {
LAB_004c001b:
          if ((*(int *)((int)param_1 + 0x6e4) == *piVar7) &&
             (0.99 < *(float *)((int)param_1 + 0x700))) {
            if (*(int *)((int)param_1 + 0x5df8) == -1) {
              *(undefined4 *)((int)param_1 + 0x5dfc) = 0;
            }
            else {
              local_e4 = 1.4013e-45;
              FUN_004abb90(&local_e4,(int)param_1 + 0x5df8);
              *(undefined4 *)((int)param_1 + 0x5dfc) = 2;
              local_dc = (float)CONCAT31(local_dc._1_3_,1);
              local_e4 = 4.2039e-45;
              FUN_004b7570(&local_e4,&local_dc);
              if ((*(int *)((int)param_1 + 0x114) == -1) &&
                 (fVar14 = (float10)FUN_004043b0(),
                 fVar14 < ((float10)*(float *)((int)param_1 + 0x1a8) - (float10)1.0) * (float10)3.5)
                 ) {
                fVar14 = (float10)FUN_004043b0();
                local_dc = (float)CONCAT31(local_dc._1_3_,1);
                if ((float10)0.3 <= fVar14) {
                  local_e4 = 4.2039e-45;
                }
                else {
                  local_e4 = 2.8026e-45;
                }
                FUN_004b7860(&local_dc,&local_e4);
              }
              *(undefined4 *)((int)param_1 + 0x1e8) = 0xcb989680;
              *(undefined4 *)((int)param_1 + 0x228) = 0xcb989680;
              *(undefined4 *)((int)param_1 + 0x1a8) = 0x3f800000;
              *(undefined4 *)((int)param_1 + 0x19c) = 0;
              *(undefined4 *)((int)param_1 + 0x1a0) = 0;
              *(undefined4 *)((int)param_1 + 0x1b0) = 0;
              *(undefined4 *)((int)param_1 + 0x1a4) = 0;
              *(undefined4 *)((int)param_1 + 0x1b4) = 0;
              cVar4 = FUN_00490cf0(0xffffffcd);
              if (cVar4 != '\0') {
                *(undefined4 *)(DAT_008b82a0 + 0x19520) = *(undefined4 *)((int)param_1 + 8);
                *(undefined4 *)(DAT_008b82a0 + 0x19524) = *(undefined4 *)((int)param_1 + 0x29c);
                *(undefined4 *)(DAT_008b82a0 + 0x19530) = *(undefined4 *)((int)param_1 + 0x830);
                iVar8 = DAT_008b82a0;
                iVar10 = FUN_004a1650(*(undefined4 *)(DAT_008b82a0 + 0x19530));
                *(undefined4 *)(iVar8 + 0x19528) =
                     *(undefined4 *)((int)param_1 + iVar10 * 4 + 0x728);
                local_e0 = (float)FUN_004a00c0();
                uVar6 = FUN_004accb0(&local_e0);
                puVar5 = (undefined4 *)FUN_00417920(local_c4,uVar6);
                puVar11 = &DAT_00dd15b0;
                for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
                  *puVar11 = *puVar5;
                  puVar5 = puVar5 + 1;
                  puVar11 = puVar11 + 1;
                }
                DAT_00dd1080 = *(int *)((int)param_1 + 8);
                _DAT_00dd1084 = DAT_00dd1080 >> 0x1f;
                FUN_0051c2e0(0xffffffcd);
              }
            }
          }
        }
        else {
          fVar14 = (float10)FUN_00448e90();
          if ((((float10)0.4000000059604645 < fVar14) && (*(float *)((int)param_1 + 0x700) < 0.3))
             && (*(undefined4 *)((int)param_1 + 0x198) = *(undefined4 *)((int)param_1 + 0x5e34),
                iVar8 != -1)) {
            *piVar7 = iVar8;
            *(undefined4 *)((int)param_1 + 0x5df8) = *(undefined4 *)((int)param_1 + 0x5e30);
            local_e4 = 1.4013e-45;
            FUN_004abb90(&local_e4,piVar7);
            *(undefined4 *)((int)param_1 + 0x5e10) =
                 (&DAT_008b84c8)[*(int *)((int)param_1 + 0x5e08) * 2];
            *(undefined4 *)((int)param_1 + 0x5e14) =
                 (&DAT_008b84cc)[*(int *)((int)param_1 + 0x5e08) * 2];
          }
        }
      }
      else {
        local_e4 = -NAN;
        local_dc = 1.4013e-45;
        FUN_004abb90(&local_dc,&local_e4);
        local_e4 = 1.4013e-45;
        FUN_004abb90(&local_e4,piVar7);
      }
    }
    else {
      *(undefined4 *)((int)param_1 + 0x5dfc) = 0;
      local_e4 = -3.6893455e+19;
      local_dc = fVar1;
      FUN_004abb90(&local_dc,&local_e4);
    }
  }
  iVar8 = *(int *)((int)param_1 + 0x5dfc);
  if (((iVar8 != 2) || (*(int *)((int)param_1 + 0x6e4) != *(int *)((int)param_1 + 0x6e8))) ||
     ((*(int *)((int)param_1 + 0x6e4) != *(int *)((int)param_1 + 0x5df8) ||
      ((*(int *)((int)param_1 + 0x198) != 0 && (*(float *)((int)param_1 + 0x700) <= 0.1)))))) {
    cVar4 = FUN_004a2990();
    if (cVar4 != '\0') {
      if (-1 < *(int *)((int)param_1 + 0x114)) {
        local_d8 = (float)((&DAT_008b84c8)[*(int *)((int)param_1 + 0x60c8) * 2] -
                          *(uint *)((int)param_1 + 0x60d0));
        iStack_d4 = ((&DAT_008b84cc)[*(int *)((int)param_1 + 0x60c8) * 2] -
                    *(int *)((int)param_1 + 0x60d4)) -
                    (uint)((uint)(&DAT_008b84c8)[*(int *)((int)param_1 + 0x60c8) * 2] <
                          *(uint *)((int)param_1 + 0x60d0));
        local_e0 = (float)((float10)CONCAT44(iStack_d4,local_d8) / (float10)100000.0);
        if (local_e0 <= 2.0) goto LAB_004c0650;
      }
      goto LAB_004c02a7;
    }
LAB_004c0650:
    if (iVar8 != 3) {
      if (iVar8 == 4) {
        bVar12 = *(int *)((int)param_1 + 0x6e4) == -1;
        goto LAB_004c0640;
      }
      if (iVar8 != 7) goto LAB_004c069c;
      if (*(int *)((int)param_1 + 0x6e4) != -1) {
        uVar13 = (ushort)(*(float *)((int)param_1 + 0x700) < 0.9) << 8 |
                 (ushort)(*(float *)((int)param_1 + 0x700) == 0.9) << 0xe;
        goto LAB_004c068b;
      }
      goto LAB_004c0692;
    }
    uVar13 = (ushort)(*(float *)((int)param_1 + 0x700) < 0.99) << 8 |
             (ushort)(*(float *)((int)param_1 + 0x700) == 0.99) << 0xe;
LAB_004c068b:
    if (uVar13 != 0) goto LAB_004c069c;
  }
  else {
LAB_004c02a7:
    cVar4 = FUN_004a2990();
    if (cVar4 != '\0') {
      *(undefined4 *)((int)param_1 + 0x198) = 0;
      DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
      local_e0 = (float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
      if (local_e0 < 0.05) {
        *(undefined4 *)((int)param_1 + 0x19c) = 0;
        *(undefined4 *)((int)param_1 + 0x1a0) = 0;
      }
    }
    iVar8 = (int)param_1 + 0x198;
    if ((*(int *)((int)param_1 + 0x198) == 0) ||
       (((*(int *)((int)param_1 + 0x198) == 3 && (-1 < (int)(uint)local_d0)) &&
        ((*(uint *)((uint)local_d0 * 0xc38 + 0xbdc + DAT_008b8554) & 0x200000) != 0)))) {
      local_dc = 1.4013e-45;
    }
    else {
      local_dc = 0.0;
    }
    cVar4 = FUN_004a2990();
    if (((cVar4 == '\0') ||
        ((-1 < *(int *)((int)param_1 + 0x114) &&
         (fVar14 = (float10)FUN_00448e90(), fVar14 <= (float10)2.0)))) &&
       ((0.9 <= *(float *)((int)param_1 + 0x700) ||
        ((local_dc != 1.4013e-45 && (*(float *)((int)param_1 + 0x700) <= 0.2)))))) {
LAB_004c0642:
      uVar13 = (ushort)(*(float *)((int)param_1 + 0x700) < 0.99) << 8 |
               (ushort)(*(float *)((int)param_1 + 0x700) == 0.99) << 0xe;
      goto LAB_004c068b;
    }
    cVar4 = FUN_004a2990();
    if (cVar4 != '\0') {
      *(undefined4 *)((int)param_1 + 0x1a8) = 0x3f800000;
    }
    pfVar17 = &local_e4;
    puVar16 = local_84;
    uVar15 = 0;
    uVar6 = FUN_004a38d0(param_1,(int *)&local_d8,0);
    iVar8 = FUN_004ee3f0((int)param_1 + 8,uVar6,uVar15,puVar16,iVar8,pfVar17);
    if ((iVar8 != 0) && (cVar4 = FUN_004a2990(), cVar4 != '\0')) {
      if (*(int *)((int)param_1 + 0x114) < 0) {
        local_e0 = 6.68419e-43;
        local_d8 = 1.4013e-45;
        FUN_004abb90(&local_d8,&local_e0);
      }
      else {
        local_d8 = 1.79366e-43;
        local_e0 = 1.4013e-45;
        FUN_004abb90(&local_e0,&local_d8);
        local_d8 = 0.0;
        *(undefined4 *)((int)param_1 + 0x60d0) =
             (&DAT_008b84c8)[*(int *)((int)param_1 + 0x60c8) * 2];
        *(undefined4 *)((int)param_1 + 0x60d4) =
             (&DAT_008b84cc)[*(int *)((int)param_1 + 0x60c8) * 2];
        FUN_0049e6c0(&local_d8);
      }
    }
    if (((((iVar8 == 5) || (iVar8 == 6)) || (iVar8 == 7)) || ((iVar8 == 3 || (iVar8 == 4)))) ||
       ((iVar8 == 9 || (iVar8 == 8)))) {
      if (local_dc == 1.4013e-45) {
        local_dc = 0.2;
      }
      else {
        local_dc = 0.0;
      }
      cVar4 = FUN_004a2990();
      if (cVar4 == '\0') {
        if (((iVar8 == 5) || (iVar8 == 3)) || ((iVar8 == 4 || ((iVar8 == 9 || (iVar8 == 8)))))) {
          local_d8 = local_e4 * 0.35 + local_dc;
LAB_004c0573:
          FUN_004beb50(local_d8);
          local_d8 = (float)FUN_004a1a70(*(undefined4 *)((int)param_1 + 0x5df8));
          goto LAB_004c05a3;
        }
        if (iVar8 == 6) {
          local_d8 = local_e4 * 0.5 + local_dc;
          FUN_004beb50(local_d8);
          local_d8 = (float)FUN_004a18c0(*(undefined4 *)((int)param_1 + 0x5df8));
          goto LAB_004c05a3;
        }
        if (iVar8 == 7) {
          local_d8 = local_e4 * 0.4;
          goto LAB_004c0573;
        }
      }
      else {
        if (*(int *)((int)param_1 + 0x114) < 0) {
          local_d8 = 6.68419e-43;
        }
        else {
          local_d8 = 1.79366e-43;
        }
LAB_004c05a3:
        local_e0 = 1.4013e-45;
        FUN_004abb90(&local_e0,&local_d8);
      }
      *(undefined4 *)((int)param_1 + 0x5dfc) = 4;
    }
    if (iVar8 == 1) {
      if (DAT_00dd8048 == 0) {
        local_e4 = _DAT_00a6f210;
      }
      else {
        local_e4 = _DAT_00a6f214;
      }
      if ((local_e4 <= local_40) || ((int)(uint)local_d0 < 0)) {
        *(undefined4 *)((int)param_1 + 0x5dfc) = 3;
      }
      else {
        local_d8 = (float)FUN_004a1a70(*(undefined4 *)((int)param_1 + 0x5df8));
        local_e0 = 1.4013e-45;
        FUN_004abb90(&local_e0,&local_d8);
        *(undefined4 *)((int)param_1 + 0x5dfc) = 4;
      }
      goto LAB_004c069c;
    }
    if ((iVar8 != 5) && (iVar8 != 6)) {
      bVar12 = iVar8 == 7;
LAB_004c0640:
      if (!bVar12) goto LAB_004c0642;
    }
  }
LAB_004c0692:
  *(undefined4 *)((int)param_1 + 0x5dfc) = 0;
LAB_004c069c:
  iVar8 = *(int *)((int)param_1 + 0x830);
  piVar7 = (int *)0x0;
  if ((-1 < iVar8) && (-1 < *(int *)((int)param_1 + iVar8 * 8 + 0x7d4))) {
    piVar7 = (int *)((int)param_1 + iVar8 * 8 + 0x7d4);
  }
  iVar10 = -1;
  if (piVar7 != (int *)0x0) {
    iVar10 = *piVar7;
    local_d0 = CONCAT44(piVar7[1],(uint)local_d0);
    if (((-1 < iVar10) && (*(int *)((int)param_1 + iVar8 * 4 + 0x844) != 0)) &&
       ((*(uint *)(iVar10 * 0xc38 + 0xbd0 + DAT_008b8554) & 0x20000000) != 0)) {
      iVar10 = iVar10 + 1;
    }
  }
  if ((((DAT_008b8270 != 0) && (-1 < iVar10)) &&
      (((double)*(int *)(iVar10 * 0xc38 + 0xc10 + DAT_008b8554) < 240.0 &&
       (((*(uint *)(iVar10 * 0xc38 + DAT_008b8554 + 0xbd4) & 0x80000) == 0 &&
        (iVar8 = *(int *)((int)param_1 + iVar8 * 4 + 0x74c), iVar8 != 0)))))) &&
     (*(int *)(iVar8 + 0x98) != 0)) {
    this = (void *)**(undefined4 **)(*(int *)(iVar8 + 0x9c) * 0x10 + 0x4c + iVar8);
    *(undefined1 *)((int)this + 0x154) = 0;
    *(undefined4 *)((int)this + 0x144) = 0xffffffff;
    if ((DAT_00861a18 == 0) ||
       (local_dc = (float)((uint)local_dc & 0xffffff00), 0.45 < *(float *)((int)param_1 + 0x700))) {
      local_dc = (float)CONCAT31(local_dc._1_3_,1);
    }
    iVar8 = *(int *)((int)param_1 + 0x198);
    if (((iVar8 == 1) || (iVar8 == 2)) || (iVar8 == 3)) {
      bVar12 = true;
    }
    else {
      bVar12 = false;
    }
    if ((*(int *)((int)param_1 + 0x30) == 1) && (*(int *)((int)param_1 + 0x5dfc) == 2)) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    if ((*(float *)((int)param_1 + 0x1e8) <= -100000.0) ||
       (2.0 <= ABS(*(float *)((int)param_1 + 0x1e8) - *(float *)((int)param_1 + 0x228)))) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if ((((_DAT_008613b0 < 0.028) && (local_dc._0_1_ != '\0')) && (bVar12)) && ((bVar3 && (bVar2))))
    {
      *(undefined1 *)((int)this + 0x154) = 1;
      local_d8 = 1.0 - *(float *)((int)param_1 + 0x700);
      local_e0 = 0.5;
      fVar14 = (float10)FUN_004176f0(&local_e0,&local_d8);
      local_dc = (float)CONCAT22(local_dc._2_2_,in_FPUControlWord);
      local_d0._0_4_ = (uint)(longlong)ROUND(fVar14 * (float10)240.0);
      if (0xff < (uint)local_d0) {
        local_d0._0_4_ = 0xff;
      }
      local_d8 = (float)((uint)local_d0 << 0x18 | 0xffffff);
      local_d0 = (longlong)ROUND(fVar14 * (float10)240.0);
      FUN_00448f40(this,&local_d8);
      puVar5 = (undefined4 *)((int)param_1 + 0x1b8);
      puVar11 = (undefined4 *)((int)this + 0x158);
      for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar11 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar11 = puVar11 + 1;
      }
    }
  }
  puVar5 = (undefined4 *)((int)param_1 + 0x1b8);
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar5 = *local_c8;
    local_c8 = local_c8 + 1;
    puVar5 = puVar5 + 1;
  }
  return;
}

