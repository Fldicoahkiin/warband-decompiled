// void hkgpConvexHullImpl::buildIndices<hkgpConvexHullImpl::PositionAsTransform>()  Windows 0x76b7f0

void __fastcall FUN_0076b7f0(int param_1)

{
  float fVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  float *pfVar6;
  char *pcVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  float10 fVar12;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_b8;
  float *local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  int local_6c;
  int local_68;
  uint local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_48;
  undefined1 local_41;
  float local_40;
  float local_3c;
  float local_38;
  int local_28;
  int local_24;
  uint local_20;
  
  if (*(char *)(param_1 + 0x195) == '\0') {
    local_6c = 0;
    local_68 = 0;
    local_64 = 0x80000000;
    FUN_00655ad0();
    iVar9 = *(int *)(param_1 + 0x24);
    local_28 = 0;
    local_24 = 0;
    local_20 = 0x80000000;
    if (iVar9 != 0) {
      if ((int)(local_64 & 0x3fffffff) < iVar9) {
        FUN_00645390(&local_6c,iVar9,8);
      }
      iVar9 = local_68;
      for (puVar8 = *(undefined4 **)(param_1 + 0x20); puVar8 != (undefined4 *)0x0;
          puVar8 = (undefined4 *)*puVar8) {
        local_68 = iVar9 + 1;
        *(undefined4 **)(local_6c + iVar9 * 8) = puVar8;
        iVar9 = local_6c + iVar9 * 8;
        iVar11 = puVar8[4];
        iVar5 = puVar8[3];
        local_a0 = *(float *)(param_1 + 0xf0) * (float)*(int *)(iVar11 + 0x20) +
                   *(float *)(param_1 + 0xd0);
        local_9c = *(float *)(param_1 + 0xd4) +
                   *(float *)(param_1 + 0xf4) * (float)*(int *)(iVar11 + 0x24);
        local_98 = *(float *)(param_1 + 0xd8) +
                   *(float *)(param_1 + 0xf8) * (float)*(int *)(iVar11 + 0x28);
        iVar11 = puVar8[2];
        local_d0 = *(float *)(param_1 + 0xf0) * (float)*(int *)(iVar5 + 0x20) +
                   *(float *)(param_1 + 0xd0);
        local_cc = *(float *)(param_1 + 0xd4) +
                   *(float *)(param_1 + 0xf4) * (float)*(int *)(iVar5 + 0x24);
        local_c8 = *(float *)(param_1 + 0xd8) +
                   *(float *)(param_1 + 0xf8) * (float)*(int *)(iVar5 + 0x28);
        local_b0 = *(float *)(param_1 + 0xf0) * (float)*(int *)(iVar11 + 0x20) +
                   *(float *)(param_1 + 0xd0);
        local_ac = *(float *)(param_1 + 0xf4) * (float)*(int *)(iVar11 + 0x24) +
                   *(float *)(param_1 + 0xd4);
        local_a8 = *(float *)(param_1 + 0xd8) +
                   (float)*(int *)(iVar11 + 0x28) * *(float *)(param_1 + 0xf8);
        local_80 = local_d0 - local_b0;
        local_7c = local_cc - local_ac;
        local_78 = local_c8 - local_a8;
        local_60 = local_a0 - local_b0;
        local_5c = local_9c - local_ac;
        local_58 = local_98 - local_a8;
        local_40 = local_7c * local_58 - local_78 * local_5c;
        local_3c = local_60 * local_78 - local_80 * local_58;
        local_38 = local_5c * local_80 - local_7c * local_60;
        local_b4 = (float *)(local_38 * local_38 + local_40 * local_40 + local_3c * local_3c);
        fVar12 = (float10)FUN_00623ff0();
        local_b4 = (float *)(float)fVar12;
        *(float **)(iVar9 + 4) = local_b4;
        iVar9 = local_68;
      }
      local_b4 = (float *)((uint)local_b4 & 0xffffff00);
      local_68 = iVar9;
      if (1 < iVar9) {
        FUN_00767ad0(local_6c,0,iVar9 + -1,local_b4);
      }
      iVar11 = 0;
      FUN_00655da0(*(undefined4 *)(param_1 + 0x24));
      iVar9 = *(int *)(param_1 + 0x24);
      if ((int)(local_20 & 0x3fffffff) < iVar9) {
        iVar5 = (local_20 & 0x3fffffff) * 2;
        if (iVar5 <= iVar9) {
          iVar5 = iVar9;
        }
        FUN_00645390(&local_28,iVar5,0x10);
      }
      piVar10 = *(int **)(param_1 + 0x20);
      local_24 = iVar9;
      if (piVar10 != (int *)0x0) {
        local_84 = 0.0;
        do {
          FUN_006555a0(piVar10,iVar11);
          iVar9 = piVar10[4];
          iVar5 = piVar10[3];
          local_a0 = (float)*(int *)(iVar9 + 0x20) * *(float *)(param_1 + 0xf0) +
                     *(float *)(param_1 + 0xd0);
          local_9c = *(float *)(param_1 + 0xd4) +
                     *(float *)(param_1 + 0xf4) * (float)*(int *)(iVar9 + 0x24);
          local_98 = *(float *)(param_1 + 0xd8) +
                     *(float *)(param_1 + 0xf8) * (float)*(int *)(iVar9 + 0x28);
          iVar9 = piVar10[2];
          local_b0 = (float)*(int *)(iVar5 + 0x20) * *(float *)(param_1 + 0xf0) +
                     *(float *)(param_1 + 0xd0);
          local_ac = *(float *)(param_1 + 0xd4) +
                     *(float *)(param_1 + 0xf4) * (float)*(int *)(iVar5 + 0x24);
          local_a8 = *(float *)(param_1 + 0xd8) +
                     *(float *)(param_1 + 0xf8) * (float)*(int *)(iVar5 + 0x28);
          local_d0 = (float)*(int *)(iVar9 + 0x20) * *(float *)(param_1 + 0xf0) +
                     *(float *)(param_1 + 0xd0);
          local_cc = *(float *)(param_1 + 0xf4) * (float)*(int *)(iVar9 + 0x24) +
                     *(float *)(param_1 + 0xd4);
          local_c8 = *(float *)(param_1 + 0xd8) +
                     (float)*(int *)(iVar9 + 0x28) * *(float *)(param_1 + 0xf8);
          local_40 = local_b0 - local_d0;
          local_3c = local_ac - local_cc;
          local_38 = local_a8 - local_c8;
          local_60 = local_a0 - local_d0;
          local_5c = local_9c - local_cc;
          local_58 = local_98 - local_c8;
          local_80 = local_3c * local_58 - local_5c * local_38;
          local_7c = local_60 * local_38 - local_40 * local_58;
          local_78 = local_40 * local_5c - local_60 * local_3c;
          local_b4 = (float *)(local_7c * local_7c + local_80 * local_80 + local_78 * local_78);
          if ((float)local_b4 != 0.0) {
            fVar12 = (float10)FUN_00623ff0();
            fVar1 = 1.0 / (float)fVar12;
            local_80 = fVar1 * local_80;
            local_7c = fVar1 * local_7c;
            local_78 = fVar1 * local_78;
          }
          pfVar6 = (float *)((int)local_84 + local_28);
          local_84 = (float)((int)local_84 + 0x10);
          local_b4 = (float *)(local_80 * local_d0 + local_7c * local_cc + local_78 * local_c8);
          local_74 = -(float)local_b4;
          *pfVar6 = local_80;
          pfVar6[1] = local_7c;
          pfVar6[2] = local_78;
          pfVar6[3] = local_74;
          piVar10[0x11] = iVar11;
          piVar10[0xe] = -1;
          piVar10 = (int *)*piVar10;
          iVar11 = iVar11 + 1;
        } while (piVar10 != (int *)0x0);
      }
    }
    iVar9 = 0;
    for (puVar8 = *(undefined4 **)(param_1 + 0x14); puVar8 != (undefined4 *)0x0;
        puVar8 = (undefined4 *)*puVar8) {
      puVar8[0xd] = iVar9;
      iVar9 = iVar9 + 1;
    }
    iVar9 = *(int *)(param_1 + 0x188);
    *(undefined4 *)(param_1 + 0x3c) = 0;
    if (iVar9 == 3) {
      local_d0 = 0.0;
      local_cc = 0.0;
      local_c8 = -0.0;
      local_84 = 0.0;
      if (0 < local_68) {
        do {
          fVar1 = *(float *)(local_6c + (int)local_84 * 8);
          local_b8 = fVar1;
          if (*(int *)((int)fVar1 + 0x38) == -1) {
            iVar9 = FUN_00655660(fVar1,0xffffffff);
            local_b4 = (float *)(iVar9 * 0x10 + local_28);
            *(undefined4 *)((int)fVar1 + 0x38) = *(undefined4 *)(param_1 + 0x3c);
            if (*(uint *)(param_1 + 0x3c) == (*(uint *)(param_1 + 0x40) & 0x3fffffff)) {
              FUN_00645410((int *)(param_1 + 0x38),0x10);
            }
            iVar9 = *(int *)(param_1 + 0x3c);
            *(int *)(param_1 + 0x3c) = iVar9 + 1;
            pfVar6 = (float *)(iVar9 * 0x10 + *(int *)(param_1 + 0x38));
            *pfVar6 = *local_b4;
            pfVar6[1] = local_b4[1];
            pfVar6[2] = local_b4[2];
            pfVar6[3] = local_b4[3];
            local_cc = 0.0;
            uVar2 = *(uint *)((int)fVar1 + 0x14);
            local_40 = (float)(uVar2 & 0xfffffffc);
            if (((uint)local_c8 & 0x3fffffff) == 0) {
              FUN_00645410(&local_d0,8);
            }
            *(float *)((int)local_d0 + (int)local_cc * 8) = local_40;
            *(uint *)((int)local_d0 + 4 + (int)local_cc * 8) = uVar2 & 3;
            local_cc = (float)((int)local_cc + 1);
            uVar2 = *(uint *)((int)fVar1 + 0x18);
            local_80 = (float)(uVar2 & 0xfffffffc);
            if (local_cc == (float)((uint)local_c8 & 0x3fffffff)) {
              FUN_00645410(&local_d0,8);
            }
            *(float *)((int)local_d0 + (int)local_cc * 8) = local_80;
            *(uint *)((int)local_d0 + 4 + (int)local_cc * 8) = uVar2 & 3;
            local_cc = (float)((int)local_cc + 1);
            uVar2 = *(uint *)((int)fVar1 + 0x1c);
            if (local_cc == (float)((uint)local_c8 & 0x3fffffff)) {
              FUN_00645410(&local_d0,8);
            }
            *(uint *)((int)local_d0 + (int)local_cc * 8) = uVar2 & 0xfffffffc;
            *(uint *)((int)local_d0 + 4 + (int)local_cc * 8) = uVar2 & 3;
            local_cc = (float)((int)local_cc + 1);
joined_r0x0076c024:
            do {
              if (local_cc == 0.0) break;
              iVar9 = *(int *)((int)local_d0 + -8 + (int)local_cc * 8);
              local_9c = *(float *)((int)local_d0 + -4 + (int)local_cc * 8);
              local_cc = (float)((int)local_cc + -1);
              if (*(int *)(iVar9 + 0x38) == -1) {
                iVar11 = FUN_00655660(iVar9,0xffffffff);
                pfVar6 = (float *)(iVar11 * 0x10 + local_28);
                pcVar7 = (char *)FUN_00646030(&local_41,0x38d1b717);
                if (*pcVar7 != '\0') {
                  local_48 = pfVar6[2] * local_b4[2] + *pfVar6 * *local_b4 + pfVar6[1] * local_b4[1]
                  ;
                  fVar1 = *(float *)(param_1 + 4);
                  if ((NAN(fVar1) || NAN(local_48)) || fVar1 < local_48 == (fVar1 == local_48))
                  goto joined_r0x0076c024;
                }
                *(undefined4 *)(iVar9 + 0x38) = *(undefined4 *)((int)local_b8 + 0x38);
                local_48 = (float)((int)local_9c * 2);
                uVar2 = *(uint *)(iVar9 + 0x14 + (9 >> (SUB41(local_48,0) & 0x1f) & 3U) * 4);
                local_b0 = (float)(uVar2 & 0xfffffffc);
                if (local_cc == (float)((uint)local_c8 & 0x3fffffff)) {
                  FUN_00645410(&local_d0,8);
                }
                *(float *)((int)local_d0 + (int)local_cc * 8) = local_b0;
                *(uint *)((int)local_d0 + 4 + (int)local_cc * 8) = uVar2 & 3;
                local_cc = (float)((int)local_cc + 1);
                uVar2 = *(uint *)(iVar9 + 0x14 + (0x12 >> (SUB41(local_48,0) & 0x1f) & 3U) * 4);
                if (local_cc == (float)((uint)local_c8 & 0x3fffffff)) {
                  FUN_00645410(&local_d0,8);
                }
                *(uint *)((int)local_d0 + (int)local_cc * 8) = uVar2 & 0xfffffffc;
                *(uint *)((int)local_d0 + 4 + (int)local_cc * 8) = uVar2 & 3;
                local_cc = (float)((int)local_cc + 1);
              }
            } while( true );
          }
          local_84 = (float)((int)local_84 + 1);
        } while ((int)local_84 < local_68);
      }
      fVar1 = local_c8;
      if (-1 < (int)local_c8) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(local_d0,(int)fVar1 * 8,0x18);
      }
    }
    else if (iVar9 == 2) {
      pfVar6 = (float *)FUN_00765b40();
      local_60 = *pfVar6;
      local_5c = pfVar6[1];
      puVar8 = *(undefined4 **)(param_1 + 0x14);
      local_58 = pfVar6[2];
      local_54 = pfVar6[3];
      puVar3 = puVar8;
      if (puVar8 != (undefined4 *)0x0) {
        for (puVar4 = (undefined4 *)*puVar8; puVar4 != (undefined4 *)0x0;
            puVar4 = (undefined4 *)*puVar4) {
          puVar3 = puVar4;
        }
      }
      while (puVar4 = puVar8, puVar4 != (undefined4 *)0x0) {
        local_d0 = *(float *)(param_1 + 0xf0) * (float)(int)puVar3[8] + *(float *)(param_1 + 0xd0);
        local_cc = *(float *)(param_1 + 0xd4) + *(float *)(param_1 + 0xf4) * (float)(int)puVar3[9];
        local_c8 = *(float *)(param_1 + 0xd8) + *(float *)(param_1 + 0xf8) * (float)(int)puVar3[10];
        local_b0 = (float)(int)puVar4[8] * *(float *)(param_1 + 0xf0) + *(float *)(param_1 + 0xd0);
        local_ac = *(float *)(param_1 + 0xd4) + *(float *)(param_1 + 0xf4) * (float)(int)puVar4[9];
        local_a8 = *(float *)(param_1 + 0xd8) + *(float *)(param_1 + 0xf8) * (float)(int)puVar4[10];
        local_80 = local_b0 - local_d0;
        local_7c = local_ac - local_cc;
        local_78 = local_a8 - local_c8;
        if (*(uint *)(param_1 + 0x3c) == (*(uint *)(param_1 + 0x40) & 0x3fffffff)) {
          FUN_00645410(param_1 + 0x38,0x10);
        }
        iVar9 = *(int *)(param_1 + 0x3c);
        *(int *)(param_1 + 0x3c) = iVar9 + 1;
        pfVar6 = (float *)(iVar9 * 0x10 + *(int *)(param_1 + 0x38));
        local_b4 = (float *)(local_80 * *(float *)(param_1 + 200) -
                            local_78 * *(float *)(param_1 + 0xc0));
        local_84 = local_7c * *(float *)(param_1 + 0xc0) - *(float *)(param_1 + 0xc4) * local_80;
        *pfVar6 = local_78 * *(float *)(param_1 + 0xc4) - *(float *)(param_1 + 200) * local_7c;
        pfVar6[1] = (float)local_b4;
        pfVar6[2] = local_84;
        pfVar6[3] = 0.0;
        local_b8 = *pfVar6 * *pfVar6 + (float)local_b4 * (float)local_b4 + local_84 * local_84;
        if (local_b8 != 0.0) {
          fVar12 = (float10)FUN_00623ff0();
          fVar1 = 1.0 / (float)fVar12;
          *pfVar6 = fVar1 * *pfVar6;
          pfVar6[1] = fVar1 * (float)local_b4;
          pfVar6[2] = fVar1 * local_84;
          pfVar6[3] = fVar1 * 0.0;
        }
        fVar1 = -(pfVar6[2] * local_c8 + local_cc * pfVar6[1] + *pfVar6 * local_d0);
        pfVar6[3] = fVar1;
        local_b8 = pfVar6[2] * local_58 + local_5c * pfVar6[1] + local_60 * *pfVar6;
        if (0.0 < fVar1 + local_b8) {
          local_a0 = -*pfVar6;
          local_9c = -pfVar6[1];
          local_98 = -pfVar6[2];
          local_94 = -pfVar6[3];
          *pfVar6 = local_a0;
          pfVar6[1] = local_9c;
          pfVar6[2] = local_98;
          pfVar6[3] = local_94;
        }
        puVar3 = puVar4;
        puVar8 = (undefined4 *)*puVar4;
      }
    }
    else if (iVar9 == 1) {
      puVar8 = *(undefined4 **)(param_1 + 0x14);
      local_a0 = (float)(int)puVar8[8] * *(float *)(param_1 + 0xf0) + *(float *)(param_1 + 0xd0);
      local_9c = *(float *)(param_1 + 0xd4) + *(float *)(param_1 + 0xf4) * (float)(int)puVar8[9];
      local_98 = *(float *)(param_1 + 0xd8) + *(float *)(param_1 + 0xf8) * (float)(int)puVar8[10];
      if (puVar8 != (undefined4 *)0x0) {
        for (puVar3 = (undefined4 *)*puVar8; puVar3 != (undefined4 *)0x0;
            puVar3 = (undefined4 *)*puVar3) {
          puVar8 = puVar3;
        }
      }
      local_b0 = (float)(int)puVar8[8] * *(float *)(param_1 + 0xf0) + *(float *)(param_1 + 0xd0);
      local_ac = *(float *)(param_1 + 0xd4) + *(float *)(param_1 + 0xf4) * (float)(int)puVar8[9];
      local_a8 = *(float *)(param_1 + 0xd8) + *(float *)(param_1 + 0xf8) * (float)(int)puVar8[10];
      local_d0 = local_b0 - local_a0;
      local_cc = local_ac - local_9c;
      local_c8 = local_a8 - local_98;
      local_b8 = local_c8 * local_c8 + local_d0 * local_d0 + local_cc * local_cc;
      pfVar6 = (float *)0x0;
      if (local_b8 != 0.0) {
        fVar12 = (float10)FUN_00623ff0();
        pfVar6 = (float *)(1.0 / (float)fVar12);
      }
      piVar10 = (int *)(param_1 + 0x38);
      local_d0 = (float)pfVar6 * local_d0;
      local_cc = local_cc * (float)pfVar6;
      local_c8 = (float)pfVar6 * local_c8;
      local_b8 = local_c8 * local_a8 + local_cc * local_ac + local_d0 * local_b0;
      local_c4 = -local_b8;
      local_b4 = pfVar6;
      if (*(uint *)(param_1 + 0x3c) == (*(uint *)(param_1 + 0x40) & 0x3fffffff)) {
        FUN_00645410(piVar10,0x10);
      }
      pfVar6 = (float *)(*(int *)(param_1 + 0x3c) * 0x10 + *piVar10);
      *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
      *pfVar6 = local_d0;
      pfVar6[1] = local_cc;
      pfVar6[2] = local_c8;
      pfVar6[3] = local_c4;
      local_d0 = local_d0 * -1.0;
      local_cc = local_cc * -1.0;
      local_c8 = local_c8 * -1.0;
      local_b8 = local_c8 * local_98 + local_a0 * local_d0 + local_cc * local_9c;
      local_c4 = -local_b8;
      if (*(uint *)(param_1 + 0x3c) == (*(uint *)(param_1 + 0x40) & 0x3fffffff)) {
        FUN_00645410(piVar10,0x10);
      }
      pfVar6 = (float *)(*(int *)(param_1 + 0x3c) * 0x10 + *piVar10);
      *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
      *pfVar6 = local_d0;
      pfVar6[1] = local_cc;
      pfVar6[2] = local_c8;
      pfVar6[3] = local_c4;
    }
    if ((*(char *)(param_1 + 0xd) != '\0') &&
       (piVar10 = *(int **)(param_1 + 0x14), piVar10 != (int *)0x0)) {
      do {
        iVar9 = 0;
        if (0 < *(int *)(param_1 + 0x3c)) {
          iVar11 = 0;
          do {
            pfVar6 = (float *)(*(int *)(param_1 + 0x38) + iVar11);
            local_b8 = pfVar6[2] * (float)piVar10[6] +
                       (float)piVar10[4] * *pfVar6 +
                       *(float *)(*(int *)(param_1 + 0x38) + 4 + iVar11) * (float)piVar10[5] +
                       pfVar6[3];
            if (0.0 < local_b8) {
              pfVar6[3] = pfVar6[3] - local_b8;
            }
            iVar9 = iVar9 + 1;
            iVar11 = iVar11 + 0x10;
          } while (iVar9 < *(int *)(param_1 + 0x3c));
        }
        piVar10 = (int *)*piVar10;
      } while (piVar10 != (int *)0x0);
    }
    if (*(int *)(param_1 + 0x3c) != 0) {
      if (*(int *)(param_1 + 0x3c) <= (int)(*(uint *)(param_1 + 0x40) & 0x3fffffff)) {
        FUN_006454b0(param_1 + 0x38,0x10,0,*(int *)(param_1 + 0x3c));
      }
    }
    uVar2 = local_20;
    *(undefined1 *)(param_1 + 0x195) = 1;
    if (-1 < (int)local_20) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(local_28,uVar2 << 4,0x18);
    }
    FUN_00655b10();
    uVar2 = local_64;
    if (-1 < (int)local_64) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(local_6c,uVar2 * 8,0x18);
    }
  }
  return;
}

