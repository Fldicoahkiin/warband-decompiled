// hkgpConvexHull::buildFromPlanes(hkVector4f const*, int, hkgpConvexHull::BuildConfig const&)  Windows 0x763930

undefined4 __thiscall FUN_00763930(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined8 uVar1;
  float *pfVar2;
  uint uVar3;
  LPVOID pvVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  void *pvVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  float *pfVar11;
  float *pfVar12;
  code *pcVar13;
  undefined4 *puVar14;
  undefined4 *local_8c;
  float *local_88;
  undefined4 *local_84;
  float *local_80;
  undefined4 *local_74;
  int local_6c;
  uint local_68;
  uint local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pcVar13 = TlsGetValue_exref;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0x80000000;
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar10 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar10 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar10 = "TtVertexEnumeration";
    uVar1 = rdtsc();
    puVar10[1] = (int)uVar1;
    *(undefined4 **)((int)pvVar4 + 4) = puVar10 + 3;
  }
  iVar6 = param_3 * 3;
  if ((int)(local_64 & 0x3fffffff) < iVar6) {
    iVar5 = (local_64 & 0x3fffffff) * 2;
    if (iVar5 <= iVar6) {
      iVar5 = iVar6;
    }
    FUN_00645390(&local_6c,iVar5,0x10);
  }
  local_84 = (undefined4 *)0x0;
  if (0 < param_3) {
    local_80 = (float *)(param_2 + 0xc);
    do {
      puVar10 = (undefined4 *)((int)local_84 + 1);
      local_50 = -*local_80;
      if ((int)puVar10 < param_3) {
        local_8c = puVar10;
        pfVar2 = local_80;
        do {
          local_88 = pfVar2 + 4;
          local_74 = (undefined4 *)((int)local_8c + 1);
          local_4c = -*local_88;
          if ((int)local_74 < param_3) {
            pfVar12 = pfVar2 + 7;
            puVar14 = local_74;
            do {
              local_40 = local_80[-3];
              local_3c = pfVar2[1];
              local_38 = pfVar12[-2];
              local_34 = 0.0;
              local_30 = local_80[-2];
              local_2c = pfVar2[2];
              local_28 = pfVar12[-1];
              local_24 = 0.0;
              local_20 = local_80[-1];
              local_1c = pfVar2[3];
              local_18 = *pfVar12;
              local_14 = 0.0;
              local_48 = -pfVar12[1];
              iVar6 = FUN_0064e6d0(0x34000000);
              if (iVar6 == 0) {
                puVar9 = (undefined4 *)0x0;
                pfVar11 = (float *)(param_2 + 8);
                local_60 = local_50 * local_40 + local_4c * local_30 + local_48 * local_20;
                local_5c = local_1c * local_48 + local_2c * local_4c + local_50 * local_3c;
                local_58 = local_18 * local_48 + local_28 * local_4c + local_50 * local_38;
                local_54 = local_48 * local_14 + local_4c * local_24 + local_50 * local_34;
                do {
                  if ((((puVar9 != local_84) && (puVar9 != local_8c)) && (puVar9 != puVar14)) &&
                     (1.1920929e-07 <
                      *pfVar11 * local_58 + pfVar11[-2] * local_60 + pfVar11[-1] * local_5c +
                      pfVar11[1])) goto LAB_00763bfb;
                  puVar9 = (undefined4 *)((int)puVar9 + 1);
                  pfVar11 = pfVar11 + 4;
                } while ((int)puVar9 < param_3);
                if (local_68 == (local_64 & 0x3fffffff)) {
                  FUN_00645410(&local_6c,0x10);
                }
                pfVar11 = (float *)(local_68 * 0x10 + local_6c);
                local_68 = local_68 + 1;
                *pfVar11 = local_60;
                pfVar11[1] = local_5c;
                pfVar11[2] = local_58;
                pfVar11[3] = local_54;
              }
LAB_00763bfb:
              puVar14 = (undefined4 *)((int)puVar14 + 1);
              pfVar12 = pfVar12 + 4;
            } while ((int)puVar14 < param_3);
          }
          local_8c = local_74;
          pfVar2 = local_88;
        } while ((int)local_74 < param_3);
        pcVar13 = TlsGetValue_exref;
      }
      local_80 = local_80 + 4;
      local_84 = puVar10;
    } while ((int)puVar10 < param_3);
  }
  iVar6 = (*pcVar13)(DAT_02dad244);
  uVar3 = local_68;
  puVar10 = *(undefined4 **)(iVar6 + 4);
  if (puVar10 < *(undefined4 **)(iVar6 + 0xc)) {
    *puVar10 = &DAT_0083b1d0;
    uVar1 = rdtsc();
    puVar10[1] = (int)uVar1;
    *(undefined4 **)(iVar6 + 4) = puVar10 + 3;
  }
  if (local_6c < 4) {
    if (-1 < (int)local_68) {
      pvVar8 = (void *)(*pcVar13)(DAT_02dad240);
      FUN_00645b20(pvVar8,local_74,uVar3 << 4,0x18);
    }
    return 0xffffffff;
  }
  uVar7 = FUN_00763670(local_74,param_1,local_6c,param_4);
  uVar3 = local_68;
  if (-1 < (int)local_68) {
    pvVar8 = (void *)(*pcVar13)(DAT_02dad240);
    FUN_00645b20(pvVar8,local_74,uVar3 << 4,0x18);
  }
  return uVar7;
}

