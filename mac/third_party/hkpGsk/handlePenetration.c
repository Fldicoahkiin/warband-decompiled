// hkpGsk::handlePenetration(hkpConvexShape const*, hkpConvexShape const*, hkTransformf const&)  macOS 0x1007859c0

void FUN_1007859c0(int *param_1,undefined8 param_2,undefined8 param_3,float *param_4)

{
  int *piVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 uVar22;
  undefined *puVar23;
  int iVar24;
  float *pfVar25;
  long lVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  int local_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  float local_a8 [16];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_30;
  
  puVar23 = PTR____stack_chk_guard_100c10798;
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar24 = param_1[1];
  if (iVar24 < 3) {
    iVar27 = *param_1;
    if ((long)iVar27 < 3) {
      local_48 = *(undefined8 *)(param_1 + 8);
      uStack_40 = *(undefined8 *)(param_1 + 10);
      uVar22 = *(undefined8 *)(param_1 + 10);
      *(undefined8 *)(param_1 + (long)iVar27 * 4 + 8) = *(undefined8 *)(param_1 + 8);
      *(undefined8 *)(param_1 + (long)iVar27 * 4 + 8 + 2) = uVar22;
      iVar24 = *param_1;
      *(undefined8 *)(param_1 + (long)(iVar24 + 1) * 4 + 8) = local_48;
      *(undefined8 *)(param_1 + (long)(iVar24 + 1) * 4 + 8 + 2) = uStack_40;
      local_58 = *(undefined8 *)(param_1 + 0x38);
      uStack_50 = *(undefined8 *)(param_1 + 0x3a);
      iVar24 = param_1[1];
      uVar22 = *(undefined8 *)(param_1 + 0x3a);
      *(undefined8 *)(param_1 + (long)iVar24 * 4 + 0x38) = *(undefined8 *)(param_1 + 0x38);
      *(undefined8 *)(param_1 + (long)iVar24 * 4 + 0x38 + 2) = uVar22;
      iVar24 = param_1[1];
      *(undefined8 *)(param_1 + (long)(iVar24 + 1) * 4 + 0x38) = local_58;
      *(undefined8 *)(param_1 + (long)(iVar24 + 1) * 4 + 0x38 + 2) = uStack_50;
      local_68 = *(undefined8 *)(param_1 + 0x28);
      uStack_60 = *(undefined8 *)(param_1 + 0x2a);
      iVar24 = param_1[1];
      uVar22 = *(undefined8 *)(param_1 + 0x2a);
      *(undefined8 *)(param_1 + (long)iVar24 * 4 + 0x28) = *(undefined8 *)(param_1 + 0x28);
      *(undefined8 *)(param_1 + (long)iVar24 * 4 + 0x28 + 2) = uVar22;
      iVar24 = param_1[1];
      *(undefined8 *)(param_1 + (long)(iVar24 + 1) * 4 + 0x28) = local_68;
      *(undefined8 *)(param_1 + (long)(iVar24 + 1) * 4 + 0x28 + 2) = uStack_60;
      iVar27 = 1;
      goto LAB_100785b98;
    }
    if (iVar27 < 4) {
      iVar27 = 3;
      if (1 < iVar24) {
        *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(param_1 + 8);
        *(undefined8 *)(param_1 + 0x16) = *(undefined8 *)(param_1 + 10);
        *(undefined8 *)(param_1 + 0x44) = *(undefined8 *)(param_1 + 0x3c);
        *(undefined8 *)(param_1 + 0x46) = *(undefined8 *)(param_1 + 0x3e);
        iVar24 = param_1[0x2c];
        iVar27 = param_1[0x2d];
        iVar28 = param_1[0x2e];
        iVar29 = param_1[0x2f];
        goto LAB_100785b54;
      }
    }
    else {
      *(undefined8 *)(param_1 + 0x44) = *(undefined8 *)(param_1 + 0x38);
      *(undefined8 *)(param_1 + 0x46) = *(undefined8 *)(param_1 + 0x3a);
      iVar24 = param_1[0x28];
      iVar27 = param_1[0x29];
      iVar28 = param_1[0x2a];
      iVar29 = param_1[0x2b];
LAB_100785b54:
      param_1[0x34] = iVar24;
      param_1[0x35] = iVar27;
      param_1[0x36] = iVar28;
      param_1[0x37] = iVar29;
      iVar27 = 4;
    }
    *(undefined8 *)(param_1 + 0x3c) = *(undefined8 *)(param_1 + 0x38);
    *(undefined8 *)(param_1 + 0x3e) = *(undefined8 *)(param_1 + 0x3a);
    *(undefined8 *)(param_1 + 0x2c) = *(undefined8 *)(param_1 + 0x28);
    *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_1 + 0x2a);
    *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_1 + 0x38);
    *(undefined8 *)(param_1 + 0x42) = *(undefined8 *)(param_1 + 0x3a);
    *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x28);
    *(undefined8 *)(param_1 + 0x32) = *(undefined8 *)(param_1 + 0x2a);
    goto LAB_100785b98;
  }
  if (iVar24 < 4) {
    iVar27 = 3;
    if (1 < *param_1) {
      *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(param_1 + 0xc);
      *(undefined8 *)(param_1 + 0x16) = *(undefined8 *)(param_1 + 0xe);
      *(undefined8 *)(param_1 + 0x44) = *(undefined8 *)(param_1 + 0x38);
      *(undefined8 *)(param_1 + 0x46) = *(undefined8 *)(param_1 + 0x3a);
      *(undefined8 *)(param_1 + 0x34) = *(undefined8 *)(param_1 + 0x28);
      *(undefined8 *)(param_1 + 0x36) = *(undefined8 *)(param_1 + 0x2a);
      goto LAB_100785a5a;
    }
  }
  else {
    *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(param_1 + 0x16) = *(undefined8 *)(param_1 + 10);
LAB_100785a5a:
    iVar27 = 4;
  }
  *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_1 + 10);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 0x12) = *(undefined8 *)(param_1 + 10);
LAB_100785b98:
  iVar24 = 0;
  lVar26 = 0;
  do {
    pfVar25 = (float *)((long)param_1 + lVar26 + 0x20);
    fVar6 = pfVar25[1];
    fVar7 = pfVar25[2];
    fVar8 = pfVar25[3];
    pfVar2 = (float *)((long)param_1 + lVar26 + 0xa0);
    fVar9 = pfVar2[1];
    fVar10 = pfVar2[2];
    fVar11 = pfVar2[3];
    *(float *)((long)local_a8 + lVar26) = *pfVar25 - *pfVar2;
    *(float *)((long)local_a8 + lVar26 + 4) = fVar6 - fVar9;
    *(float *)((long)local_a8 + lVar26 + 8) = fVar7 - fVar10;
    *(float *)((long)local_a8 + lVar26 + 0xc) = fVar8 - fVar11;
    lVar26 = lVar26 + 0x10;
    iVar24 = iVar24 + 1;
  } while (iVar24 < iVar27);
  piVar1 = param_1 + 8;
  iVar24 = FUN_100746ed0(0x38d1b717,param_2,param_3,param_4,piVar1,param_1 + 0x38,local_a8,iVar27,
                         &local_d8);
  if (iVar24 == 1) {
    param_1[0] = 1;
    param_1[1] = 1;
  }
  else {
    param_1[0] = 3;
    param_1[1] = 3;
    if (((short)param_1[0xf] == (short)param_1[0x13]) ||
       (lVar26 = 2, (short)param_1[0xb] == (short)param_1[0x13])) {
      *param_1 = 2;
      lVar26 = 1;
    }
    if ((short)param_1[0xb] == (short)param_1[0xf]) {
      *param_1 = (int)lVar26;
      uVar22 = *(undefined8 *)(param_1 + lVar26 * 4 + 8 + 2);
      *(undefined8 *)piVar1 = *(undefined8 *)(param_1 + lVar26 * 4 + 8);
      *(undefined8 *)(param_1 + 10) = uVar22;
    }
    if (((short)param_1[0x3f] == (short)param_1[0x43]) ||
       (iVar24 = 3, (short)param_1[0x3b] == (short)param_1[0x43])) {
      param_1[1] = 2;
      iVar24 = 2;
    }
    if ((short)param_1[0x3b] == (short)param_1[0x3f]) {
      iVar24 = iVar24 + -1;
      param_1[1] = iVar24;
      uVar22 = *(undefined8 *)(param_1 + (long)iVar24 * 4 + 0x38 + 2);
      *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_1 + (long)iVar24 * 4 + 0x38);
      *(undefined8 *)(param_1 + 0x3a) = uVar22;
    }
    fVar6 = *param_4;
    fVar7 = param_4[1];
    fVar8 = param_4[2];
    fVar9 = param_4[3];
    fVar10 = param_4[4];
    fVar11 = param_4[5];
    fVar12 = param_4[6];
    fVar13 = param_4[7];
    fVar14 = param_4[8];
    fVar15 = param_4[9];
    fVar16 = param_4[10];
    fVar17 = param_4[0xb];
    fVar18 = param_4[0xc];
    fVar19 = param_4[0xd];
    fVar20 = param_4[0xe];
    fVar21 = param_4[0xf];
    pfVar25 = (float *)(param_1 + (long)iVar24 * 4 + 0x36);
    do {
      fVar3 = pfVar25[-2];
      fVar4 = pfVar25[-1];
      fVar5 = *pfVar25;
      pfVar25[-0x12] = fVar5 * fVar14 + fVar4 * fVar10 + fVar3 * fVar6 + fVar18;
      pfVar25[-0x11] = fVar5 * fVar15 + fVar4 * fVar11 + fVar3 * fVar7 + fVar19;
      pfVar25[-0x10] = fVar5 * fVar16 + fVar4 * fVar12 + fVar3 * fVar8 + fVar20;
      pfVar25[-0xf] = fVar5 * fVar17 + fVar4 * fVar13 + fVar3 * fVar9 + fVar21;
      pfVar25 = pfVar25 + -4;
      iVar24 = iVar24 + -1;
    } while (0 < iVar24);
    iVar24 = *param_1;
    if (4 < param_1[1] + iVar24) {
      FUN_100786460(param_1);
      iVar24 = *param_1;
    }
    if ((iVar24 == 2) && (param_1[1] == 2)) {
      local_e8 = (float)param_1[0xc] - (float)param_1[8];
      fStack_e4 = (float)param_1[0xd] - (float)param_1[9];
      fStack_e0 = (float)param_1[0xe] - (float)param_1[10];
      fStack_dc = (float)param_1[0xf] - (float)param_1[0xb];
      local_f8 = (float)param_1[0x2c] - (float)param_1[0x28];
      fStack_f4 = (float)param_1[0x2d] - (float)param_1[0x29];
      fStack_f0 = (float)param_1[0x2e] - (float)param_1[0x2a];
      fStack_ec = (float)param_1[0x2f] - (float)param_1[0x2b];
      FUN_100808890(piVar1,&local_e8,param_1 + 0x28,&local_f8,param_1 + 0x4c);
    }
  }
  param_1[0x48] = local_d8;
  param_1[0x49] = iStack_d4;
  param_1[0x4a] = iStack_d0;
  param_1[0x4b] = iStack_cc;
  param_1[5] = 1;
  if (*(long *)puVar23 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

