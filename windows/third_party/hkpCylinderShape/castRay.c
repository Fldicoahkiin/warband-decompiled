// hkpCylinderShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const  Windows 0x67db90

void __thiscall FUN_0067db90(int param_1,undefined1 *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  LPVOID pvVar14;
  float10 fVar15;
  float10 fVar16;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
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
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined8 local_90;
  float local_88;
  float local_84;
  undefined1 local_74 [4];
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined1 local_50 [16];
  float local_40;
  float local_3c;
  float local_38;
  undefined1 local_30 [16];
  undefined1 local_20 [28];
  
  pvVar14 = TlsGetValue(DAT_02dad244);
  puVar3 = *(undefined4 **)((int)pvVar14 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar14 + 0xc)) {
    *puVar3 = "TtrcCylinder";
    uVar4 = rdtsc();
    puVar3[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar14 + 4) = puVar3 + 3;
  }
  local_c4 = *(float *)(param_1 + 0x10);
  local_d0 = local_c4 *
             (*(float *)(param_1 + 0x54) * *(float *)(param_1 + 0x48) -
             *(float *)(param_1 + 0x58) * *(float *)(param_1 + 0x44));
  local_cc = (*(float *)(param_1 + 0x40) * *(float *)(param_1 + 0x58) -
             *(float *)(param_1 + 0x50) * *(float *)(param_1 + 0x48)) * local_c4;
  local_c8 = (*(float *)(param_1 + 0x44) * *(float *)(param_1 + 0x50) -
             *(float *)(param_1 + 0x40) * *(float *)(param_1 + 0x54)) * local_c4;
  local_c4 = local_c4 * 0.0;
  local_c0 = local_d0 + *(float *)(param_1 + 0x20);
  local_bc = local_cc + *(float *)(param_1 + 0x24);
  local_b8 = local_c8 + *(float *)(param_1 + 0x28);
  local_b4 = local_c4 + *(float *)(param_1 + 0x2c);
  local_a0 = *(float *)(param_1 + 0x30) - local_d0;
  local_9c = *(float *)(param_1 + 0x34) - local_cc;
  local_98 = *(float *)(param_1 + 0x38) - local_c8;
  local_94 = *(float *)(param_1 + 0x3c) - local_c4;
  fVar1 = *(float *)(param_1 + 0x14) + *(float *)(param_1 + 0x10);
  FUN_0066b480(param_3,&local_c0,&local_a0,local_50);
  fVar15 = (float10)FUN_00623ff0();
  if ((float)fVar15 < fVar1) {
    if ((0.0 < (param_3[2] - local_b8) * (local_98 - local_b8) +
               (param_3[1] - local_bc) * (local_9c - local_bc) +
               (*param_3 - local_c0) * (local_a0 - local_c0)) &&
       ((param_3[2] - local_98) * (local_98 - local_b8) +
        (param_3[1] - local_9c) * (local_9c - local_bc) +
        (*param_3 - local_a0) * (local_a0 - local_c0) < 0.0)) goto LAB_0067e5c6;
  }
  local_d4 = 3.40282e+38;
  local_70 = param_3[4] - *param_3;
  local_6c = param_3[5] - param_3[1];
  local_68 = param_3[6] - param_3[2];
  local_64 = param_3[7] - param_3[3];
  local_d0 = local_a0 - local_c0;
  local_cc = local_9c - local_bc;
  local_c8 = local_98 - local_b8;
  local_c4 = local_94 - local_b4;
  FUN_0066b8a0(param_3,&local_70,&local_c0,&local_d0,&local_d4,&local_a4,local_74,local_30,local_20)
  ;
  local_90 = (double)(fVar1 * fVar1);
  if ((local_d4 <= fVar1 * fVar1) &&
     (1.1920929e-07 < local_c8 * local_c8 + local_cc * local_cc + local_d0 * local_d0)) {
    fVar15 = (float10)FUN_00623ff0();
    fVar1 = (float)fVar15;
    fVar5 = 1.0 / fVar1;
    fVar8 = fVar5 * local_d0;
    fVar6 = local_cc * fVar5;
    fVar7 = local_c8 * fVar5;
    fVar5 = fVar5 * local_c4;
    fVar9 = fVar7 * local_68 + fVar8 * local_70 + local_6c * fVar6;
    fVar10 = -fVar9;
    fVar2 = fVar10 * fVar8 + local_70;
    fVar11 = fVar6 * fVar10 + local_6c;
    fVar10 = fVar10 * fVar7 + local_68;
    fVar15 = (float10)FUN_00623ff0();
    if (fVar10 * fVar10 + fVar11 * fVar11 + fVar2 * fVar2 == 0.0) {
      local_104 = -1.0;
    }
    else {
      fVar16 = (float10)FUN_00623ff0();
      local_104 = local_a4 - (1.0 / (float)fVar16) * (float)fVar15;
    }
    fVar2 = param_4[4];
    if ((NAN(fVar2) || NAN(local_104)) || fVar2 < local_104 == (fVar2 == local_104)) {
      fVar13 = fVar7 * local_b8 + fVar6 * local_bc + fVar8 * local_c0;
      fVar12 = 1.0 - local_104;
      fVar11 = local_104 * param_3[4] + fVar12 * *param_3;
      fVar10 = fVar12 * param_3[1] + param_3[5] * local_104;
      local_88 = param_3[2] * fVar12 + param_3[6] * local_104;
      fVar2 = (local_88 * fVar7 + fVar10 * fVar6 + fVar11 * fVar8) - fVar13;
      if (((0.0 <= local_104) && (0.0 < fVar2)) && (fVar2 < fVar1)) {
        fVar2 = fVar2 / fVar1;
        fVar1 = 1.0 - fVar2;
        local_90._0_4_ = fVar11 - (fVar1 * local_c0 + fVar2 * local_a0);
        local_90._4_4_ = fVar10 - (local_bc * fVar1 + local_9c * fVar2);
        local_88 = local_88 - (local_b8 * fVar1 + local_98 * fVar2);
        local_84 = (param_3[7] * local_104 + param_3[3] * fVar12) -
                   (fVar1 * local_b4 + local_94 * fVar2);
        if (local_88 * local_88 +
            local_90._4_4_ * local_90._4_4_ + (float)local_90 * (float)local_90 == 0.0) {
          local_d8 = 0.0;
        }
        else {
          fVar15 = (float10)FUN_00623ff0();
          local_d8 = 1.0 / (float)fVar15;
        }
        local_90._0_4_ = local_d8 * (float)local_90;
        local_90._4_4_ = local_90._4_4_ * local_d8;
        local_88 = local_88 * local_d8;
        local_84 = local_d8 * local_84;
        *param_4 = (float)local_90;
        param_4[1] = local_90._4_4_;
        param_4[2] = local_88;
        param_4[3] = local_84;
        param_4[4] = local_104;
        param_4[(int)param_4[0x10] + 8] = -NAN;
        pvVar14 = TlsGetValue(DAT_02dad244);
        puVar3 = *(undefined4 **)((int)pvVar14 + 4);
        if (puVar3 < *(undefined4 **)((int)pvVar14 + 0xc)) {
          *puVar3 = &DAT_0083b1d0;
          uVar4 = rdtsc();
          puVar3[1] = (int)uVar4;
          *(undefined4 **)((int)pvVar14 + 4) = puVar3 + 3;
        }
        *param_2 = 1;
        return;
      }
      fVar2 = fVar7 * param_3[2] + fVar6 * param_3[1] + *param_3 * fVar8;
      if (fVar13 <= fVar2) {
        if (fVar2 <= fVar1 + fVar13) goto LAB_0067e5c6;
        local_108 = 1.0;
        local_100 = local_a0;
        local_fc = local_9c;
        fVar1 = local_98;
      }
      else {
        local_108 = -1.0;
        local_100 = local_c0;
        local_fc = local_bc;
        fVar1 = local_b8;
      }
      local_60 = local_100 - *param_3;
      local_5c = local_fc - param_3[1];
      local_58 = fVar1 - param_3[2];
      fVar2 = local_108 * (local_60 * fVar8 + local_5c * fVar6 + local_58 * fVar7) * -1.0;
      if (0.0 <= fVar2) {
        fVar9 = fVar9 * local_108 * -1.0;
        fVar10 = fVar9 * param_4[4];
        if ((NAN(fVar10) || NAN(fVar2)) || fVar10 < fVar2 == (fVar10 == fVar2)) {
          fVar2 = fVar2 / fVar9;
          fVar9 = 1.0 - fVar2;
          local_60 = fVar9 * *param_3 + param_3[4] * fVar2;
          local_5c = fVar9 * param_3[1] + param_3[5] * fVar2;
          local_58 = param_3[6] * fVar2 + param_3[2] * fVar9;
          local_40 = local_60 - local_100;
          local_3c = local_5c - local_fc;
          local_38 = local_58 - fVar1;
          if (local_38 * local_38 + local_3c * local_3c + local_40 * local_40 <= (float)local_90) {
            *param_4 = local_108 * fVar8;
            param_4[1] = local_108 * fVar6;
            param_4[2] = fVar7 * local_108;
            param_4[3] = fVar5 * local_108;
            param_4[4] = fVar2;
            param_4[(int)param_4[0x10] + 8] = -NAN;
            pvVar14 = TlsGetValue(DAT_02dad244);
            puVar3 = *(undefined4 **)((int)pvVar14 + 4);
            if (puVar3 < *(undefined4 **)((int)pvVar14 + 0xc)) {
              *puVar3 = &DAT_0083b1d0;
              uVar4 = rdtsc();
              puVar3[1] = (int)uVar4;
              *(undefined4 **)((int)pvVar14 + 4) = puVar3 + 3;
            }
            *param_2 = 1;
            return;
          }
        }
      }
    }
  }
LAB_0067e5c6:
  pvVar14 = TlsGetValue(DAT_02dad244);
  puVar3 = *(undefined4 **)((int)pvVar14 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar14 + 0xc)) {
    *puVar3 = &DAT_0083b1d0;
    uVar4 = rdtsc();
    puVar3[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar14 + 4) = puVar3 + 3;
  }
  *param_2 = 0;
  return;
}

