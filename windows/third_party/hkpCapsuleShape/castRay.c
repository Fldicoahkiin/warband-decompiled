// hkpCapsuleShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const  Windows 0x66b920

undefined1 * __thiscall FUN_0066b920(int param_1,undefined1 *param_2,float *param_3,float *param_4)

{
  float fVar1;
  bool bVar2;
  undefined8 uVar3;
  float fVar4;
  DWORD DVar5;
  LPVOID pvVar6;
  int iVar7;
  float *pfVar8;
  char *pcVar9;
  undefined4 *puVar10;
  float *pfVar11;
  float10 fVar12;
  float local_c0;
  float *local_bc;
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
  double local_80;
  int local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined1 local_41;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_74 = param_1;
  pvVar6 = TlsGetValue(DAT_02dad244);
  puVar10 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar10 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar10 = "TtrcCapsule";
    uVar3 = rdtsc();
    local_80 = (double)CONCAT44(local_80._4_4_,(int)uVar3);
    puVar10[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar6 + 4) = puVar10 + 3;
  }
  pfVar8 = (float *)(param_1 + 0x30);
  pfVar11 = (float *)(param_1 + 0x20);
  local_bc = pfVar8;
  FUN_0066b480(param_3,pfVar11,pfVar8,&local_90);
  local_a0 = *param_3 - local_90;
  local_9c = param_3[1] - local_8c;
  local_98 = param_3[2] - local_88;
  local_c0 = *(float *)(local_74 + 0x10) * *(float *)(local_74 + 0x10);
  if (local_c0 <= local_98 * local_98 + local_a0 * local_a0 + local_9c * local_9c) {
    local_b8 = 3.40282e+38;
    local_60 = param_3[4] - *param_3;
    local_5c = param_3[5] - param_3[1];
    local_58 = param_3[6] - param_3[2];
    local_54 = param_3[7] - param_3[3];
    local_70 = *pfVar8 - *pfVar11;
    local_6c = *(float *)(param_1 + 0x34) - *(float *)(param_1 + 0x24);
    local_68 = *(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x28);
    local_64 = *(float *)(param_1 + 0x3c) - *(float *)(param_1 + 0x2c);
    FUN_0066b8a0(param_3,&local_60,pfVar11,&local_70,&local_b8,&local_80,&local_c0,&local_90,
                 &local_a0);
    iVar7 = local_74;
    local_c0 = *(float *)(local_74 + 0x10) * *(float *)(local_74 + 0x10);
    if (local_b8 <= local_c0) {
      local_c0 = local_68 * local_68 + local_70 * local_70 + local_6c * local_6c;
      if (local_c0 <= 1.1920929e-07) {
        local_b4 = 0.0;
        local_a8 = 0.0;
        local_ac = 0.0;
        local_b0 = 0.0;
      }
      else {
        fVar12 = (float10)FUN_00623ff0();
        local_b4 = (float)fVar12;
        local_a8 = 1.0 / local_b4;
        local_b0 = local_a8 * local_70;
        local_ac = local_6c * local_a8;
        local_a8 = local_a8 * local_68;
      }
      fVar1 = -(local_a8 * local_58 + local_b0 * local_60 + local_5c * local_ac);
      local_a0 = local_60 + fVar1 * local_b0;
      local_9c = local_ac * fVar1 + local_5c;
      local_98 = local_58 + local_a8 * fVar1;
      local_c0 = local_98 * local_98 + local_a0 * local_a0 + local_9c * local_9c;
      if (local_c0 == 0.0) {
        local_80 = (double)CONCAT44(local_80._4_4_,0xbf800000);
      }
      else {
        local_80 = (double)local_80._0_4_;
        local_c0 = (*(float *)(iVar7 + 0x10) * *(float *)(iVar7 + 0x10) - local_b8) / local_c0;
        fVar12 = (float10)FUN_00623ff0();
        local_c0 = (float)fVar12;
        local_80 = (double)CONCAT44(local_80._4_4_,(float)local_80 - local_c0);
      }
      fVar1 = param_4[4];
      if ((NAN(fVar1) || NAN(local_80._0_4_)) || fVar1 < local_80._0_4_ == (fVar1 == local_80._0_4_)
         ) {
        fVar4 = *(float *)(param_1 + 0x28) * local_a8 +
                *pfVar11 * local_b0 + *(float *)(param_1 + 0x24) * local_ac;
        fVar1 = 1.0 - local_80._0_4_;
        local_90 = *param_3 * fVar1 + param_3[4] * local_80._0_4_;
        local_8c = param_3[1] * fVar1 + param_3[5] * local_80._0_4_;
        local_88 = param_3[2] * fVar1 + param_3[6] * local_80._0_4_;
        local_84 = fVar1 * param_3[3] + param_3[7] * local_80._0_4_;
        local_b8 = (local_88 * local_a8 + local_90 * local_b0 + local_8c * local_ac) - fVar4;
        if (((0.0 <= local_80._0_4_) && (0.0 < local_b8)) && (local_b8 < local_b4)) {
          fVar1 = local_b8 / local_b4;
          local_c0 = 1.0 - fVar1;
          local_a0 = *local_bc * fVar1 + local_c0 * *pfVar11;
          local_9c = local_bc[1] * fVar1 + *(float *)(param_1 + 0x24) * local_c0;
          local_98 = local_bc[2] * fVar1 + *(float *)(param_1 + 0x28) * local_c0;
          local_94 = local_c0 * *(float *)(param_1 + 0x2c) + local_bc[3] * fVar1;
          local_b0 = local_90 - local_a0;
          local_ac = local_8c - local_9c;
          local_a8 = local_88 - local_98;
          local_a4 = local_84 - local_94;
          local_bc = (float *)(local_a8 * local_a8 + local_b0 * local_b0 + local_ac * local_ac);
          if ((float)local_bc == 0.0) {
            local_b4 = 0.0;
          }
          else {
            fVar12 = (float10)FUN_00623ff0();
            local_bc = (float *)(float)fVar12;
            local_b4 = 1.0 / (float)local_bc;
          }
          fVar1 = param_4[0x10];
          local_b0 = local_b4 * local_b0;
          param_4[5] = 2.8026e-45;
          *param_2 = 1;
          local_ac = local_ac * local_b4;
          local_a8 = local_a8 * local_b4;
          local_a4 = local_b4 * local_a4;
          *param_4 = local_b0;
          param_4[1] = local_ac;
          param_4[2] = local_a8;
          param_4[3] = local_a4;
          param_4[4] = local_80._0_4_;
          param_4[(int)fVar1 + 8] = -NAN;
          pvVar6 = TlsGetValue(DAT_02dad244);
          puVar10 = *(undefined4 **)((int)pvVar6 + 4);
          if (puVar10 < *(undefined4 **)((int)pvVar6 + 0xc)) {
            *puVar10 = &DAT_0083b1d0;
            uVar3 = rdtsc();
            puVar10[1] = (int)uVar3;
            *(undefined4 **)((int)pvVar6 + 4) = puVar10 + 3;
            return param_2;
          }
          return param_2;
        }
        fVar1 = *param_3 * local_b0 + param_3[1] * local_ac + param_3[2] * local_a8;
        local_b4 = (fVar1 - fVar4) / local_b4;
        local_c0 = 1.0 - local_b4;
        local_a0 = local_c0 * *pfVar11 + local_b4 * *local_bc;
        local_9c = local_bc[1] * local_b4 + *(float *)(param_1 + 0x24) * local_c0;
        local_98 = local_c0 * *(float *)(param_1 + 0x28) + local_bc[2] * local_b4;
        local_90 = *param_3 - local_a0;
        local_8c = param_3[1] - local_9c;
        local_88 = param_3[2] - local_98;
        local_b4 = fVar1;
        if ((0.0 <= local_80._0_4_) ||
           (local_bc = (float *)(*(float *)(local_74 + 0x10) * *(float *)(local_74 + 0x10)),
           local_88 * local_88 + local_90 * local_90 + local_8c * local_8c <= (float)local_bc)) {
          bVar2 = 0.0 < local_b8;
          local_20 = 0;
          local_1c = 0;
          iVar7 = ((uint)bVar2 + 2) * 0x10;
          local_40 = *param_3 - *(float *)(iVar7 + local_74);
          pfVar8 = (float *)(iVar7 + local_74);
          local_3c = param_3[1] - pfVar8[1];
          local_38 = param_3[2] - pfVar8[2];
          local_34 = param_3[3] - pfVar8[3];
          local_30 = param_3[4] - *pfVar8;
          local_2c = param_3[5] - pfVar8[1];
          local_28 = param_3[6] - pfVar8[2];
          local_24 = param_3[7] - pfVar8[3];
          pcVar9 = (char *)FUN_0066c0e0(&local_41,*(undefined4 *)(local_74 + 0x10),&local_40,param_4
                                       );
          DVar5 = DAT_02dad244;
          if (*pcVar9 == '\0') {
            *param_2 = 0;
            pvVar6 = TlsGetValue(DVar5);
            puVar10 = *(undefined4 **)((int)pvVar6 + 4);
            if (*(undefined4 **)((int)pvVar6 + 0xc) <= puVar10) {
              return param_2;
            }
            *puVar10 = &DAT_0083b1d0;
            uVar3 = rdtsc();
            local_bc = (float *)uVar3;
          }
          else {
            param_4[5] = (float)(uint)bVar2;
            DVar5 = DAT_02dad244;
            *param_2 = 1;
            pvVar6 = TlsGetValue(DVar5);
            puVar10 = *(undefined4 **)((int)pvVar6 + 4);
            if (*(undefined4 **)((int)pvVar6 + 0xc) <= puVar10) {
              return param_2;
            }
            *puVar10 = &DAT_0083b1d0;
            uVar3 = rdtsc();
            local_bc = (float *)uVar3;
          }
          goto LAB_0066c0c4;
        }
      }
    }
  }
  DVar5 = DAT_02dad244;
  *param_2 = 0;
  pvVar6 = TlsGetValue(DVar5);
  puVar10 = *(undefined4 **)((int)pvVar6 + 4);
  if (*(undefined4 **)((int)pvVar6 + 0xc) <= puVar10) {
    return param_2;
  }
  *puVar10 = &DAT_0083b1d0;
  uVar3 = rdtsc();
  local_bc = (float *)uVar3;
LAB_0066c0c4:
  puVar10[1] = local_bc;
  *(undefined4 **)((int)pvVar6 + 4) = puVar10 + 3;
  return param_2;
}

