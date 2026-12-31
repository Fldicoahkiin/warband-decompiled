// hkpPoweredChainData::buildJacobian(hkpConstraintQueryIn const&, hkpConstraintQueryOut&)  Windows 0x6b6250

void __thiscall FUN_006b6250(int *param_1,float *param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  LPVOID pvVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  int local_a94;
  int local_a90;
  int local_a8c;
  int local_a88;
  int local_a84;
  int local_a80;
  int local_a74;
  undefined4 local_a70;
  undefined4 local_a6c;
  undefined4 local_a68;
  undefined4 local_a64;
  int local_a54;
  float local_a50 [4];
  float local_a40;
  float local_a3c;
  float local_a38;
  float local_a34;
  int local_a24;
  undefined4 local_a20;
  undefined4 local_a1c;
  undefined4 local_a18;
  undefined4 local_a14;
  float local_a10 [4];
  undefined4 local_a00;
  undefined4 local_9fc;
  undefined4 local_9f8;
  undefined4 local_9f4;
  int iStack_9ec;
  undefined1 auStack_9e8 [4];
  float *pfStack_9e4;
  undefined4 uStack_9e0;
  undefined4 uStack_9dc;
  undefined4 uStack_9d8;
  undefined4 uStack_9d4;
  int local_9d0;
  int local_9cc;
  int local_9c8;
  int local_9c4;
  float local_9c0;
  float local_9bc;
  float local_9b8;
  undefined4 local_9b4;
  undefined4 local_9b0;
  undefined4 local_9ac;
  undefined4 local_9a8;
  undefined4 local_9a4;
  float local_9a0;
  float local_99c;
  float local_998;
  undefined4 local_994;
  int local_990 [7];
  undefined4 *puStack_974;
  int iStack_970;
  undefined4 *puStack_96c;
  undefined4 uStack_968;
  int iStack_964;
  int iStack_960;
  float fStack_948;
  float fStack_944;
  float fStack_940;
  float fStack_93c;
  float fStack_938;
  float fStack_934;
  float local_930 [7];
  float local_914;
  undefined4 local_910;
  int local_900;
  int local_8fc;
  float *local_8f8;
  float *local_8f4;
  undefined4 local_8e8;
  undefined4 local_8e4;
  undefined4 *local_8d0;
  uint local_8cc;
  uint local_8c8;
  undefined4 local_8c4 [41];
  undefined4 *local_820;
  int local_81c;
  int local_818;
  undefined4 local_814 [516];
  
  FUN_00788680((int)param_2,param_3,param_2[0x13],8);
  pfVar13 = param_2;
  pfVar14 = local_930;
  for (iVar12 = 0x18; iVar12 != 0; iVar12 = iVar12 + -1) {
    *pfVar14 = *pfVar13;
    pfVar13 = pfVar13 + 1;
    pfVar14 = pfVar14 + 1;
  }
  local_8d0 = local_8c4;
  fVar4 = param_2[0x12];
  local_8e8 = 0;
  local_8e4 = 0;
  local_8cc = 0;
  local_8c8 = 0x80000020;
  iVar16 = (int)param_2[0xc] - *(int *)(*(int *)((int)fVar4 + 0x14) + 0xa0);
  iVar12 = *(int *)((int)fVar4 + 0x3c) + -1;
  local_820 = local_814;
  local_81c = 0;
  local_818 = -0x7fffffe0;
  if (0x20 < iVar12) {
    iVar17 = 0x40;
    if (0x3f < iVar12) {
      iVar17 = iVar12;
    }
    FUN_00645390(&local_820,iVar17,0x40);
  }
  iVar17 = **(int **)((int)fVar4 + 0x38);
  local_8fc = *(int *)(iVar17 + 0xa0) + iVar16;
  local_8d0[local_8cc] = local_8fc - iVar16;
  local_910 = 0x3f800000;
  local_8cc = local_8cc + 1;
  local_8f4 = (float *)(iVar17 + 0xf0);
  local_914 = local_930[2];
  local_81c = iVar12;
  local_a24 = FUN_00783550(*param_3);
  local_a74 = FUN_00783560(*param_3,iVar12);
  local_a88 = 0;
  if (0 < iVar12) {
    local_a84 = 0;
    local_a54 = 0x18;
    do {
      local_8f8 = local_8f4;
      local_900 = local_8fc;
      iVar17 = *(int *)(*(int *)((int)fVar4 + 0x38) + 4 + local_a88 * 4);
      local_8fc = *(int *)(iVar17 + 0xa0) + iVar16;
      iVar10 = local_8fc - iVar16;
      if (local_8cc == (local_8c8 & 0x3fffffff)) {
        FUN_00645410(&local_8d0,4);
      }
      local_8d0[local_8cc] = iVar10;
      local_8cc = local_8cc + 1;
      local_8f4 = (float *)(iVar17 + 0xf0);
      fVar1 = *(float *)(param_1[6] + local_a84);
      iVar10 = param_1[6] + local_a84;
      fVar2 = *(float *)(iVar10 + 4);
      fVar3 = *(float *)(iVar10 + 8);
      local_9c0 = fVar1 * *local_8f8 + fVar2 * local_8f8[4] + fVar3 * local_8f8[8] + local_8f8[0xc];
      local_9bc = local_8f8[9] * fVar3 + local_8f8[1] * fVar1 + local_8f8[5] * fVar2 +
                  local_8f8[0xd];
      local_9b8 = fVar1 * local_8f8[2] + local_8f8[6] * fVar2 + local_8f8[10] * fVar3 +
                  local_8f8[0xe];
      local_9b4 = 0;
      fVar1 = *(float *)(iVar10 + 0x10);
      fVar2 = *(float *)(iVar10 + 0x14);
      fVar3 = *(float *)(iVar10 + 0x18);
      local_9a0 = fVar2 * *(float *)(iVar17 + 0x100) + fVar1 * *local_8f4 +
                  fVar3 * *(float *)(iVar17 + 0x110) + *(float *)(iVar17 + 0x120);
      local_99c = *(float *)(iVar17 + 0x114) * fVar3 +
                  *(float *)(iVar17 + 0xf4) * fVar1 + *(float *)(iVar17 + 0x104) * fVar2 +
                  *(float *)(iVar17 + 0x124);
      local_998 = fVar3 * *(float *)(iVar17 + 0x118) +
                  *(float *)(iVar17 + 0x108) * fVar2 + *(float *)(iVar17 + 0xf8) * fVar1 +
                  *(float *)(iVar17 + 0x128);
      local_994 = 0;
      FUN_007817d0(local_930);
      iVar17 = local_a24;
      FUN_00783070(&local_9c0,&local_9a0,param_1[0xf],local_930,local_a24);
      local_a24 = iVar17 + 0x90;
      FUN_00653810(local_8f8);
      FUN_00653810(local_8f4);
      uVar8 = local_a14;
      uVar7 = local_a18;
      uVar6 = local_a1c;
      uVar5 = local_a20;
      if (*(char *)(local_a84 + 0x4c + param_1[6]) != '\0') {
        local_a20 = local_a70;
        local_a00 = uVar5;
        local_a1c = local_a6c;
        local_9fc = uVar6;
        local_a18 = local_a68;
        local_9f8 = uVar7;
        local_a14 = local_a64;
        local_9f4 = uVar8;
        local_a70 = uVar5;
        local_a6c = uVar6;
        local_a68 = uVar7;
        local_a64 = uVar8;
      }
      FUN_006533f0(&local_a70,local_a84 + param_1[6] + 0x30);
      local_a70 = local_9b0;
      local_a6c = local_9ac;
      local_a68 = local_9a8;
      local_a64 = local_9a4;
      pfVar14 = (float *)((local_a88 + param_1[7] * 3) * 0x10 + (param_1[7] + 3U & 0xfffffffc) +
                         (int)param_2[0x13]);
      local_a40 = *pfVar14;
      pfVar13 = (float *)(local_a84 + 0x20 + param_1[6]);
      local_a3c = pfVar14[1];
      local_a38 = pfVar14[2];
      local_a34 = pfVar14[3];
      if (local_a34 * local_a34 +
          local_a38 * local_a38 + local_a40 * local_a40 + local_a3c * local_a3c == 0.0) {
        local_a40 = *pfVar13;
        local_a3c = pfVar13[1];
        local_a38 = pfVar13[2];
        local_a34 = pfVar13[3];
      }
      FUN_006533f0(&local_a20,pfVar13);
      FUN_006533f0(&local_a20,&local_a40);
      *pfVar14 = *pfVar13;
      pfVar14[1] = pfVar13[1];
      pfVar14[2] = pfVar13[2];
      pfVar14[3] = pfVar13[3];
      FUN_006b5db0(&local_a70);
      FUN_006b5db0(&local_a70);
      local_a50[0] = local_a50[0] - local_a10[0];
      local_a50[1] = local_a50[1] - local_a10[1];
      local_a50[2] = local_a50[2] - local_a10[2];
      local_a50[3] = local_a50[3] - local_a10[3];
      if (*(char *)(local_a84 + 0x4c + param_1[6]) != '\0') {
        local_a50[0] = -local_a50[0];
        local_a50[1] = -local_a50[1];
        local_a50[2] = -local_a50[2];
        local_a10[0] = -local_a10[0];
        local_a10[1] = -local_a10[1];
        local_a10[2] = -local_a10[2];
      }
      FUN_006484d0(&local_a70);
      local_a90 = local_a84 + 0x40;
      local_a94 = local_a88 << 6;
      local_a8c = local_a54;
      piVar15 = local_990;
      iVar17 = 0;
      do {
        local_9cc = piVar15[1];
        local_9d0 = *piVar15;
        local_9c8 = piVar15[2];
        local_9c4 = piVar15[3];
        iStack_9ec = (**(code **)(*param_1 + 0x28))
                               (*(undefined4 *)(*(int *)((int)fVar4 + 0x30) + 0x1c));
        uStack_9e0 = 0;
        uStack_9dc = 0;
        FUN_00784e30(&local_9d0,local_930,local_a74,auStack_9e8);
        uStack_9d8 = *(undefined4 *)((int)local_a50 + iVar17);
        uStack_9d4 = *(undefined4 *)((int)local_a10 + iVar17);
        pfStack_9e4 = local_930;
        uStack_9e0 = *(undefined4 *)(local_a8c + iStack_9ec);
        uStack_9dc = *(undefined4 *)(local_a8c + 4 + iStack_9ec);
        FUN_00790150(*(undefined4 *)(local_a90 + param_1[6]),auStack_9e8,&fStack_948);
        pfVar13 = (float *)((int)local_820 + local_a94 + 4);
        *pfVar13 = local_930[1] * fStack_940;
        local_a8c = local_a8c + 8;
        local_a90 = local_a90 + 4;
        iVar17 = iVar17 + 4;
        local_a94 = local_a94 + 0x14;
        pfVar13[1] = fStack_93c * local_930[1];
        piVar15 = piVar15 + 4;
        pfVar13[2] = fStack_944;
        pfVar13[3] = fStack_938;
        pfVar13[4] = fStack_934;
        iVar10 = local_a74 + 0x20;
        *(float *)(local_a74 + 0x1c) = local_930[2] * fStack_948;
        local_a74 = iVar10;
      } while (iVar17 < 0xc);
      local_a84 = local_a84 + 0x50;
      local_a54 = local_a54 + 0x30;
      local_a88 = local_a88 + 1;
    } while (local_a88 < iVar12);
  }
  iStack_964 = param_1[7] * 0x30 + *(int *)(*(int *)((int)fVar4 + 0x30) + 0x1c);
  local_a80 = 0;
  if (0 < iVar12) {
    iVar17 = 0;
    do {
      *(undefined1 *)(iVar17 + (int)local_820) = *(undefined1 *)(local_a80 + iStack_964);
      local_a80 = local_a80 + 1;
      iVar17 = iVar17 + 0x40;
    } while (local_a80 < iVar12);
  }
  local_990[1] = param_1[9];
  local_990[2] = param_1[10];
  puStack_974 = local_8d0;
  local_990[3] = param_1[0xb];
  local_990[4] = param_1[0xc];
  puStack_96c = local_820;
  local_990[5] = param_1[0xd];
  iStack_960 = local_a74;
  local_990[6] = param_1[0xe];
  uStack_968 = 0;
  local_990[0] = iVar12;
  iStack_970 = iVar16;
  FUN_00790020(local_990,param_2,param_3);
  iVar12 = local_818;
  if (-1 < local_818) {
    pvVar11 = TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvVar11,local_820,iVar12 << 6,0x18);
  }
  uVar9 = local_8c8;
  if (-1 < (int)local_8c8) {
    pvVar11 = TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvVar11,local_8d0,uVar9 * 4,0x18);
  }
  return;
}

