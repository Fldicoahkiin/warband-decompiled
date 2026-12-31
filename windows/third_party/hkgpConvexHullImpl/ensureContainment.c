// hkgpConvexHullImpl::ensureContainment(hkArray<hkVector4f, hkContainerHeapAllocator> const&)  Windows 0x76df30

void __thiscall FUN_0076df30(void *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  float fVar4;
  bool bVar5;
  int *piVar6;
  void *pvVar7;
  float *pfVar8;
  LPVOID this;
  int iVar9;
  int iVar10;
  float *pfVar11;
  float10 fVar12;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  char local_d6;
  char local_d5;
  float local_d4;
  int *local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
  void *local_b8;
  int local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_94;
  float local_90 [4];
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50 [19];
  
  local_d5 = *(char *)((int)param_1 + 0x195);
  local_d6 = *(char *)((int)param_1 + 0x194);
  iVar10 = *(int *)(param_2 + 4) + 0x40;
  pfVar8 = (float *)&DAT_02db2290;
  pfVar11 = local_90;
  for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
    *pfVar11 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    pfVar11 = pfVar11 + 1;
  }
  local_b4 = 0;
  bVar5 = false;
  local_b8 = param_1;
  if (0 < iVar10) {
    do {
      fVar12 = (float10)FUN_007657c0(param_2,local_90,&local_f0);
      local_94 = (float)fVar12;
      if (local_94 <= 0.0001) {
        if (!bVar5) {
          return;
        }
        break;
      }
      local_b0 = -local_f0;
      local_cc = DAT_02dad254;
      local_ac = -local_ec;
      local_d0 = DAT_02dad250;
      local_a8 = -local_e8;
      local_c8 = DAT_02dad258;
      local_a4 = -local_e4;
      local_c4 = DAT_02dad25c;
      FUN_007650f0(local_b8,local_90,&local_b0,(float *)&local_d0);
      pfVar8 = local_90;
      pfVar11 = local_50;
      for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
        *pfVar11 = *pfVar8;
        pfVar8 = pfVar8 + 1;
        pfVar11 = pfVar11 + 1;
      }
      fVar4 = local_c8 * local_e8 + local_f0 * (float)local_d0 + local_cc * local_ec;
      local_d4 = -(fVar4 + local_e4);
      local_e4 = -fVar4;
      local_d4 = (local_d4 + local_94) / local_d4;
      FUN_00761270(&local_f0,local_d4,local_90);
      FUN_007b1d30(local_50);
      local_b4 = local_b4 + 1;
      bVar5 = true;
    } while (local_b4 < iVar10);
    pvVar7 = local_b8;
    uVar2 = *(uint *)((int)local_b8 + 0x18);
    local_d0 = (int *)0x0;
    local_cc = 0.0;
    local_c8 = -0.0;
    if (0 < (int)uVar2) {
      FUN_00645390(&local_d0,((int)uVar2 < 0) - 1 & uVar2,0x10);
    }
    puVar3 = *(undefined4 **)((int)pvVar7 + 0x14);
    piVar6 = local_d0;
    while (puVar3 != (undefined4 *)0x0) {
      *piVar6 = puVar3[4];
      piVar6[1] = puVar3[5];
      piVar6[2] = puVar3[6];
      piVar1 = puVar3 + 7;
      puVar3 = (undefined4 *)*puVar3;
      piVar6[3] = *piVar1;
      piVar6 = piVar6 + 4;
    }
    iVar9 = 0;
    if (0 < (int)uVar2) {
      iVar10 = 0;
      do {
        local_b0 = *(float *)((int)local_d0 + iVar10);
        pfVar8 = (float *)((int)local_d0 + iVar10);
        local_ac = pfVar8[1];
        local_a8 = pfVar8[2];
        local_a4 = pfVar8[3];
        iVar9 = iVar9 + 1;
        local_f0 = local_60 + local_b0 * local_90[0] + local_ac * local_80 + local_a8 * local_70;
        local_ec = local_5c + local_6c * local_a8 + local_7c * local_ac + local_b0 * local_90[1];
        local_e8 = local_58 + local_68 * local_a8 + local_78 * local_ac + local_b0 * local_90[2];
        local_e4 = local_54 + local_a8 * local_64 + local_ac * local_74 + local_b0 * local_90[3];
        *pfVar8 = local_f0;
        pfVar8[1] = local_ec;
        pfVar8[2] = local_e8;
        pfVar8[3] = local_e4;
        iVar10 = iVar10 + 0x10;
      } while (iVar9 < (int)uVar2);
    }
    local_cc = (float)uVar2;
    FUN_0076caa0(local_d0,uVar2,0,0);
    if (local_d5 != '\0') {
      FUN_0076b7f0();
    }
    if (local_d6 != '\0') {
      FUN_00766040();
    }
    fVar4 = local_c8;
    if (-1 < (int)local_c8) {
      this = TlsGetValue(DAT_02dad240);
      FUN_00645b20(this,local_d0,(int)fVar4 << 4,0x18);
    }
  }
  return;
}

