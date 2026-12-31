// hkgpConvexHull::buildFromPlanes(hkVector4f const*, int, hkgpConvexHull::BuildConfig const&)  Windows 0x763930

undefined4 __thiscall FUN_00763930(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  float *pfVar3;
  uint uVar4;
  LPVOID pvVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  code *pcVar11;
  int iVar12;
  int local_8c;
  float *local_88;
  int local_84;
  float *local_80;
  int local_74;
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
  
  pcVar11 = TlsGetValue_exref;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0x80000000;
  pvVar5 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = "TtVertexEnumeration";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
  }
  iVar8 = param_3 * 3;
  if ((int)(local_64 & 0x3fffffff) < iVar8) {
    iVar12 = (local_64 & 0x3fffffff) * 2;
    if (iVar12 <= iVar8) {
      iVar12 = iVar8;
    }
    FUN_00645390(&local_6c,iVar12,0x10);
  }
  local_84 = 0;
  if (0 < param_3) {
    local_80 = (float *)(param_2 + 0xc);
    do {
      iVar8 = local_84 + 1;
      local_50 = -*local_80;
      if (iVar8 < param_3) {
        local_8c = iVar8;
        pfVar3 = local_80;
        do {
          local_88 = pfVar3 + 4;
          local_74 = local_8c + 1;
          local_4c = -*local_88;
          if (local_74 < param_3) {
            pfVar10 = pfVar3 + 7;
            iVar12 = local_74;
            do {
              local_40 = local_80[-3];
              local_3c = pfVar3[1];
              local_38 = pfVar10[-2];
              local_34 = 0.0;
              local_30 = local_80[-2];
              local_2c = pfVar3[2];
              local_28 = pfVar10[-1];
              local_24 = 0.0;
              local_20 = local_80[-1];
              local_1c = pfVar3[3];
              local_18 = *pfVar10;
              local_14 = 0.0;
              local_48 = -pfVar10[1];
              iVar6 = FUN_0064e6d0(0x34000000);
              if (iVar6 == 0) {
                iVar6 = 0;
                pfVar9 = (float *)(param_2 + 8);
                local_60 = local_50 * local_40 + local_4c * local_30 + local_48 * local_20;
                local_5c = local_1c * local_48 + local_2c * local_4c + local_50 * local_3c;
                local_58 = local_18 * local_48 + local_28 * local_4c + local_50 * local_38;
                local_54 = local_48 * local_14 + local_4c * local_24 + local_50 * local_34;
                do {
                  if ((((iVar6 != local_84) && (iVar6 != local_8c)) && (iVar6 != iVar12)) &&
                     (1.1920929e-07 <
                      *pfVar9 * local_58 + pfVar9[-2] * local_60 + pfVar9[-1] * local_5c + pfVar9[1]
                     )) goto LAB_00763bfb;
                  iVar6 = iVar6 + 1;
                  pfVar9 = pfVar9 + 4;
                } while (iVar6 < param_3);
                if (local_68 == (local_64 & 0x3fffffff)) {
                  FUN_00645410(&local_6c,0x10);
                }
                pfVar9 = (float *)(local_68 * 0x10 + local_6c);
                local_68 = local_68 + 1;
                *pfVar9 = local_60;
                pfVar9[1] = local_5c;
                pfVar9[2] = local_58;
                pfVar9[3] = local_54;
              }
LAB_00763bfb:
              iVar12 = iVar12 + 1;
              pfVar10 = pfVar10 + 4;
            } while (iVar12 < param_3);
          }
          local_8c = local_74;
          pfVar3 = local_88;
        } while (local_74 < param_3);
        pcVar11 = TlsGetValue_exref;
      }
      local_80 = local_80 + 4;
      local_84 = iVar8;
    } while (iVar8 < param_3);
  }
  iVar8 = (*pcVar11)(DAT_02dad244);
  uVar4 = local_68;
  puVar1 = *(undefined4 **)(iVar8 + 4);
  if (puVar1 < *(undefined4 **)(iVar8 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)(iVar8 + 4) = puVar1 + 3;
  }
  if (local_6c < 4) {
    if (-1 < (int)local_68) {
      (*pcVar11)(DAT_02dad240);
      FUN_00645b20(local_74,uVar4 << 4,0x18);
    }
    return 0xffffffff;
  }
  uVar7 = FUN_00763670(param_1,local_6c,param_4);
  uVar4 = local_68;
  if (-1 < (int)local_68) {
    (*pcVar11)(DAT_02dad240);
    FUN_00645b20(local_74,uVar4 << 4,0x18);
  }
  return uVar7;
}

