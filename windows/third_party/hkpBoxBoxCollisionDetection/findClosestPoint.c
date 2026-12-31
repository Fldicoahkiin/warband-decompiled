// hkpBoxBoxCollisionDetection::findClosestPoint(hkpBoxBoxManifold&, hkpFeatureContactPoint&, hkpBoxBoxCollisionDetection::hkpFeaturePointCache&) const  Windows 0x710e40

undefined4 __thiscall FUN_00710e40(void *param_1,int param_2,byte *param_3,float *param_4)

{
  float fVar1;
  bool bVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  byte bVar6;
  byte bVar7;
  float fVar8;
  byte bVar9;
  float fVar10;
  float local_f4;
  char local_f0;
  float local_ec;
  byte local_e8;
  char local_e2;
  byte local_e1;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  int local_64;
  float local_60 [4];
  float local_50 [4];
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  float local_30 [4];
  float local_20;
  float local_1c;
  float local_18;
  
  local_64 = 8;
  do {
    bVar7 = 0;
    local_f4 = *(float *)((int)param_1 + 0xe0);
    if (local_f4 < *(float *)((int)param_1 + 0xe0)) {
      local_f4 = *(float *)((int)param_1 + 0xe0);
    }
    bVar2 = local_f4 < *(float *)((int)param_1 + 0xe4);
    if (bVar2) {
      local_f4 = *(float *)((int)param_1 + 0xe4);
    }
    local_ec = (float)(uint)bVar2;
    fVar10 = (float)(uint)bVar2;
    if (local_f4 < *(float *)((int)param_1 + 0xe8)) {
      local_f4 = *(float *)((int)param_1 + 0xe8);
      fVar10 = 2.8026e-45;
      local_ec = 2.8026e-45;
    }
    if (local_f4 < *(float *)((int)param_1 + 0xf0)) {
      local_f4 = *(float *)((int)param_1 + 0xf0);
      fVar10 = 5.60519e-45;
      local_ec = 5.60519e-45;
    }
    if (local_f4 < *(float *)((int)param_1 + 0xf4)) {
      local_f4 = *(float *)((int)param_1 + 0xf4);
      fVar10 = 7.00649e-45;
      local_ec = 7.00649e-45;
    }
    if (local_f4 < *(float *)((int)param_1 + 0xf8)) {
      local_f4 = *(float *)((int)param_1 + 0xf8);
      fVar10 = 8.40779e-45;
      local_ec = 8.40779e-45;
    }
    if (local_f4 < *(float *)((int)param_1 + 0x100)) {
      local_f4 = *(float *)((int)param_1 + 0x100);
      fVar10 = 1.12104e-44;
      local_ec = 1.12104e-44;
    }
    if (local_f4 < *(float *)((int)param_1 + 0x104)) {
      local_f4 = *(float *)((int)param_1 + 0x104);
      fVar10 = 1.26117e-44;
      local_ec = 1.26117e-44;
    }
    if (local_f4 < *(float *)((int)param_1 + 0x108)) {
      local_f4 = *(float *)((int)param_1 + 0x108);
      fVar10 = 1.4013e-44;
      local_ec = 1.4013e-44;
    }
    if (local_f4 < *(float *)((int)param_1 + 0x110)) {
      local_f4 = *(float *)((int)param_1 + 0x110);
      fVar10 = 1.68156e-44;
      local_ec = 1.68156e-44;
    }
    if (local_f4 < *(float *)((int)param_1 + 0x114)) {
      local_f4 = *(float *)((int)param_1 + 0x114);
      fVar10 = 1.82169e-44;
      local_ec = 1.82169e-44;
    }
    if (local_f4 < *(float *)((int)param_1 + 0x118)) {
      local_f4 = *(float *)((int)param_1 + 0x118);
      fVar10 = 1.96182e-44;
      local_ec = 1.96182e-44;
    }
    if (local_f4 < *(float *)((int)param_1 + 0x120)) {
      local_f4 = *(float *)((int)param_1 + 0x120);
      fVar10 = 2.24208e-44;
      local_ec = 2.24208e-44;
    }
    if (local_f4 < *(float *)((int)param_1 + 0x124)) {
      local_f4 = *(float *)((int)param_1 + 0x124);
      fVar10 = 2.38221e-44;
      local_ec = 2.38221e-44;
    }
    if (*(float *)((int)param_1 + 0x128) <= local_f4) {
      if ((uint)fVar10 < 3) {
        *param_3 = SUB41(fVar10,0);
        param_4[0xe] = fVar10;
        local_a0 = *(float *)((int)param_1 + (int)fVar10 * 4 + 0x20);
        local_9c = *(float *)((int)param_1 + (int)fVar10 * 4 + 0x30);
        local_98 = *(float *)((int)param_1 + (int)fVar10 * 4 + 0x40);
        if (0.0 <= *(float *)((int)param_1 + (int)fVar10 * 4 + 0xc0)) {
          param_4[0xc] = 1.0;
          param_4[4] = -*(float *)((int)param_1 + 0x70);
          param_4[5] = -*(float *)((int)param_1 + 0x74);
          param_4[6] = -*(float *)((int)param_1 + 0x78);
          param_4[7] = -*(float *)((int)param_1 + 0x7c);
        }
        else {
          param_4[0xc] = -1.0;
          param_4[4] = *(float *)((int)param_1 + 0x70);
          param_4[5] = *(float *)((int)param_1 + 0x74);
          param_4[6] = *(float *)((int)param_1 + 0x78);
          param_4[7] = *(float *)((int)param_1 + 0x7c);
        }
        local_e0 = -1e-05;
        local_dc = -1e-05;
        local_d8 = -1e-05;
        if (0.0 < *(float *)((int)param_1 + 0xd0)) {
          local_e0 = 1e-05;
        }
        if (0.0 < *(float *)((int)param_1 + 0xd4)) {
          local_dc = 1e-05;
        }
        if (0.0 < *(float *)((int)param_1 + 0xd8)) {
          local_d8 = 1e-05;
        }
        local_d4 = param_4[0xc];
        local_e0 = local_d4 * local_e0;
        local_dc = local_dc * local_d4;
        local_d8 = local_d8 * local_d4;
        local_d4 = local_d4 * -1e-05;
        local_a0 = local_e0 + local_a0;
        local_9c = local_dc + local_9c;
        param_4[4] = (float)((uint)param_4[4] ^ (uint)local_a0 & 0x80000000);
        local_98 = local_d8 + local_98;
        param_4[5] = (float)((uint)param_4[5] ^ (uint)local_9c & 0x80000000);
        local_94 = local_d4 + 0.0;
        param_4[6] = (float)((uint)param_4[6] ^ (uint)local_98 & 0x80000000);
        param_4[7] = (float)((uint)param_4[7] ^ (uint)local_94 & 0x80000000);
        fVar3 = param_4[4];
        fVar8 = param_4[5];
        fVar1 = param_4[6];
        *param_4 = fVar8 * *(float *)((int)param_1 + 0x30) + fVar3 * *(float *)((int)param_1 + 0x20)
                   + fVar1 * *(float *)((int)param_1 + 0x40) + *(float *)((int)param_1 + 0x50);
        param_4[1] = *(float *)((int)param_1 + 0x44) * fVar1 +
                     *(float *)((int)param_1 + 0x24) * fVar3 +
                     *(float *)((int)param_1 + 0x34) * fVar8 + *(float *)((int)param_1 + 0x54);
        param_4[2] = fVar1 * *(float *)((int)param_1 + 0x48) +
                     *(float *)((int)param_1 + 0x38) * fVar8 +
                     *(float *)((int)param_1 + 0x28) * fVar3 + *(float *)((int)param_1 + 0x58);
        local_f4._0_1_ = 8;
        param_4[3] = 0.0;
        if (0.0 <= param_4[4]) {
          local_f4._0_1_ = 0;
        }
        if (param_4[5] < 0.0) {
          bVar7 = 4;
        }
        if (0.0 <= param_4[6]) {
          bVar6 = 0;
        }
        else {
          bVar6 = 2;
        }
        bVar7 = (bVar6 | bVar7 | local_f4._0_1_) << 4 | (byte)((uint)param_4[0xc] >> 0x1c) & 8;
        param_3[1] = bVar7;
        iVar4 = *(byte *)(param_2 + 0x21) - 1;
        if (-1 < iVar4) {
          do {
            if ((*(byte *)(param_2 + iVar4 * 4) == *param_3) &&
               (*(byte *)(param_2 + 1 + iVar4 * 4) == bVar7)) {
              return 1;
            }
            iVar4 = iVar4 + -1;
          } while (-1 < iVar4);
          fVar10 = local_ec;
        }
        local_80 = ABS(*param_4);
        local_74 = param_4[3];
        local_7c = ABS(param_4[1]);
        local_78 = ABS(param_4[2]);
        if (((local_80 < *(float *)((int)param_1 + 0x90)) &&
            (local_7c < *(float *)((int)param_1 + 0x94))) &&
           (local_78 < *(float *)((int)param_1 + 0x98))) {
          param_4[0xd] = param_4[(int)param_4[0xe]] * param_4[0xc] -
                         *(float *)((int)param_1 + (int)param_4[0xe] * 4 + 0x60);
          return 2;
        }
      }
      else {
        if (6 < (uint)fVar10) goto LAB_007110bf;
        *param_3 = SUB41(fVar10,0);
        pfVar5 = (float *)(((int)fVar10 - 2U) * 0x10 + (int)param_1);
        param_4[0xe] = fVar10;
        local_c0 = *pfVar5;
        local_bc = pfVar5[1];
        local_b8 = pfVar5[2];
        local_b4 = pfVar5[3];
        if (0.0 <= *(float *)((int)param_1 + (int)fVar10 * 4 + 0xc0)) {
          param_4[0xc] = 1.0;
          *param_4 = *(float *)((int)param_1 + 0x60);
          param_4[1] = *(float *)((int)param_1 + 100);
          param_4[2] = *(float *)((int)param_1 + 0x68);
          param_4[3] = *(float *)((int)param_1 + 0x6c);
        }
        else {
          param_4[0xc] = -1.0;
          *param_4 = -*(float *)((int)param_1 + 0x60);
          param_4[1] = -*(float *)((int)param_1 + 100);
          param_4[2] = -*(float *)((int)param_1 + 0x68);
          param_4[3] = -*(float *)((int)param_1 + 0x6c);
        }
        local_d0 = 1e-05;
        local_cc = 1e-05;
        local_c8 = 1e-05;
        if (0.0 < *(float *)((int)param_1 + 0xc0)) {
          local_d0 = -1e-05;
        }
        if (0.0 < *(float *)((int)param_1 + 0xc4)) {
          local_cc = -1e-05;
        }
        if (0.0 < *(float *)((int)param_1 + 200)) {
          local_c8 = -1e-05;
        }
        local_c4 = -param_4[0xc];
        local_d0 = local_c4 * local_d0;
        local_cc = local_cc * local_c4;
        local_c8 = local_c8 * local_c4;
        local_c4 = local_c4 * 1e-05;
        local_c0 = local_c0 + local_d0;
        local_bc = local_bc + local_cc;
        *param_4 = (float)((uint)*param_4 ^ (uint)local_c0 & 0x80000000);
        local_b8 = local_b8 + local_c8;
        param_4[1] = (float)((uint)param_4[1] ^ (uint)local_bc & 0x80000000);
        local_b4 = local_b4 + local_c4;
        param_4[2] = (float)((uint)param_4[2] ^ (uint)local_b8 & 0x80000000);
        param_4[3] = (float)((uint)param_4[3] ^ (uint)local_b4 & 0x80000000);
        fVar3 = *param_4 - *(float *)((int)param_1 + 0x50);
        fVar8 = param_4[1] - *(float *)((int)param_1 + 0x54);
        fVar1 = param_4[2] - *(float *)((int)param_1 + 0x58);
        param_4[4] = fVar3 * *(float *)((int)param_1 + 0x20) +
                     fVar8 * *(float *)((int)param_1 + 0x24) +
                     fVar1 * *(float *)((int)param_1 + 0x28);
        param_4[5] = *(float *)((int)param_1 + 0x38) * fVar1 +
                     *(float *)((int)param_1 + 0x30) * fVar3 +
                     *(float *)((int)param_1 + 0x34) * fVar8;
        param_4[6] = fVar3 * *(float *)((int)param_1 + 0x40) +
                     *(float *)((int)param_1 + 0x44) * fVar8 +
                     *(float *)((int)param_1 + 0x48) * fVar1;
        param_4[7] = 0.0;
        local_f4._0_1_ = 8;
        if (0.0 <= *param_4) {
          local_f4._0_1_ = 0;
        }
        if (0.0 <= param_4[1]) {
          bVar7 = 0;
        }
        else {
          bVar7 = 4;
        }
        if (0.0 <= param_4[2]) {
          bVar6 = 0;
        }
        else {
          bVar6 = 2;
        }
        bVar7 = (bVar6 | bVar7 | local_f4._0_1_) << 4 | (byte)((uint)param_4[0xc] >> 0x1c) & 8;
        param_3[1] = bVar7;
        iVar4 = *(byte *)(param_2 + 0x21) - 1;
        if (-1 < iVar4) {
          do {
            if ((*(byte *)(param_2 + iVar4 * 4) == *param_3) &&
               (*(byte *)(param_2 + 1 + iVar4 * 4) == bVar7)) {
              return 1;
            }
            iVar4 = iVar4 + -1;
          } while (-1 < iVar4);
          fVar10 = local_ec;
        }
        local_90 = ABS(param_4[4]);
        local_84 = param_4[7];
        local_8c = ABS(param_4[5]);
        local_88 = ABS(param_4[6]);
        if (((local_90 < *(float *)((int)param_1 + 0xa0)) &&
            (local_8c < *(float *)((int)param_1 + 0xa4))) &&
           (local_88 < *(float *)((int)param_1 + 0xa8))) {
          param_4[0xd] = -param_4[0xc] * param_4[(int)param_4[0xe]] -
                         *(float *)((int)param_1 + ((int)param_4[0xe] + -4) * 4 + 0x70);
          return 2;
        }
      }
    }
    else {
      fVar10 = 2.52234e-44;
LAB_007110bf:
      fVar3 = (float)((int)fVar10 - 8U & 3);
      param_4[0xf] = fVar3;
      local_30[2] = 0.0;
      local_30[1] = 0.0;
      fVar8 = (float)((int)fVar10 - 8U >> 2);
      local_30[0] = 0.0;
      param_4[0xe] = fVar8;
      iVar4 = ((int)fVar3 + 2U) * 0x10;
      local_30[(int)fVar8] = 1.0;
      local_40 = *(float *)(iVar4 + (int)param_1);
      local_3c = *(float *)(iVar4 + 4 + (int)param_1);
      local_38 = *(float *)((int)param_1 + iVar4 + 8);
      local_34 = *(undefined4 *)((int)param_1 + iVar4 + 0xc);
      local_b0 = local_30[1] * local_38 - local_30[2] * local_3c;
      local_ac = local_40 * local_30[2] - local_30[0] * local_38;
      local_a8 = local_3c * local_30[0] - local_30[1] * local_40;
      local_a4 = 0.0;
      if (local_b0 * *(float *)((int)param_1 + 0xc0) + local_ac * *(float *)((int)param_1 + 0xc4) +
          local_a8 * *(float *)((int)param_1 + 200) < 0.0) {
        local_b0 = -local_b0;
        local_ac = -local_ac;
        local_a8 = -local_a8;
        local_a4 = -0.0;
      }
      bVar7 = 8;
      local_20 = *(float *)((int)param_1 + 0x28) * local_a8 +
                 local_b0 * *(float *)((int)param_1 + 0x20) +
                 *(float *)((int)param_1 + 0x24) * local_ac;
      local_1c = *(float *)((int)param_1 + 0x38) * local_a8 +
                 *(float *)((int)param_1 + 0x34) * local_ac +
                 *(float *)((int)param_1 + 0x30) * local_b0;
      local_18 = *(float *)((int)param_1 + 0x48) * local_a8 +
                 *(float *)((int)param_1 + 0x44) * local_ac +
                 *(float *)((int)param_1 + 0x40) * local_b0;
      *param_4 = local_b0;
      param_4[1] = local_ac;
      param_4[2] = local_a8;
      param_4[3] = local_a4;
      param_4[4] = local_20;
      param_4[5] = local_1c;
      param_4[6] = local_18;
      param_4[7] = 0.0;
      local_50[0] = *param_4;
      fVar3 = param_4[0xf];
      local_50[1] = param_4[1];
      local_50[2] = param_4[2];
      local_50[3] = param_4[3];
      local_50[(int)param_4[0xe]] = 1.0;
      local_60[0] = param_4[4];
      local_60[1] = param_4[5];
      local_60[2] = param_4[6];
      local_60[3] = param_4[7];
      local_60[(int)fVar3] = 1.0;
      if (0.0 <= local_50[0]) {
        bVar7 = 0;
      }
      bVar6 = 4;
      if (0.0 <= local_50[1]) {
        bVar6 = 0;
      }
      if (0.0 <= local_50[2]) {
        bVar9 = 0;
      }
      else {
        bVar9 = 2;
      }
      local_e8 = 8;
      if (0.0 <= local_60[0]) {
        local_e8 = 0;
      }
      local_f4._0_1_ = 4;
      if (0.0 <= local_60[1]) {
        local_f4._0_1_ = 0;
      }
      local_ec._0_1_ = 2;
      if (0.0 <= local_60[2]) {
        local_ec._0_1_ = 0;
      }
      bVar7 = (bVar9 | bVar6 | bVar7 | 1) << 4 | *(byte *)(param_4 + 0xe);
      local_f0 = SUB41(fVar3,0);
      *param_3 = bVar7;
      param_3[1] = (~(local_ec._0_1_ | local_f4._0_1_ | local_e8) & 0xe) * '\x10' + local_f0;
      param_4[0xe] = (float)(uint)bVar7;
      param_4[0xf] = (float)(uint)param_3[1];
      iVar4 = *(byte *)(param_2 + 0x21) - 1;
      if (-1 < iVar4) {
        local_e1 = *param_3;
        do {
          if ((*(byte *)(param_2 + iVar4 * 4) == local_e1) &&
             (*(byte *)(param_2 + 1 + iVar4 * 4) == param_3[1])) {
            return 1;
          }
          iVar4 = iVar4 + -1;
        } while (-1 < iVar4);
      }
      FUN_00710290(param_1,&local_e2,param_4);
      if (local_e2 != '\0') {
        return 2;
      }
    }
    local_64 = local_64 + -1;
    *(undefined4 *)((int)param_1 + (((uint)fVar10 & 3) + 0x38 + ((uint)fVar10 & 0xfffffffc)) * 4) =
         0xff7fffee;
    if (local_64 < 1) {
      return 0;
    }
  } while( true );
}

