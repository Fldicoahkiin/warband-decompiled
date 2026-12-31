// hkpBoxBoxCollisionDetection::calcManifold(hkpBoxBoxManifold&) const  Windows 0x711e90

void __thiscall FUN_00711e90(undefined4 *param_1,void *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  ushort uVar8;
  int *piVar9;
  bool bVar10;
  undefined1 uVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  short sVar15;
  undefined4 uVar16;
  char *pcVar17;
  float *pfVar18;
  float *pfVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  ushort *local_c4;
  undefined4 local_c0;
  float fStack_bc;
  bool local_b5;
  undefined4 local_b4;
  float local_b0 [6];
  float local_98;
  float fStack_94;
  float fStack_90;
  float local_8c;
  undefined4 local_88;
  float local_84;
  float local_80 [5];
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  uint local_48;
  uint local_44;
  float local_40 [7];
  undefined4 uStack_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  FUN_00699480();
  local_8c = *(float *)param_1[4];
  iVar22 = 0;
  if (*(char *)((int)param_2 + 0x21) != '\0') {
    do {
      local_48 = (uint)*(byte *)((int)param_2 + iVar22 * 4);
      if (local_48 < 3) {
        bVar13 = *(byte *)((int)param_2 + iVar22 * 4 + 1);
        local_98 = (float)((bVar13 & 0xfffffff8) << 0x1c | 0x3f800000);
        uVar23 = bVar13 >> 1 & 0x70;
        local_50 = local_98;
        local_80[4] = (float)param_1[0x1c] * *(float *)(&DAT_00845470 + uVar23);
        local_6c = (float)param_1[0x1d] * *(float *)(&DAT_00845474 + uVar23);
        local_68 = (float)param_1[0x1e] * *(float *)(&DAT_00845478 + uVar23);
        local_64 = (float)param_1[0x1f] * *(float *)(&DAT_0084547c + uVar23);
        local_80[0] = local_6c * (float)param_1[0xc] + local_80[4] * (float)param_1[8] +
                      local_68 * (float)param_1[0x10] + (float)param_1[0x14];
        local_80[1] = (float)param_1[0x11] * local_68 +
                      (float)param_1[9] * local_80[4] + (float)param_1[0xd] * local_6c +
                      (float)param_1[0x15];
        local_80[2] = (float)param_1[0x12] * local_68 +
                      (float)param_1[10] * local_80[4] + (float)param_1[0xe] * local_6c +
                      (float)param_1[0x16];
        local_80[3] = 0.0;
        local_40[3] = 0.0;
        local_40[0] = ABS(local_80[0]);
        local_40[1] = ABS(local_80[1]);
        local_40[2] = ABS(local_80[2]);
        if ((((float)param_1[0x24] <= local_40[0]) || ((float)param_1[0x25] <= local_40[1])) ||
           ((float)param_1[0x26] <= local_40[2])) goto LAB_00712470;
        fVar2 = local_80[local_48];
        fVar3 = (float)param_1[local_48 + 0x18];
        piVar9 = (int *)param_1[4];
        pfVar18 = (float *)*piVar9;
        *piVar9 = *piVar9 + 0x30;
        local_4c = fVar2 * local_98 - fVar3;
        bVar13 = *(byte *)((int)param_2 + iVar22 * 4);
        pfVar18[8] = (float)(uint)*(ushort *)((int)param_2 + iVar22 * 4 + 2);
        pfVar19 = (float *)param_1[6];
        *pfVar18 = pfVar19[8] * local_68 + *pfVar19 * local_80[4] + pfVar19[4] * local_6c +
                   pfVar19[0xc];
        pfVar18[1] = pfVar19[9] * local_68 + pfVar19[1] * local_80[4] + pfVar19[5] * local_6c +
                     pfVar19[0xd];
        pfVar18[2] = pfVar19[0xe] +
                     pfVar19[6] * local_6c + pfVar19[2] * local_80[4] + pfVar19[10] * local_68;
        pfVar18[3] = 0.0;
        pfVar19 = (float *)((uint)bVar13 * 0x10 + param_1[5]);
        fVar4 = -local_98;
LAB_0071231e:
        iVar22 = iVar22 + 1;
        pfVar18[4] = fVar4 * *pfVar19;
        pfVar18[5] = pfVar19[1] * fVar4;
        pfVar18[6] = pfVar19[2] * fVar4;
        pfVar18[7] = fVar4 * pfVar19[3];
        pfVar18[7] = local_4c;
      }
      else {
        if (local_48 < 7) {
          bVar13 = *(byte *)((int)param_2 + iVar22 * 4 + 1);
          local_88 = (float)((bVar13 & 0xfffffff8) << 0x1c | 0x3f800000);
          uVar23 = bVar13 >> 1 & 0x70;
          local_50 = local_88;
          local_80[0] = (float)param_1[0x18] * *(float *)(&DAT_00845470 + uVar23);
          local_80[1] = (float)param_1[0x19] * *(float *)(&DAT_00845474 + uVar23);
          local_80[2] = (float)param_1[0x1a] * *(float *)(&DAT_00845478 + uVar23);
          local_80[3] = (float)param_1[0x1b] * *(float *)(&DAT_0084547c + uVar23);
          local_98 = local_80[0] - (float)param_1[0x14];
          fVar2 = local_80[1] - (float)param_1[0x15];
          local_84 = local_80[2] - (float)param_1[0x16];
          local_80[4] = (float)param_1[10] * local_84 +
                        local_98 * (float)param_1[8] + fVar2 * (float)param_1[9];
          local_6c = (float)param_1[0xe] * local_84 +
                     (float)param_1[0xc] * local_98 + (float)param_1[0xd] * fVar2;
          local_68 = (float)param_1[0x12] * local_84 +
                     (float)param_1[0x10] * local_98 + fVar2 * (float)param_1[0x11];
          local_64 = 0.0;
          local_b0[3] = 0.0;
          local_b0[0] = ABS(local_80[4]);
          local_b0[1] = ABS(local_6c);
          local_b0[2] = ABS(local_68);
          if (((local_b0[0] < (float)param_1[0x28]) && (local_b0[1] < (float)param_1[0x29])) &&
             (local_b0[2] < (float)param_1[0x2a])) {
            fVar4 = -local_88;
            fVar2 = local_80[local_48];
            fVar3 = (float)param_1[local_48 + 0x18];
            piVar9 = (int *)param_1[4];
            pfVar18 = (float *)*piVar9;
            *piVar9 = *piVar9 + 0x30;
            bVar13 = *(byte *)((int)param_2 + iVar22 * 4);
            local_4c = fVar4 * fVar2 - fVar3;
            pfVar18[8] = (float)(uint)*(ushort *)((int)param_2 + iVar22 * 4 + 2);
            pfVar19 = (float *)param_1[5];
            *pfVar18 = pfVar19[8] * local_80[2] + *pfVar19 * local_80[0] + pfVar19[4] * local_80[1]
                       + pfVar19[0xc];
            pfVar18[1] = pfVar19[9] * local_80[2] +
                         pfVar19[1] * local_80[0] + pfVar19[5] * local_80[1] + pfVar19[0xd];
            pfVar18[2] = pfVar19[0xe] +
                         pfVar19[6] * local_80[1] + pfVar19[2] * local_80[0] +
                         pfVar19[10] * local_80[2];
            pfVar18[3] = 0.0;
            pfVar19 = (float *)((bVar13 - 4) * 0x10 + param_1[6]);
            goto LAB_0071231e;
          }
        }
        else {
          local_44 = (uint)*(byte *)((int)param_2 + iVar22 * 4 + 1);
          pcVar17 = (char *)FUN_00710290(param_1,&local_b5,local_80);
          if (*pcVar17 != '\0') {
            piVar9 = (int *)param_1[4];
            pfVar18 = (float *)*piVar9;
            *piVar9 = *piVar9 + 0x30;
            pfVar18[8] = (float)(uint)*(ushort *)((int)param_2 + iVar22 * 4 + 2);
            pfVar19 = (float *)param_1[5];
            *pfVar18 = local_80[1] * pfVar19[4] + local_80[0] * *pfVar19 + local_80[2] * pfVar19[8]
                       + pfVar19[0xc];
            pfVar18[1] = pfVar19[9] * local_80[2] +
                         pfVar19[1] * local_80[0] + pfVar19[5] * local_80[1] + pfVar19[0xd];
            pfVar18[2] = local_80[2] * pfVar19[10] +
                         pfVar19[6] * local_80[1] + pfVar19[2] * local_80[0] + pfVar19[0xe];
            pfVar18[3] = 0.0;
            pfVar19 = (float *)param_1[5];
            pfVar18[4] = local_5c * pfVar19[4] + local_60 * *pfVar19 + local_58 * pfVar19[8];
            pfVar18[5] = pfVar19[9] * local_58 + pfVar19[1] * local_60 + pfVar19[5] * local_5c;
            pfVar18[6] = local_58 * pfVar19[10] + pfVar19[6] * local_5c + pfVar19[2] * local_60;
            iVar22 = iVar22 + 1;
            pfVar18[7] = 0.0;
            pfVar18[7] = local_4c;
            goto LAB_0071249a;
          }
        }
LAB_00712470:
        if (*(byte *)((int)param_2 + iVar22 * 4) < 7) {
          *(char *)((int)param_2 + 0x20) = *(char *)((int)param_2 + 0x20) + -1;
        }
        (**(code **)(*(int *)param_1[3] + 0x14))
                  (*(undefined2 *)((int)param_2 + iVar22 * 4 + 2),*(undefined4 *)(param_1[4] + 4));
        FUN_0070eb90(iVar22);
      }
LAB_0071249a:
    } while (iVar22 < (int)(uint)*(byte *)((int)param_2 + 0x21));
  }
  if (*(byte *)((int)param_2 + 0x21) < 2) {
    *(undefined1 *)((int)param_2 + 0x23) = 0;
    local_b5 = true;
  }
  else if (*(char *)((int)param_2 + 0x23) == '\0') {
    FUN_00686110(param_1 + 8,(int)param_2 + 0x30);
    *(undefined1 *)((int)param_2 + 0x23) = 1;
    uVar16 = FUN_00756df0(&local_20);
    *(undefined4 *)((int)param_2 + 0x24) = uVar16;
    local_b5 = true;
  }
  else {
    uVar23 = *(uint *)((int)param_2 + 0x24);
    fVar2 = (float)(int)((uVar23 & 0xff) - 0x80) * 0.00859375;
    fVar3 = (float)(int)((uVar23 >> 8 & 0xff) - 0x80) * 0.00859375;
    fVar4 = (float)(int)((uVar23 >> 0x10 & 0xff) - 0x80) * 0.00859375;
    local_b0[0] = fVar3 * (float)param_1[0xc] + fVar2 * (float)param_1[8] +
                  fVar4 * (float)param_1[0x10];
    local_b0[1] = (float)param_1[0x11] * fVar4 +
                  (float)param_1[9] * fVar2 + (float)param_1[0xd] * fVar3;
    local_b0[2] = fVar4 * (float)param_1[0x12] +
                  (float)param_1[0xe] * fVar3 + (float)param_1[10] * fVar2;
    local_b5 = *(float *)((int)param_2 + 0x38) * local_b0[2] +
               local_b0[0] * *(float *)((int)param_2 + 0x30) +
               *(float *)((int)param_2 + 0x34) * local_b0[1] < 0.95;
    if ((!local_b5) && (*(char *)((int)param_2 + 0x22) != '\0')) {
      return;
    }
  }
  bVar13 = *(byte *)((int)param_2 + 0x21);
  if (bVar13 == 0) {
    pfVar18 = (float *)(param_1 + 0x20);
  }
  else {
    local_b4 = *(float *)((int)local_8c + 0x1c);
    iVar22 = bVar13 - 1;
    if (3 < iVar22) {
      pfVar18 = (float *)(iVar22 * 0x30 + -0x14 + (int)local_8c);
      iVar21 = (bVar13 - 5 >> 2) + 1;
      iVar22 = iVar22 + iVar21 * -4;
      do {
        if (pfVar18[0xc] <= local_b4) {
          local_b4 = pfVar18[0xc];
        }
        if (*pfVar18 <= local_b4) {
          local_b4 = *pfVar18;
        }
        if (pfVar18[-0xc] <= local_b4) {
          local_b4 = pfVar18[-0xc];
        }
        local_c0 = pfVar18[-0x18];
        if (local_c0 <= local_b4) {
          local_b4 = local_c0;
        }
        pfVar18 = pfVar18 + -0x30;
        iVar21 = iVar21 + -1;
      } while (iVar21 != 0);
    }
    if (0 < iVar22) {
      pfVar18 = (float *)(iVar22 * 0x30 + 0x1c + (int)local_8c);
      do {
        local_c0 = *pfVar18;
        if (local_c0 <= local_b4) {
          local_b4 = local_c0;
        }
        iVar22 = iVar22 + -1;
        pfVar18 = pfVar18 + -0xc;
      } while (0 < iVar22);
    }
    pfVar18 = &local_20;
    local_b4 = local_b4 - (float)param_1[0x20] * 0.05;
    local_20 = local_b4;
    local_1c = local_b4;
    local_18 = local_b4;
    local_14 = local_b4;
  }
  iVar22 = FUN_0070f250(pfVar18);
  if (iVar22 != 0) {
    return;
  }
  local_54 = 0.0;
  local_58 = 0.0;
  local_5c = 0.0;
  local_60 = 0.0;
  local_b4 = (float)((uint)local_b4 & 0xffff);
  local_98 = (float)FUN_00710e40(param_2,&local_b4,local_80);
  if ((local_b5 != false) && (local_98 != 0.0)) {
    pfVar18 = (float *)((int)param_2 + 0x30);
    if ((int)local_48 < 3) {
      *(undefined4 *)((int)param_2 + 0x3c) = 0;
      *(undefined4 *)((int)param_2 + 0x38) = 0;
      *(undefined4 *)((int)param_2 + 0x34) = 0;
      *pfVar18 = 0.0;
      pfVar18[(uint)local_b4 & 0xff] = -local_50;
    }
    else {
      if ((int)local_48 < 7) {
        fVar2 = -local_50;
        pfVar19 = (float *)(param_1 + (((uint)local_b4 & 0xff) - 2) * 4);
        *pfVar18 = fVar2 * *pfVar19;
        *(float *)((int)param_2 + 0x34) = pfVar19[1] * fVar2;
        *(float *)((int)param_2 + 0x38) = pfVar19[2] * fVar2;
        fVar2 = fVar2 * pfVar19[3];
      }
      else {
        if (local_98 != 2.8026e-45) goto LAB_00712823;
        *pfVar18 = local_60;
        *(float *)((int)param_2 + 0x34) = local_5c;
        *(float *)((int)param_2 + 0x38) = local_58;
        fVar2 = local_54;
      }
      *(float *)((int)param_2 + 0x3c) = fVar2;
    }
LAB_00712823:
    if (*(char *)((int)param_2 + 0x23) != '\0') {
      FUN_00646270(param_1[5],pfVar18);
      local_c0 = 0.0;
      if (*(byte *)((int)param_2 + 0x21) != 0) {
        iVar22 = (((*(int *)param_1[4] - (int)param_1[4]) + -0x10) / 0x30 -
                 (uint)*(byte *)((int)param_2 + 0x21)) * 0x30;
        do {
          piVar9 = (int *)param_1[4];
          pfVar18 = (float *)(iVar22 + 0x20 + (int)piVar9);
          if (0.95 <= pfVar18[2] * local_b0[2] +
                      *pfVar18 * local_b0[0] + *(float *)(iVar22 + 0x24 + (int)piVar9) * local_b0[1]
             ) {
            local_c0 = (float)((int)local_c0 + 1);
            iVar22 = iVar22 + 0x30;
          }
          else {
            iVar21 = *piVar9;
            *(undefined4 *)((int)piVar9 + iVar22 + 0x10) = *(undefined4 *)(iVar21 + -0x30);
            *(undefined4 *)((int)piVar9 + iVar22 + 0x14) = *(undefined4 *)(iVar21 + -0x2c);
            *(undefined4 *)((int)piVar9 + iVar22 + 0x18) = *(undefined4 *)(iVar21 + -0x28);
            *(undefined4 *)((int)piVar9 + iVar22 + 0x1c) = *(undefined4 *)(iVar21 + -0x24);
            *(undefined4 *)((int)piVar9 + iVar22 + 0x20) = *(undefined4 *)(iVar21 + -0x20);
            *(undefined4 *)((int)piVar9 + iVar22 + 0x24) = *(undefined4 *)(iVar21 + -0x1c);
            *(undefined4 *)((int)piVar9 + iVar22 + 0x28) = *(undefined4 *)(iVar21 + -0x18);
            *(undefined4 *)((int)piVar9 + iVar22 + 0x2c) = *(undefined4 *)(iVar21 + -0x14);
            *(undefined4 *)((int)piVar9 + iVar22 + 0x30) = *(undefined4 *)(iVar21 + -0x10);
            if (*(byte *)((int)param_2 + (int)local_c0 * 4) < 7) {
              *(char *)((int)param_2 + 0x20) = *(char *)((int)param_2 + 0x20) + -1;
            }
            (**(code **)(*(int *)param_1[3] + 0x14))
                      (*(undefined2 *)((int)param_2 + (int)local_c0 * 4 + 2),
                       *(undefined4 *)(param_1[4] + 4));
            FUN_0070eb90(local_c0);
            *(int *)param_1[4] = *(int *)param_1[4] + -0x30;
          }
        } while ((int)local_c0 < (int)(uint)*(byte *)((int)param_2 + 0x21));
      }
      if (*(byte *)((int)param_2 + 0x21) < 2) {
        *(undefined1 *)((int)param_2 + 0x23) = 0;
      }
      else {
        local_84 = *(float *)((int)param_2 + 0x30);
        fVar2 = *(float *)((int)param_2 + 0x34);
        local_8c = *(float *)((int)param_2 + 0x38);
        local_20 = fVar2 * (float)param_1[9] + local_84 * (float)param_1[8] +
                   local_8c * (float)param_1[10];
        local_1c = (float)param_1[0xe] * local_8c +
                   (float)param_1[0xc] * local_84 + (float)param_1[0xd] * fVar2;
        local_18 = local_8c * (float)param_1[0x12] +
                   (float)param_1[0x11] * fVar2 + (float)param_1[0x10] * local_84;
        local_14 = 0.0;
        uVar16 = FUN_00756df0(&local_20);
        *(undefined4 *)((int)param_2 + 0x24) = uVar16;
        *(undefined1 *)((int)param_2 + 0x23) = 1;
      }
    }
  }
  if (local_98 != 2.8026e-45) {
    return;
  }
  if ((byte)local_b4 < 7) {
    if ((byte)local_b4 < 3) {
      pfVar18 = (float *)param_1[6];
      local_b0[0] = pfVar18[8] * local_68 + *pfVar18 * local_80[4] + pfVar18[4] * local_6c +
                    pfVar18[0xc];
      local_b0[1] = pfVar18[9] * local_68 + pfVar18[1] * local_80[4] + pfVar18[5] * local_6c +
                    pfVar18[0xd];
      fVar3 = local_80[4] * pfVar18[2] + pfVar18[6] * local_6c;
      fVar2 = pfVar18[10] * local_68;
    }
    else {
      pfVar18 = (float *)param_1[5];
      local_b0[0] = pfVar18[8] * local_80[2] + local_80[0] * *pfVar18 + pfVar18[4] * local_80[1] +
                    pfVar18[0xc];
      local_b0[1] = pfVar18[9] * local_80[2] + pfVar18[1] * local_80[0] + pfVar18[5] * local_80[1] +
                    pfVar18[0xd];
      fVar2 = pfVar18[6] * local_80[1] + pfVar18[2] * local_80[0];
      fVar3 = local_80[2] * pfVar18[10];
    }
    fVar5 = local_b0[1];
    fVar4 = local_b0[0];
    iVar22 = 0;
    fVar2 = fVar3 + fVar2 + pfVar18[0xe];
    local_b0[2] = fVar2;
    if (*(char *)((int)param_2 + 0x21) != '\0') {
      iVar21 = 0;
      do {
        if (*(byte *)((int)param_2 + iVar22 * 4) < 7) {
          local_b0[0] = fVar4 - *(float *)(iVar21 + 0x10 + param_1[4]);
          iVar1 = iVar21 + 0x10 + param_1[4];
          local_b0[1] = fVar5 - *(float *)(iVar1 + 4);
          local_b0[2] = fVar2 - *(float *)(iVar1 + 8);
          if (local_b0[2] * local_b0[2] + local_b0[0] * local_b0[0] + local_b0[1] * local_b0[1] <=
              (float)param_1[0x2c] * (float)param_1[0x2c] + 1.1920929e-07) {
            return;
          }
        }
        iVar22 = iVar22 + 1;
        iVar21 = iVar21 + 0x30;
      } while (iVar22 < (int)(uint)*(byte *)((int)param_2 + 0x21));
    }
  }
  if (7 < *(byte *)((int)param_2 + 0x21)) {
    return;
  }
  local_88 = (float)FUN_0070ebf0(*param_1,param_1[1],&local_b4);
  if ((int)local_88 < 0) goto LAB_00712e84;
  pfVar18 = *(float **)param_1[4];
  if ((int)local_48 < 3) {
    pfVar18[8] = (float)(uint)local_b4._2_2_;
    pfVar19 = (float *)param_1[6];
    *pfVar18 = local_6c * pfVar19[4] + local_80[4] * *pfVar19 + local_68 * pfVar19[8] + pfVar19[0xc]
    ;
    pfVar18[1] = pfVar19[9] * local_68 + pfVar19[1] * local_80[4] + pfVar19[5] * local_6c +
                 pfVar19[0xd];
    pfVar18[2] = local_68 * pfVar19[10] + pfVar19[6] * local_6c + pfVar19[2] * local_80[4] +
                 pfVar19[0xe];
    pfVar18[3] = 0.0;
    pfVar19 = (float *)(((uint)local_b4 & 0xff) * 0x10 + param_1[5]);
    fVar2 = -local_50 * *pfVar19;
LAB_00712c4c:
    fVar3 = -local_50;
    pfVar18[4] = fVar2;
    pfVar18[5] = pfVar19[1] * fVar3;
    pfVar18[6] = pfVar19[2] * fVar3;
    pfVar18[7] = fVar3 * pfVar19[3];
  }
  else {
    if ((int)local_48 < 7) {
      pfVar18[8] = (float)(uint)local_b4._2_2_;
      pfVar19 = (float *)param_1[5];
      *pfVar18 = local_80[1] * pfVar19[4] + local_80[0] * *pfVar19 + local_80[2] * pfVar19[8] +
                 pfVar19[0xc];
      pfVar18[1] = pfVar19[9] * local_80[2] + pfVar19[1] * local_80[0] + pfVar19[5] * local_80[1] +
                   pfVar19[0xd];
      pfVar18[2] = local_80[2] * pfVar19[10] + pfVar19[6] * local_80[1] + pfVar19[2] * local_80[0] +
                   pfVar19[0xe];
      pfVar18[3] = 0.0;
      pfVar19 = (float *)((((uint)local_b4 & 0xff) - 4) * 0x10 + param_1[6]);
      fVar2 = -local_50 * *pfVar19;
      goto LAB_00712c4c;
    }
    pfVar18[8] = (float)(uint)local_b4._2_2_;
    pfVar19 = (float *)param_1[5];
    *pfVar18 = local_80[0] * *pfVar19 + local_80[1] * pfVar19[4] + local_80[2] * pfVar19[8] +
               pfVar19[0xc];
    pfVar18[1] = pfVar19[9] * local_80[2] + pfVar19[1] * local_80[0] + pfVar19[5] * local_80[1] +
                 pfVar19[0xd];
    pfVar18[2] = local_80[0] * pfVar19[2] + pfVar19[6] * local_80[1] + pfVar19[10] * local_80[2] +
                 pfVar19[0xe];
    pfVar18[3] = 0.0;
    pfVar19 = (float *)param_1[5];
    pfVar18[4] = local_5c * pfVar19[4] + local_60 * *pfVar19 + local_58 * pfVar19[8];
    pfVar18[5] = pfVar19[9] * local_58 + pfVar19[5] * local_5c + pfVar19[1] * local_60;
    pfVar18[6] = pfVar19[2] * local_60 + pfVar19[6] * local_5c + pfVar19[10] * local_58;
    pfVar18[7] = 0.0;
  }
  pfVar18[7] = local_4c;
  if ((1 < *(byte *)((int)param_2 + 0x21)) &&
     (iVar22 = *(int *)param_1[4],
     *(float *)(iVar22 + -0x18) * pfVar18[6] +
     pfVar18[4] * *(float *)(iVar22 + -0x20) + *(float *)(iVar22 + -0x1c) * pfVar18[5] <= 0.0)) {
    FUN_0070eb90(local_88);
    return;
  }
  sVar15 = (**(code **)(*(int *)param_1[3] + 0xc))
                     (*param_1,param_1[1],param_1[2],param_1[4],0,pfVar18);
  uVar23 = (uint)local_b4;
  *(short *)((int)param_2 + (int)local_88 * 4 + 2) = sVar15;
  if (sVar15 == -1) {
    FUN_0070eb90(local_88);
  }
  else {
    *(int *)param_1[4] = *(int *)param_1[4] + 0x30;
    uVar8 = *(ushort *)((int)param_2 + (int)local_88 * 4 + 2);
    local_b4 = (float)CONCAT22(uVar8,(undefined2)local_b4);
    uVar20 = (uint)local_b4;
    pfVar18[8] = (float)(uint)uVar8;
    local_b4._0_1_ = (byte)uVar23;
    bVar10 = (byte)local_b4 < 7;
    local_b4 = (float)uVar20;
    if (bVar10) {
      *(char *)((int)param_2 + 0x20) = *(char *)((int)param_2 + 0x20) + '\x01';
    }
  }
LAB_00712e84:
  uStack_24 = local_b4;
  if (*(byte *)((int)param_2 + 0x21) != 0) {
    piVar9 = (int *)param_1[4];
    local_c0 = (float)(uint)*(byte *)((int)param_2 + 0x21);
    iVar22 = ((*piVar9 - (int)piVar9) + -0x10) / 0x30 - (int)local_c0;
    pfVar18 = (float *)param_1[5];
    fVar2 = (float)piVar9[iVar22 * 0xc + 8];
    fVar3 = (float)piVar9[iVar22 * 0xc + 9];
    fVar4 = (float)piVar9[iVar22 * 0xc + 10];
    pfVar19 = (float *)param_1[6];
    fVar5 = (float)piVar9[iVar22 * 0xc + 8];
    fVar6 = (float)piVar9[iVar22 * 0xc + 9];
    fVar7 = (float)piVar9[iVar22 * 0xc + 10];
    local_20 = fVar6 * pfVar19[1] + fVar5 * *pfVar19 + fVar7 * pfVar19[2];
    local_1c = pfVar19[6] * fVar7 + pfVar19[4] * fVar5 + pfVar19[5] * fVar6;
    local_18 = fVar7 * pfVar19[10] + pfVar19[9] * fVar6 + pfVar19[8] * fVar5;
    fVar5 = -(fVar3 * pfVar18[1] + fVar2 * *pfVar18 + fVar4 * pfVar18[2]);
    fVar6 = -(pfVar18[6] * fVar4 + pfVar18[4] * fVar2 + pfVar18[5] * fVar3);
    fVar2 = -(fVar4 * pfVar18[10] + pfVar18[9] * fVar3 + pfVar18[8] * fVar2);
    local_40[0] = ABS(fVar5);
    local_40[1] = ABS(fVar6);
    local_40[2] = ABS(fVar2);
    local_40[3] = 0.0;
    local_b0[0] = ABS(local_20);
    local_b0[1] = ABS(local_1c);
    local_b0[2] = ABS(local_18);
    local_b0[3] = 0.0;
    local_8c._0_1_ = local_40[0] <= local_40[1];
    if ((bool)local_8c._0_1_) {
      local_98 = 8.96831e-44;
    }
    else {
      local_98 = 1.79366e-43;
    }
    uVar23 = (uint)(byte)local_8c._0_1_;
    if (local_40[uVar23] < local_40[2]) {
      uVar23 = 2;
      local_8c._0_1_ = 2;
      local_98 = 4.48416e-44;
    }
    uVar11 = local_8c._0_1_;
    if (local_b0[0] <= local_b0[1]) {
      local_84 = 8.96831e-44;
    }
    else {
      local_84 = 1.79366e-43;
    }
    uVar20 = (uint)(local_b0[0] <= local_b0[1]);
    if (local_b0[uVar20] < ABS(local_18)) {
      uVar20 = 2;
      local_84 = 4.48416e-44;
    }
    if ((0.98 <= local_40[uVar23]) && (0.98 <= local_b0[uVar20])) {
      fStack_94 = (float)param_1[uVar20 + 0x34];
      fStack_bc._0_1_ = 8;
      if (0.0 <= local_20) {
        fStack_bc._0_1_ = 0;
      }
      if (0.0 <= local_1c) {
        bVar13 = 0;
      }
      else {
        bVar13 = 4;
      }
      if (0.0 <= local_18) {
        bVar12 = 0;
      }
      else {
        bVar12 = 2;
      }
      bVar13 = bVar12 | bVar13 | fStack_bc._0_1_;
      uStack_24._2_2_ = (undefined2)((uint)local_b4 >> 0x10);
      fStack_bc = 1.12104e-44;
      if (0.0 <= fVar5) {
        fStack_bc = 0.0;
      }
      if (0.0 <= fVar6) {
        bVar12 = 0;
      }
      else {
        bVar12 = 4;
      }
      if (0.0 <= fVar2) {
        bVar14 = 0;
      }
      else {
        bVar14 = 2;
      }
      local_8c = 1.0;
      uStack_24 = (float)CONCAT31(CONCAT21(uStack_24._2_2_,
                                           bVar13 << 4 |
                                           (byte)((uint)param_1[uVar23 + 0x30] >> 0x1c) & 8),uVar11)
      ;
      local_88 = (float)(uint)CONCAT11((bVar14 | bVar12 | fStack_bc._0_1_) << 4 |
                                       (byte)((uint)fStack_94 >> 0x1c) & 8,(char)uVar20 + '\x04');
      if (local_c0 != 0.0) {
        pfVar18 = (float *)(iVar22 * 0x30 + 0x2c + param_1[4]);
        uVar23 = (uint)*(byte *)((int)param_2 + 0x21);
        do {
          if (*pfVar18 < local_8c) {
            local_8c = *pfVar18;
          }
          pfVar18 = pfVar18 + 0xc;
          uVar23 = uVar23 - 1;
        } while (uVar23 != 0);
      }
      local_c4 = &DAT_008454f0;
      do {
        if ((*local_c4 & SUB42(local_84,0)) == 0) {
          bVar13 = uStack_24._1_1_ & 0xf | (byte)*local_c4 ^ uStack_24._1_1_;
          local_c0._2_2_ = (ushort)((uint)uStack_24 >> 0x10);
          local_c0._0_1_ = SUB41(uStack_24,0);
          local_c0._0_2_ = CONCAT11(bVar13,(byte)local_c0);
          pcVar17 = (char *)FUN_0070ec40(param_2,&local_b5,(char *)&local_c0);
          if (*pcVar17 == '\0') {
            fStack_94 = (float)((bVar13 & 0xfffffff8) << 0x1c | 0x3f800000);
            uVar23 = bVar13 >> 1 & 0x70;
            local_50 = fStack_94;
            local_48 = (uint)local_c0 & 0xff;
            local_80[4] = (float)param_1[0x1c] * *(float *)(&DAT_00845470 + uVar23);
            local_6c = (float)param_1[0x1d] * *(float *)(&DAT_00845474 + uVar23);
            local_68 = (float)param_1[0x1e] * *(float *)(&DAT_00845478 + uVar23);
            local_64 = (float)param_1[0x1f] * *(float *)(&DAT_0084547c + uVar23);
            fVar2 = local_80[4] * (float)param_1[8] + local_6c * (float)param_1[0xc] +
                    local_68 * (float)param_1[0x10] + (float)param_1[0x14];
            local_80[0] = fVar2;
            fVar4 = (float)param_1[0x11] * local_68 +
                    (float)param_1[9] * local_80[4] + (float)param_1[0xd] * local_6c +
                    (float)param_1[0x15];
            local_80[1] = fVar4;
            fVar3 = (float)param_1[0x12] * local_68 +
                    (float)param_1[10] * local_80[4] + (float)param_1[0xe] * local_6c +
                    (float)param_1[0x16];
            local_80[2] = fVar3;
            local_80[3] = 0.0;
            local_b0[3] = 0.0;
            local_b0[0] = ABS(fVar2);
            local_b0[1] = ABS(fVar4);
            fStack_bc = ABS(fVar3);
            local_b0[2] = fStack_bc;
            if (((ABS(fVar2) < (float)param_1[0x24]) && (ABS(fVar4) < (float)param_1[0x25])) &&
               (fStack_bc < (float)param_1[0x26])) {
              local_4c = local_80[local_48] * fStack_94 - (float)param_1[local_48 + 0x18];
              fVar5 = local_8c - 1.1920929e-07;
              if ((!NAN(fVar5) && !NAN(local_4c)) && fVar5 < local_4c != (fVar5 == local_4c)) {
                if ((byte)local_c0 < 7) {
                  if ((byte)local_c0 < 3) {
                    pfVar18 = (float *)param_1[6];
                    fVar3 = local_68;
                    fVar2 = local_80[4];
                    fVar4 = local_6c;
                  }
                  else {
                    pfVar18 = (float *)param_1[5];
                  }
                  iVar22 = 0;
                  local_40[0] = pfVar18[8] * fVar3 + fVar2 * *pfVar18 + pfVar18[4] * fVar4 +
                                pfVar18[0xc];
                  local_40[1] = pfVar18[9] * fVar3 + pfVar18[1] * fVar2 + pfVar18[5] * fVar4 +
                                pfVar18[0xd];
                  local_40[2] = fVar3 * pfVar18[10] + fVar4 * pfVar18[6] + pfVar18[2] * fVar2 +
                                pfVar18[0xe];
                  if (*(char *)((int)param_2 + 0x21) != '\0') {
                    iVar21 = 0;
                    do {
                      if (*(byte *)((int)param_2 + iVar22 * 4) < 7) {
                        local_20 = local_40[0] - *(float *)(iVar21 + 0x10 + param_1[4]);
                        iVar1 = iVar21 + 0x10 + param_1[4];
                        local_1c = local_40[1] - *(float *)(iVar1 + 4);
                        local_18 = local_40[2] - *(float *)(iVar1 + 8);
                        fStack_bc = (float)param_1[0x2c] * (float)param_1[0x2c] + 1.1920929e-07;
                        if (local_18 * local_18 + local_20 * local_20 + local_1c * local_1c <=
                            fStack_bc) goto LAB_007138bd;
                      }
                      iVar22 = iVar22 + 1;
                      iVar21 = iVar21 + 0x30;
                    } while (iVar22 < (int)(uint)*(byte *)((int)param_2 + 0x21));
                  }
                }
                if ((*(byte *)((int)param_2 + 0x21) < 8) &&
                   (fStack_bc = (float)FUN_0070ebf0(*param_1,param_1[1],&local_c0),
                   -1 < (int)fStack_bc)) {
                  pfVar18 = *(float **)param_1[4];
                  if ((int)local_48 < 3) {
                    pfVar18[8] = (float)(uint)local_c0._2_2_;
                    pfVar19 = (float *)param_1[6];
                    *pfVar18 = local_6c * pfVar19[4] + local_80[4] * *pfVar19 +
                               local_68 * pfVar19[8] + pfVar19[0xc];
                    pfVar18[1] = pfVar19[9] * local_68 +
                                 pfVar19[1] * local_80[4] + pfVar19[5] * local_6c + pfVar19[0xd];
                    pfVar18[2] = local_68 * pfVar19[10] +
                                 pfVar19[6] * local_6c + pfVar19[2] * local_80[4] + pfVar19[0xe];
                    pfVar18[3] = 0.0;
                    pfVar19 = (float *)(((uint)local_c0 & 0xff) * 0x10 + param_1[5]);
LAB_00713683:
                    fStack_94 = -fStack_94;
                    pfVar18[4] = fStack_94 * *pfVar19;
                    pfVar18[5] = pfVar19[1] * fStack_94;
                    pfVar18[6] = pfVar19[2] * fStack_94;
                    pfVar18[7] = fStack_94 * pfVar19[3];
                  }
                  else {
                    if ((int)local_48 < 7) {
                      pfVar18[8] = (float)(uint)local_c0._2_2_;
                      pfVar19 = (float *)param_1[5];
                      *pfVar18 = local_80[0] * *pfVar19 + local_80[1] * pfVar19[4] +
                                 local_80[2] * pfVar19[8] + pfVar19[0xc];
                      pfVar18[1] = pfVar19[9] * local_80[2] +
                                   pfVar19[1] * local_80[0] + pfVar19[5] * local_80[1] +
                                   pfVar19[0xd];
                      pfVar18[2] = local_80[0] * pfVar19[2] + pfVar19[6] * local_80[1] +
                                   pfVar19[10] * local_80[2] + pfVar19[0xe];
                      pfVar18[3] = 0.0;
                      pfVar19 = (float *)((((uint)local_c0 & 0xff) - 4) * 0x10 + param_1[6]);
                      goto LAB_00713683;
                    }
                    pfVar18[8] = (float)(uint)local_c0._2_2_;
                    pfVar19 = (float *)param_1[5];
                    *pfVar18 = local_80[1] * pfVar19[4] + local_80[0] * *pfVar19 +
                               local_80[2] * pfVar19[8] + pfVar19[0xc];
                    pfVar18[1] = pfVar19[9] * local_80[2] +
                                 pfVar19[1] * local_80[0] + pfVar19[5] * local_80[1] + pfVar19[0xd];
                    pfVar18[2] = local_80[2] * pfVar19[10] +
                                 pfVar19[6] * local_80[1] + pfVar19[2] * local_80[0] + pfVar19[0xe];
                    pfVar18[3] = 0.0;
                    pfVar19 = (float *)param_1[5];
                    pfVar18[4] = local_5c * pfVar19[4] + local_60 * *pfVar19 + local_58 * pfVar19[8]
                    ;
                    pfVar18[5] = pfVar19[9] * local_58 +
                                 pfVar19[1] * local_60 + pfVar19[5] * local_5c;
                    pfVar18[6] = local_58 * pfVar19[10] +
                                 pfVar19[6] * local_5c + pfVar19[2] * local_60;
                    pfVar18[7] = 0.0;
                  }
                  pfVar18[7] = local_4c;
                  if (1 < *(byte *)((int)param_2 + 0x21)) {
                    iVar22 = *(int *)param_1[4];
                    fStack_94 = *(float *)(iVar22 + -0x18) * pfVar18[6] +
                                pfVar18[4] * *(float *)(iVar22 + -0x20) +
                                *(float *)(iVar22 + -0x1c) * pfVar18[5];
                    if (fStack_94 <= 0.0) {
                      FUN_0070eb90(fStack_bc);
                      goto LAB_007138bd;
                    }
                  }
                  sVar15 = (**(code **)(*(int *)param_1[3] + 0xc))
                                     (*param_1,param_1[1],param_1[2],param_1[4],0,pfVar18);
                  *(short *)((int)param_2 + (int)fStack_bc * 4 + 2) = sVar15;
                  if (sVar15 == -1) {
                    FUN_0070eb90(fStack_bc);
                  }
                  else {
                    *(int *)param_1[4] = *(int *)param_1[4] + 0x30;
                    pfVar18[8] = (float)(uint)*(ushort *)((int)param_2 + (int)fStack_bc * 4 + 2);
                    if ((byte)local_c0 < 7) {
                      *(char *)((int)param_2 + 0x20) = *(char *)((int)param_2 + 0x20) + '\x01';
                    }
                  }
                }
              }
            }
          }
        }
LAB_007138bd:
        local_c4 = local_c4 + 1;
      } while ((int)local_c4 < 0x8454fe);
      local_c4 = &DAT_008454f0;
      do {
        if ((SUB42(local_98,0) & *local_c4) == 0) {
          bVar13 = local_88._1_1_ & 0xf | (byte)*local_c4 ^ local_88._1_1_;
          local_c0._2_2_ = (ushort)((uint)local_88 >> 0x10);
          local_c0._0_1_ = SUB41(local_88,0);
          local_c0._0_2_ = CONCAT11(bVar13,(byte)local_c0);
          pcVar17 = (char *)FUN_0070ec40(param_2,&local_b5,(char *)&local_c0);
          if (*pcVar17 == '\0') {
            fStack_bc = (float)((bVar13 & 0xfffffff8) << 0x1c | 0x3f800000);
            uVar23 = bVar13 >> 1 & 0x70;
            local_50 = fStack_bc;
            local_48 = (uint)local_c0 & 0xff;
            local_80[0] = (float)param_1[0x18] * *(float *)(&DAT_00845470 + uVar23);
            local_80[1] = (float)param_1[0x19] * *(float *)(&DAT_00845474 + uVar23);
            fVar2 = (float)param_1[0x1a] * *(float *)(&DAT_00845478 + uVar23);
            local_80[2] = fVar2;
            local_80[3] = (float)param_1[0x1b] * *(float *)(&DAT_0084547c + uVar23);
            uStack_24 = local_80[0] - (float)param_1[0x14];
            fStack_94 = local_80[1] - (float)param_1[0x15];
            fVar3 = fVar2 - (float)param_1[0x16];
            local_80[4] = fStack_94 * (float)param_1[9] + uStack_24 * (float)param_1[8] +
                          fVar3 * (float)param_1[10];
            local_6c = (float)param_1[0xe] * fVar3 +
                       (float)param_1[0xc] * uStack_24 + (float)param_1[0xd] * fStack_94;
            local_68 = fVar3 * (float)param_1[0x12] +
                       (float)param_1[0x11] * fStack_94 + (float)param_1[0x10] * uStack_24;
            local_64 = 0.0;
            local_b0[3] = 0.0;
            local_b0[0] = ABS(local_80[4]);
            local_b0[1] = ABS(local_6c);
            fStack_90 = ABS(local_68);
            local_b0[2] = fStack_90;
            if (((ABS(local_80[4]) < (float)param_1[0x28]) && (ABS(local_6c) < (float)param_1[0x29])
                ) && (fStack_90 < (float)param_1[0x2a])) {
              fStack_94 = -fStack_bc;
              local_4c = local_80[local_48] * fStack_94 - (float)param_1[local_48 + 0x18];
              fVar3 = local_8c - 1.1920929e-07;
              if ((!NAN(fVar3) && !NAN(local_4c)) && fVar3 < local_4c != (fVar3 == local_4c)) {
                if ((byte)local_c0 < 7) {
                  if ((byte)local_c0 < 3) {
                    pfVar18 = (float *)param_1[6];
                    local_40[0] = pfVar18[8] * local_68 +
                                  *pfVar18 * local_80[4] + pfVar18[4] * local_6c + pfVar18[0xc];
                    local_40[1] = pfVar18[9] * local_68 +
                                  pfVar18[1] * local_80[4] + pfVar18[5] * local_6c + pfVar18[0xd];
                    fVar3 = pfVar18[6] * local_6c;
                    fVar4 = local_80[4] * pfVar18[2];
                    fVar2 = local_68;
                  }
                  else {
                    pfVar18 = (float *)param_1[5];
                    local_40[0] = *pfVar18 * local_80[0] + pfVar18[4] * local_80[1] +
                                  fVar2 * pfVar18[8] + pfVar18[0xc];
                    local_40[1] = pfVar18[9] * fVar2 +
                                  pfVar18[1] * local_80[0] + pfVar18[5] * local_80[1] + pfVar18[0xd]
                    ;
                    fVar4 = pfVar18[6] * local_80[1];
                    fVar3 = pfVar18[2] * local_80[0];
                  }
                  iVar22 = 0;
                  local_40[2] = fVar2 * pfVar18[10] + fVar4 + fVar3 + pfVar18[0xe];
                  if (*(char *)((int)param_2 + 0x21) != '\0') {
                    iVar21 = 0;
                    do {
                      if (*(byte *)((int)param_2 + iVar22 * 4) < 7) {
                        local_20 = local_40[0] - *(float *)(iVar21 + 0x10 + param_1[4]);
                        iVar1 = iVar21 + 0x10 + param_1[4];
                        local_1c = local_40[1] - *(float *)(iVar1 + 4);
                        local_18 = local_40[2] - *(float *)(iVar1 + 8);
                        fStack_90 = (float)param_1[0x2c] * (float)param_1[0x2c] + 1.1920929e-07;
                        if (local_18 * local_18 + local_1c * local_1c + local_20 * local_20 <=
                            fStack_90) goto LAB_00713f58;
                      }
                      iVar22 = iVar22 + 1;
                      iVar21 = iVar21 + 0x30;
                    } while (iVar22 < (int)(uint)*(byte *)((int)param_2 + 0x21));
                  }
                }
                if ((*(byte *)((int)param_2 + 0x21) < 8) &&
                   (fStack_bc = (float)FUN_0070ebf0(*param_1,param_1[1],&local_c0),
                   -1 < (int)fStack_bc)) {
                  pfVar18 = *(float **)param_1[4];
                  if ((int)local_48 < 3) {
                    pfVar18[8] = (float)(uint)local_c0._2_2_;
                    pfVar19 = (float *)param_1[6];
                    *pfVar18 = local_80[4] * *pfVar19 + local_6c * pfVar19[4] +
                               local_68 * pfVar19[8] + pfVar19[0xc];
                    pfVar18[1] = pfVar19[9] * local_68 +
                                 pfVar19[1] * local_80[4] + pfVar19[5] * local_6c + pfVar19[0xd];
                    pfVar18[2] = local_80[4] * pfVar19[2] + pfVar19[6] * local_6c +
                                 pfVar19[10] * local_68 + pfVar19[0xe];
                    pfVar18[3] = 0.0;
                    pfVar19 = (float *)(((uint)local_c0 & 0xff) * 0x10 + param_1[5]);
LAB_00713d2e:
                    fStack_90 = fStack_94;
                    pfVar18[4] = fStack_94 * *pfVar19;
                    pfVar18[5] = pfVar19[1] * fStack_94;
                    pfVar18[6] = pfVar19[2] * fStack_94;
                    pfVar18[7] = fStack_94 * pfVar19[3];
                  }
                  else {
                    if ((int)local_48 < 7) {
                      pfVar18[8] = (float)(uint)local_c0._2_2_;
                      pfVar19 = (float *)param_1[5];
                      *pfVar18 = local_80[1] * pfVar19[4] + local_80[0] * *pfVar19 +
                                 local_80[2] * pfVar19[8] + pfVar19[0xc];
                      pfVar18[1] = pfVar19[9] * local_80[2] +
                                   pfVar19[1] * local_80[0] + pfVar19[5] * local_80[1] +
                                   pfVar19[0xd];
                      pfVar18[2] = local_80[2] * pfVar19[10] +
                                   pfVar19[6] * local_80[1] + pfVar19[2] * local_80[0] +
                                   pfVar19[0xe];
                      pfVar18[3] = 0.0;
                      pfVar19 = (float *)((((uint)local_c0 & 0xff) - 4) * 0x10 + param_1[6]);
                      goto LAB_00713d2e;
                    }
                    pfVar18[8] = (float)(uint)local_c0._2_2_;
                    pfVar19 = (float *)param_1[5];
                    *pfVar18 = local_80[0] * *pfVar19 + local_80[1] * pfVar19[4] +
                               local_80[2] * pfVar19[8] + pfVar19[0xc];
                    pfVar18[1] = pfVar19[9] * local_80[2] +
                                 pfVar19[1] * local_80[0] + pfVar19[5] * local_80[1] + pfVar19[0xd];
                    pfVar18[2] = local_80[0] * pfVar19[2] + pfVar19[6] * local_80[1] +
                                 pfVar19[10] * local_80[2] + pfVar19[0xe];
                    pfVar18[3] = 0.0;
                    pfVar19 = (float *)param_1[5];
                    pfVar18[4] = local_60 * *pfVar19 + local_5c * pfVar19[4] + local_58 * pfVar19[8]
                    ;
                    pfVar18[5] = pfVar19[9] * local_58 +
                                 pfVar19[1] * local_60 + pfVar19[5] * local_5c;
                    pfVar18[6] = local_60 * pfVar19[2] + pfVar19[6] * local_5c +
                                 pfVar19[10] * local_58;
                    pfVar18[7] = 0.0;
                  }
                  pfVar18[7] = local_4c;
                  if (1 < *(byte *)((int)param_2 + 0x21)) {
                    iVar22 = *(int *)param_1[4];
                    fStack_90 = *(float *)(iVar22 + -0x18) * pfVar18[6] +
                                *(float *)(iVar22 + -0x20) * pfVar18[4] +
                                *(float *)(iVar22 + -0x1c) * pfVar18[5];
                    if (fStack_90 <= 0.0) {
                      FUN_0070eb90(fStack_bc);
                      goto LAB_00713f58;
                    }
                  }
                  sVar15 = (**(code **)(*(int *)param_1[3] + 0xc))
                                     (*param_1,param_1[1],param_1[2],param_1[4],0,pfVar18);
                  *(short *)((int)param_2 + (int)fStack_bc * 4 + 2) = sVar15;
                  if (sVar15 == -1) {
                    FUN_0070eb90(fStack_bc);
                  }
                  else {
                    *(int *)param_1[4] = *(int *)param_1[4] + 0x30;
                    pfVar18[8] = (float)(uint)*(ushort *)((int)param_2 + (int)fStack_bc * 4 + 2);
                    if ((byte)local_c0 < 7) {
                      *(char *)((int)param_2 + 0x20) = *(char *)((int)param_2 + 0x20) + '\x01';
                    }
                  }
                }
              }
            }
          }
        }
LAB_00713f58:
        local_c4 = local_c4 + 1;
        if (0x8454fd < (int)local_c4) {
          if (*(byte *)((int)param_2 + 0x20) < 4) {
            FUN_0070ed90(param_2,local_98,local_84);
            return;
          }
          *(undefined1 *)((int)param_2 + 0x22) = 1;
          return;
        }
      } while( true );
    }
  }
  return;
}

