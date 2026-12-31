// _hkAgentNmMachine_Process  Linux 0x1225d10

void hkAgentNmMachine_Process
               (long *param_1,long *param_2,long *param_3,long *param_4,ulong *param_5,
               ulong *param_6)

{
  byte *pbVar1;
  byte bVar2;
  undefined2 uVar3;
  long lVar4;
  undefined8 *puVar5;
  char cVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  char cVar13;
  byte bVar14;
  uint uVar15;
  uint *puVar16;
  uint *puVar17;
  ulong uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  float *pfVar22;
  float *pfVar23;
  uint *puVar24;
  uint *puVar25;
  uint *puVar26;
  uint uVar27;
  long lVar28;
  long lVar29;
  long **pplVar30;
  int iVar31;
  uint *puVar32;
  undefined8 *in_FS_OFFSET;
  bool bVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float local_fc8;
  uint *local_fa8;
  int *local_fa0;
  int local_f94;
  uint *local_f90;
  int local_f78;
  int local_f74;
  uint *local_f70;
  int local_f60;
  byte local_f58 [16];
  long local_f48;
  int local_f40;
  undefined8 local_f38;
  long local_f30;
  long local_f28;
  int local_f20;
  undefined8 local_f18;
  long local_f10;
  undefined1 local_f08 [16];
  undefined8 local_ef8;
  undefined1 local_e98 [16];
  undefined8 local_e88;
  long local_e28 [16];
  long local_da8 [16];
  long *local_d28;
  long *plStack_d20;
  long local_d18;
  long *plStack_d10;
  long local_d08;
  long lStack_d00;
  long local_cf8;
  long lStack_cf0;
  long local_ce8;
  long lStack_ce0;
  long local_cd8;
  long lStack_cd0;
  long local_cc8;
  long lStack_cc0;
  long local_cb8;
  long lStack_cb0;
  undefined8 local_ca8;
  undefined8 uStack_ca0;
  long *local_c98;
  long *local_c90;
  undefined8 local_c88;
  long local_c80;
  undefined8 local_c78;
  float local_c28;
  float local_c18;
  float fStack_c14;
  float fStack_c10;
  float fStack_c0c;
  long local_c08;
  undefined4 local_c00;
  long local_be8;
  undefined4 local_be0;
  long local_b48;
  undefined4 local_b40;
  long local_b28;
  undefined4 local_b20;
  float local_a88 [176];
  float local_7c8 [176];
  uint local_508 [2];
  undefined8 uStack_500;
  uint local_4f8 [28];
  uint local_488 [128];
  undefined1 local_288 [512];
  long *local_88;
  long *local_80;
  ulong *local_78;
  undefined8 local_70;
  int local_68;
  int local_64;
  long local_60;
  long local_58;
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
  local_88 = param_3;
  plStack_d10 = (long *)param_2[3];
  local_80 = param_4;
  local_d28 = &local_f28;
  local_d18 = param_2[2];
  local_78 = param_5;
  local_d08 = param_2[4];
  lStack_d00 = param_2[5];
  local_cf8 = param_2[6];
  lStack_cf0 = param_2[7];
  local_ce8 = param_2[8];
  lStack_ce0 = param_2[9];
  local_cd8 = param_2[10];
  lStack_cd0 = param_2[0xb];
  local_cc8 = param_2[0xc];
  lStack_cc0 = param_2[0xd];
  local_cb8 = param_2[0xe];
  lStack_cb0 = param_2[0xf];
  local_ca8 = param_2[0x10];
  uStack_ca0 = param_2[0x11];
  local_68 = -1;
  local_64 = -1;
  local_70 = 0xffffffffffffffff;
  lVar28 = *plStack_d10;
  local_f30 = param_2[1];
  local_f38 = *(undefined8 *)(param_2[1] + 0x10);
  plStack_d20 = &local_f48;
  local_f10 = *param_2;
  local_f18 = *(undefined8 *)(*param_2 + 0x10);
  local_f70 = *(uint **)*param_1;
  local_fa0 = (int *)plStack_d10[0xf];
  if (local_fa0 == (int *)0x0) {
    local_fa0 = (int *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                 (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x200);
    *local_fa0 = 0;
  }
  plStack_d10[0xf] = 0;
  local_f94 = 0;
  local_f78 = 1;
  bVar10 = false;
  local_ef8 = 0;
  local_e88 = 0;
  puVar32 = (uint *)(local_fa0 + 4);
  local_fa8 = (uint *)(local_fa0 + 0x80);
  puVar26 = local_f70 + 4;
  bVar12 = false;
  bVar11 = false;
  local_f90 = (uint *)((long)local_f70 + (ulong)*local_f70 + 0x10);
  local_f74 = 0;
  local_f60 = 0;
  puVar24 = puVar32;
LAB_01225f50:
  plStack_d20 = &local_f48;
  local_cf8 = param_2[6];
  lStack_cf0 = param_2[7];
  local_d28 = &local_f28;
  local_ce8 = param_2[8];
  lStack_ce0 = param_2[9];
  local_cd8 = param_2[10];
  lStack_cd0 = param_2[0xb];
  local_cc8 = param_2[0xc];
  lStack_cc0 = param_2[0xd];
  cVar6 = (char)puVar24;
  puVar16 = puVar24;
  if (param_5 != (ulong *)0x0) {
    local_70 = *local_78;
    uVar15 = (uint)(local_70 >> 0x20);
    bVar33 = puVar26[2] < uVar15;
    uVar19 = (uint)local_70;
    if ((puVar26[2] == uVar15) && (bVar33 = puVar26[1] < uVar19, puVar26[1] == uVar19)) {
      bVar14 = *(byte *)((long)puVar26 + 3);
      uVar15 = (int)(uint)bVar14 >> 4;
      uVar19 = 1;
      if (uVar15 != 0) {
        uVar19 = uVar15;
      }
      if ((puVar24 < puVar26 + 4 && puVar26 < puVar24 + 4) || (uVar19 < 3)) {
        puVar17 = puVar24;
        puVar25 = puVar26;
        do {
          uVar8 = *(undefined8 *)puVar25;
          uVar9 = *(undefined8 *)(puVar25 + 2);
          uVar15 = uVar15 - 1;
          puVar25 = puVar25 + 4;
          *(undefined8 *)puVar17 = uVar8;
          *(undefined8 *)(puVar17 + 2) = uVar9;
          puVar17 = puVar17 + 4;
        } while (0 < (int)uVar15);
      }
      else {
        lVar29 = 0;
        uVar15 = 0;
        do {
          uVar8 = *(undefined8 *)((byte *)((long)puVar26 + lVar29) + 8);
          uVar15 = uVar15 + 1;
          *(undefined8 *)((long)puVar24 + lVar29) = *(undefined8 *)((long)puVar26 + lVar29);
          *(undefined8 *)((byte *)((long)puVar24 + lVar29) + 8) = uVar8;
          lVar29 = lVar29 + 0x10;
        } while (uVar15 < uVar19);
      }
      local_78 = local_78 + 1;
      puVar26 = (uint *)((long)puVar26 + (ulong)bVar14);
      goto LAB_0122610e;
    }
    if (!bVar33) {
      cVar13 = (**(code **)(*(long *)plStack_d10[3] + 0x40))
                         ((long *)plStack_d10[3],plStack_d10,*param_2,param_2[1],local_88,local_80,
                          uVar19,uVar15);
      if (cVar13 == '\0') {
        *puVar24 = 0;
        puVar24[2] = uVar15;
        puVar24[1] = uVar19;
        *(byte *)((long)puVar24 + 3) = 0x10;
      }
      else {
        if (hkOutOfMemoryState == 1) {
          local_78 = local_78 + 1;
          goto switchD_01226137_caseD_7;
        }
        if (local_68 != (int)local_70) {
          local_f28 = (**(code **)(*local_88 + 0x30))(local_88,local_70 & 0xffffffff,local_488);
          local_68 = (int)local_70;
          local_f20 = (int)local_70;
          local_60 = local_f28;
        }
        if (local_64 != local_70._4_4_) {
          local_f48 = (**(code **)(*local_80 + 0x30))(local_80,local_70._4_4_,local_288);
          local_64 = local_70._4_4_;
          local_f40 = local_70._4_4_;
          local_58 = local_f48;
        }
        local_f58[0] = 0;
        plStack_d20 = (long *)hkAgentMachine_processTransformedShapes
                                        (plStack_d20,local_e28,local_a88,4,local_f58);
        lVar4 = *plStack_d20;
        local_d28 = (long *)hkAgentMachine_processTransformedShapes
                                      (local_d28,local_da8,local_7c8,4,local_f58);
        lVar29 = *local_d28;
        hkTransformf::setMulInverseMul
                  ((hkTransformf *)&local_cf8,(hkTransformf *)local_d28[2],
                   (hkTransformf *)plStack_d20[2]);
        puVar24[2] = uVar15;
        puVar24[1] = uVar19;
        uVar18 = (ulong)*(byte *)(lVar29 + 0xc);
        lVar29 = lVar28 + uVar18 * 0x28;
        if ((int)plStack_d10[5] == 0) {
          bVar14 = *(byte *)((ulong)*(byte *)(lVar4 + 0xc) + 0x1650 + lVar29 + uVar18 * -5);
        }
        else {
          bVar14 = *(byte *)((ulong)*(byte *)(lVar4 + 0xc) + 0x1b20 + lVar29 + uVar18 * -5);
        }
        *(byte *)((long)puVar24 + 1) = bVar14;
        pplVar30 = &local_d28;
        *(byte *)((long)puVar24 + 2) = 0;
        local_c88 = 0;
        uVar18 = (ulong)*(byte *)((long)puVar24 + 1);
        bVar33 = *(int *)(lVar28 + 0x204c + uVar18 * 0x60) == 2;
        if (bVar33) {
          hkAgent1nMachine_flipInput(pplVar30,&local_c98);
          uVar18 = (ulong)*(byte *)((long)puVar24 + 1);
          pplVar30 = &local_c98;
        }
        lVar29 = uVar18 * 0x60 + lVar28;
        if (*(long *)(lVar29 + 0x2038) == 0) {
          *(byte *)puVar24 = bVar33 + 2U | local_f58[0];
          cVar13 = (**(code **)(lVar29 + 0x1ff0))(pplVar30,puVar24,puVar24 + 4);
          *(char *)((long)puVar24 + 3) = cVar13 - cVar6;
        }
        else {
          puVar24[3] = 0xbf800000;
          puVar24[4] = 0;
          puVar24[5] = 0;
          puVar24[6] = 0;
          puVar24[7] = 0;
          *(byte *)puVar24 = bVar33 + 4U | local_f58[0];
          cVar13 = (**(code **)(lVar29 + 0x1ff0))(pplVar30,puVar24,puVar24 + 8);
          *(char *)((long)puVar24 + 3) = cVar13 - cVar6;
        }
      }
      local_78 = local_78 + 1;
      goto LAB_0122610e;
    }
    bVar14 = *(byte *)((long)puVar26 + 3);
    puVar24 = puVar26 + 4;
    if ((*puVar26 & 6) == 4) {
      puVar24 = puVar26 + 8;
    }
    (**(code **)(lVar28 + 0x1ff8 + (ulong)*(byte *)((long)puVar26 + 1) * 0x60))
              (puVar26,puVar24,local_d08,param_6[1]);
    puVar26 = (uint *)((ulong)bVar14 + (long)puVar26);
    goto switchD_01226137_caseD_7;
  }
  bVar14 = *(byte *)((long)puVar26 + 3);
  uVar15 = (int)(uint)bVar14 >> 4;
  uVar19 = 1;
  if (uVar15 != 0) {
    uVar19 = uVar15;
  }
  if ((puVar24 < puVar26 + 4 && puVar26 < puVar24 + 4) || (uVar19 < 3)) {
    puVar17 = puVar24;
    puVar25 = puVar26;
    do {
      uVar8 = *(undefined8 *)puVar25;
      uVar9 = *(undefined8 *)(puVar25 + 2);
      uVar15 = uVar15 - 1;
      puVar25 = puVar25 + 4;
      *(undefined8 *)puVar17 = uVar8;
      *(undefined8 *)(puVar17 + 2) = uVar9;
      puVar17 = puVar17 + 4;
    } while (0 < (int)uVar15);
    puVar26 = (uint *)((long)puVar26 + (ulong)bVar14);
  }
  else {
    lVar29 = 0;
    uVar15 = 0;
    do {
      uVar8 = *(undefined8 *)((byte *)((long)puVar26 + lVar29) + 8);
      uVar15 = uVar15 + 1;
      *(undefined8 *)((long)puVar24 + lVar29) = *(undefined8 *)((long)puVar26 + lVar29);
      *(undefined8 *)((byte *)((long)puVar24 + lVar29) + 8) = uVar8;
      lVar29 = lVar29 + 0x10;
    } while (uVar15 < uVar19);
    puVar26 = (uint *)((long)puVar26 + (ulong)bVar14);
  }
LAB_0122610e:
  bVar14 = (byte)*puVar24;
  bVar2 = 0;
LAB_0122611c:
  switch(bVar14) {
  case 0:
  case 1:
    goto switchD_01226137_caseD_0;
  case 2:
    if (local_68 != (int)local_70) {
      local_60 = (**(code **)(*local_88 + 0x30))(local_88,local_70 & 0xffffffff,local_488);
      local_f28 = local_60;
      local_68 = (int)local_70;
      local_f20 = (int)local_70;
    }
    if (local_64 != local_70._4_4_) {
      local_58 = (**(code **)(*local_80 + 0x30))(local_80,local_70._4_4_,local_288);
      local_f48 = local_58;
      local_64 = local_70._4_4_;
      local_f40 = local_70._4_4_;
    }
    bVar14 = *(byte *)((long)puVar24 + 1);
    puVar16 = puVar24 + 4;
    puVar17 = (uint *)0x0;
    goto LAB_01226713;
  case 3:
    local_c88 = 0;
    hkAgent1nMachine_flipInput(&local_d28,&local_c98);
    if (local_68 != (int)local_70) {
      local_60 = (**(code **)(*local_88 + 0x30))(local_88,local_70 & 0xffffffff,local_488);
      local_f28 = local_60;
      local_68 = (int)local_70;
      local_f20 = (int)local_70;
    }
    if (local_64 != local_70._4_4_) {
      local_58 = (**(code **)(*local_80 + 0x30))(local_80,local_70._4_4_,local_288);
      local_f48 = local_58;
      local_64 = local_70._4_4_;
      local_f40 = local_70._4_4_;
    }
    pfVar22 = (float *)*param_6;
    local_fc8 = *(float *)(param_6 + 0x606);
    puVar16 = (uint *)(**(code **)(lVar28 + 0x2040 + (ulong)*(byte *)((long)puVar24 + 1) * 0x60))
                                (&local_c98,puVar24,puVar24 + 4,0,param_6);
    *(char *)((long)puVar24 + 3) = (char)puVar16 - cVar6;
    if ((float *)*param_6 <= pfVar22) goto LAB_012265d3;
    do {
      fVar34 = pfVar22[7];
      *pfVar22 = fVar34 * pfVar22[4] + *pfVar22;
      pfVar22[1] = fVar34 * pfVar22[5] + pfVar22[1];
      pfVar22[2] = fVar34 * pfVar22[6] + pfVar22[2];
      pfVar22[3] = fVar34 * fVar34 + pfVar22[3];
      pfVar23 = pfVar22 + 0xc;
      pfVar22[4] = -pfVar22[4];
      pfVar22[5] = -pfVar22[5];
      pfVar22[6] = -pfVar22[6];
      pfVar22[7] = fVar34;
      pfVar22 = pfVar23;
    } while (pfVar23 < (float *)*param_6);
    if (local_fc8 != *(float *)(param_6 + 0x606)) {
LAB_012268a9:
      bVar14 = (byte)param_6[0x609];
      bVar2 = *(byte *)((long)param_6 + 0x3049);
      pbVar1 = (byte *)((long)param_6 + 0x304a);
      *pbVar1 = *pbVar1 << 4 | *pbVar1 >> 4;
      *(byte *)((long)param_6 + 0x3049) = bVar14;
      *(byte *)(param_6 + 0x609) = bVar2;
      lVar29 = (long)(int)((bVar2 - 1) + (uint)bVar14);
      *(uint *)(param_6 + 0x604) = (uint)param_6[0x604] ^ 0x80000000;
      *(uint *)((long)param_6 + 0x3024) = *(uint *)((long)param_6 + 0x3024) ^ 0x80000000;
      *(uint *)(param_6 + 0x605) = (uint)param_6[0x605] ^ 0x80000000;
      *(undefined4 *)((long)param_6 + 0x302c) = *(undefined4 *)((long)param_6 + 0x302c);
      uVar18 = param_6[0x608];
      *(undefined2 *)(param_6 + 0x608) = *(undefined2 *)((long)param_6 + lVar29 * 2 + 0x3040);
      *(short *)((long)param_6 + lVar29 * 2 + 0x3040) = (short)uVar18;
      if ((bVar14 & bVar2) == 2) {
        uVar3 = *(undefined2 *)((long)param_6 + 0x3044);
        *(undefined2 *)((long)param_6 + 0x3044) = *(undefined2 *)((long)param_6 + 0x3042);
        *(undefined2 *)((long)param_6 + 0x3042) = uVar3;
      }
    }
    break;
  case 4:
    fVar34 = *(float *)((long)plStack_d10 + 100);
    if (((float)puVar24[3] == *(float *)(plStack_d10 + 0xc)) || (fVar34 <= (float)puVar24[3])) {
LAB_01226da6:
      puVar24[3] = (uint)fVar34;
      fVar35 = (float)local_ca8 * (float)puVar24[4];
      fVar36 = local_ca8._4_4_ * (float)puVar24[5];
      fVar37 = (float)uStack_ca0 * (float)puVar24[6];
      fVar34 = (float)puVar24[7] - (uStack_ca0._4_4_ + fVar36 + fVar37 + fVar35);
      if (*(float *)(plStack_d10 + 2) <= fVar34) {
        puVar24[4] = puVar24[4];
        puVar24[5] = puVar24[5];
        puVar24[6] = puVar24[6];
        puVar24[7] = (uint)((float)puVar24[7] - (fVar35 + fVar37 + fVar36 + uStack_ca0._4_4_));
        if (*(byte *)((long)puVar24 + 2) == 0) {
          puVar16 = (uint *)((long)puVar24 + (ulong)*(byte *)((long)puVar24 + 3));
        }
        else {
          puVar16 = (uint *)(**(code **)(lVar28 + 0x2000 +
                                        (ulong)*(byte *)((long)puVar24 + 1) * 0x60))
                                      (puVar24,puVar24 + 8,local_d08,param_6[1]);
          *(char *)((long)puVar24 + 3) = (char)puVar16 - cVar6;
        }
        local_f60 = local_f60 + 1;
        break;
      }
    }
    else {
      lVar29 = plStack_d10[0xe];
      if (*(int *)(lVar29 + 0x10) != 0) {
        if (!bVar11) {
          bVar11 = (bool)(bVar2 ^ 1);
          hkAgent1nMachine_initInputAtTime(&local_d28,&local_c08,local_f08);
        }
        if (local_68 != (int)local_70) {
          local_60 = (**(code **)(*local_88 + 0x30))(local_88,local_70 & 0xffffffff,local_488);
          local_f28 = local_60;
          local_68 = (int)local_70;
          local_f20 = (int)local_70;
        }
        if (local_64 != local_70._4_4_) {
          local_58 = (**(code **)(*local_80 + 0x30))(local_80,local_70._4_4_,local_288);
          local_f48 = local_58;
          local_64 = local_70._4_4_;
          local_f40 = local_70._4_4_;
        }
        local_be0 = (int)plStack_d20[1];
        local_be8 = *plStack_d20;
        local_c00 = (int)local_d28[1];
        local_c08 = *local_d28;
        (**(code **)(lVar28 + 0x2038 + (ulong)*(byte *)((long)puVar24 + 1) * 0x60))
                  (local_f08,puVar24,puVar24 + 8,puVar24 + 4);
        fVar34 = *(float *)((long)plStack_d10 + 100);
        goto LAB_01226da6;
      }
      puVar24[3] = (uint)fVar34;
      fVar35 = *(float *)(lVar29 + 0x18);
      fVar34 = fVar35 * 0.1;
      puVar24[4] = 0;
      puVar24[5] = 0;
      puVar24[6] = 0;
      puVar24[7] = (uint)(fVar35 * 0.1);
    }
    local_cb8 = CONCAT44(local_cb8._4_4_,fVar34);
    if (local_68 != (int)local_70) {
      local_60 = (**(code **)(*local_88 + 0x30))(local_88,local_70 & 0xffffffff,local_488);
      local_f28 = local_60;
      local_68 = (int)local_70;
      local_f20 = (int)local_70;
    }
    if (local_64 != local_70._4_4_) {
      local_58 = (**(code **)(*local_80 + 0x30))(local_80,local_70._4_4_,local_288);
      local_f48 = local_58;
      local_64 = local_70._4_4_;
      local_f40 = local_70._4_4_;
    }
    bVar14 = *(byte *)((long)puVar24 + 1);
    puVar16 = puVar24 + 8;
    puVar17 = puVar24 + 4;
LAB_01226713:
    puVar16 = (uint *)(**(code **)(lVar28 + 0x2040 + (ulong)bVar14 * 0x60))
                                (&local_d28,puVar24,puVar16,puVar17,param_6);
    *(char *)((long)puVar24 + 3) = (char)puVar16 - cVar6;
    break;
  case 5:
    local_c88 = 0;
    hkAgent1nMachine_flipInput(&local_d28,&local_c98);
    if ((float)puVar24[3] == *(float *)(local_c80 + 0x60)) {
LAB_01226f3c:
      puVar24[3] = *(uint *)(local_c80 + 100);
      fVar35 = local_c18 * (float)puVar24[4];
      fVar36 = fStack_c14 * (float)puVar24[5];
      fVar37 = fStack_c10 * (float)puVar24[6];
      fVar34 = (float)puVar24[7] - (fStack_c0c + fVar36 + fVar37 + fVar35);
      if (*(float *)(local_c80 + 0x10) <= fVar34) {
        puVar24[4] = puVar24[4];
        puVar24[5] = puVar24[5];
        puVar24[6] = puVar24[6];
        puVar24[7] = (uint)((float)puVar24[7] - (fVar35 + fVar37 + fVar36 + fStack_c0c));
        if (*(byte *)((long)puVar24 + 2) == 0) {
          puVar16 = (uint *)((ulong)*(byte *)((long)puVar24 + 3) + (long)puVar24);
        }
        else {
          puVar16 = (uint *)(**(code **)(lVar28 + 0x2000 +
                                        (ulong)*(byte *)((long)puVar24 + 1) * 0x60))
                                      (puVar24,puVar24 + 8,local_c78,param_6[1]);
          *(char *)((long)puVar24 + 3) = (char)puVar16 - cVar6;
        }
        local_f60 = local_f60 + 1;
        break;
      }
    }
    else {
      lVar29 = *(long *)(local_c80 + 0x70);
      if (*(int *)(lVar29 + 0x10) != 0) {
        if (!bVar12) {
          bVar12 = (bool)(bVar2 ^ 1);
          hkAgent1nMachine_initInputAtTime(&local_c98,&local_b48,local_e98);
          local_b20 = (undefined4)local_c90[1];
          local_b28 = *local_c90;
        }
        if (local_68 != (int)local_70) {
          local_60 = (**(code **)(*local_88 + 0x30))(local_88,local_70 & 0xffffffff,local_488);
          local_f28 = local_60;
          local_68 = (int)local_70;
          local_f20 = (int)local_70;
        }
        if (local_64 != local_70._4_4_) {
          local_58 = (**(code **)(*local_80 + 0x30))(local_80,local_70._4_4_,local_288);
          local_f48 = local_58;
          local_64 = local_70._4_4_;
          local_f40 = local_70._4_4_;
        }
        local_b40 = (int)plStack_d20[1];
        local_b48 = *plStack_d20;
        local_b20 = (int)local_d28[1];
        local_b28 = *local_d28;
        (**(code **)(lVar28 + 0x2038 + (ulong)*(byte *)((long)puVar24 + 1) * 0x60))
                  (local_e98,puVar24,puVar24 + 8,puVar24 + 4);
        goto LAB_01226f3c;
      }
      puVar24[3] = *(uint *)(local_c80 + 100);
      fVar35 = *(float *)(lVar29 + 0x18);
      fVar34 = fVar35 * (float)0x3f000000;
      puVar24[4] = 0;
      puVar24[5] = 0;
      puVar24[6] = 0;
      puVar24[7] = (uint)(fVar35 * (float)0x3f000000);
    }
    local_c28 = fVar34;
    if (local_68 != (int)local_70) {
      local_60 = (**(code **)(*local_88 + 0x30))(local_88,local_70 & 0xffffffff,local_488);
      local_f28 = local_60;
      local_68 = (int)local_70;
      local_f20 = (int)local_70;
    }
    if (local_64 != local_70._4_4_) {
      local_58 = (**(code **)(*local_80 + 0x30))(local_80,local_70._4_4_,local_288);
      local_f48 = local_58;
      local_64 = local_70._4_4_;
      local_f40 = local_70._4_4_;
    }
    pfVar22 = (float *)*param_6;
    local_fc8 = *(float *)(param_6 + 0x606);
    puVar16 = (uint *)(**(code **)(lVar28 + 0x2040 + (ulong)*(byte *)((long)puVar24 + 1) * 0x60))
                                (&local_c98,puVar24,puVar24 + 8,puVar24 + 4,param_6);
    *(char *)((long)puVar24 + 3) = (char)puVar16 - cVar6;
    if (pfVar22 < (float *)*param_6) {
      do {
        fVar34 = pfVar22[7];
        *pfVar22 = fVar34 * pfVar22[4] + *pfVar22;
        pfVar22[1] = fVar34 * pfVar22[5] + pfVar22[1];
        pfVar22[2] = fVar34 * pfVar22[6] + pfVar22[2];
        pfVar22[3] = fVar34 * fVar34 + pfVar22[3];
        pfVar23 = pfVar22 + 0xc;
        pfVar22[4] = -pfVar22[4];
        pfVar22[5] = -pfVar22[5];
        pfVar22[6] = -pfVar22[6];
        pfVar22[7] = fVar34;
        pfVar22 = pfVar23;
      } while (pfVar23 < (float *)*param_6);
    }
LAB_012265d3:
    if (local_fc8 != *(float *)(param_6 + 0x606)) goto LAB_012268a9;
    break;
  case 6:
    if (local_68 != (int)local_70) {
      local_60 = (**(code **)(*local_88 + 0x30))(local_88,local_70 & 0xffffffff,local_488);
      local_f28 = local_60;
      local_68 = (int)local_70;
      local_f20 = (int)local_70;
    }
    if (local_64 != local_70._4_4_) {
      local_58 = (**(code **)(*local_80 + 0x30))(local_80,local_70._4_4_,local_288);
      local_f48 = local_58;
      local_64 = local_70._4_4_;
      local_f40 = local_70._4_4_;
    }
    puVar16 = puVar24 + 8;
    (**(code **)(**(long **)(puVar24 + 4) + 0x40))
              (*(long **)(puVar24 + 4),local_d28,plStack_d20,plStack_d10,param_6);
  default:
    break;
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
    goto switchD_01226137_caseD_a;
  }
switchD_01226137_caseD_7:
  goto joined_r0x01226149;
switchD_01226137_caseD_a:
  if (local_68 != (int)local_70) {
    local_f28 = (**(code **)(*local_88 + 0x30))(local_88,local_70 & 0xffffffff,local_488);
    local_68 = (int)local_70;
    local_f20 = (int)local_70;
    local_60 = local_f28;
  }
  if (local_64 != local_70._4_4_) {
    local_f48 = (**(code **)(*local_80 + 0x30))(local_80,local_70._4_4_,local_288);
    local_64 = local_70._4_4_;
    local_f40 = local_70._4_4_;
    local_58 = local_f48;
  }
  local_c98._0_1_ = 0;
  bVar14 = bVar14 & 0xf7;
  plStack_d20 = (long *)hkAgentMachine_processTransformedShapes
                                  (plStack_d20,local_e28,local_a88,4,(undefined1 *)&local_c98);
  local_d28 = (long *)hkAgentMachine_processTransformedShapes
                                (local_d28,local_da8,local_7c8,4,(undefined1 *)&local_c98);
  hkTransformf::setMulInverseMul
            ((hkTransformf *)&local_cf8,(hkTransformf *)local_d28[2],(hkTransformf *)plStack_d20[2])
  ;
  bVar2 = 1;
  bVar11 = false;
  bVar12 = false;
  goto LAB_0122611c;
switchD_01226137_caseD_0:
  puVar16 = puVar24 + 4;
joined_r0x01226149:
  iVar31 = (int)puVar16;
  if (puVar26 == local_f90) {
    if (plStack_d10[0xf] == 0) {
      plStack_d10[0xf] = (long)local_f70;
    }
    else {
      (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                (*(long **)(*(long *)*in_FS_OFFSET + 0x58),local_f70,0x200);
    }
    if ((int)param_1[1] <= local_f78) {
      if (bVar10) {
        iVar31 = iVar31 - (int)local_508;
        uVar15 = iVar31 >> 4;
        puVar32 = (uint *)((long)puVar32 + (long)local_f94);
        uVar19 = 1;
        if (0 < (int)uVar15) {
          uVar19 = uVar15;
        }
        puVar24 = local_508;
        if ((uVar19 < 2 || local_508 < puVar32 + 4 && puVar32 < local_4f8) || (uVar19 == 0)) {
          do {
            uVar8 = *(undefined8 *)puVar24;
            uVar9 = *(undefined8 *)(puVar24 + 2);
            uVar15 = uVar15 - 1;
            lVar28 = (long)puVar24 - (long)local_508;
            puVar24 = puVar24 + 4;
            pbVar1 = (byte *)((long)puVar32 + lVar28);
            *(undefined8 *)pbVar1 = uVar8;
            *(undefined8 *)(pbVar1 + 8) = uVar9;
          } while (0 < (int)uVar15);
        }
        else {
          uVar15 = 0;
          do {
            uVar8 = *(undefined8 *)puVar24;
            uVar9 = *(undefined8 *)(puVar24 + 2);
            uVar15 = uVar15 + 1;
            lVar28 = (long)puVar24 - (long)local_508;
            puVar24 = puVar24 + 4;
            pbVar1 = (byte *)((long)puVar32 + lVar28);
            *(undefined8 *)pbVar1 = uVar8;
            *(undefined8 *)(pbVar1 + 8) = uVar9;
          } while (uVar15 < uVar19);
        }
        iVar31 = iVar31 + local_f94;
      }
      else {
        iVar31 = iVar31 - (int)puVar32;
      }
      *local_fa0 = iVar31;
      iVar31 = local_f74 + 1;
      uVar19 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
      if ((int)uVar19 < iVar31) {
        iVar20 = uVar19 * 2;
        if (iVar20 <= iVar31) {
          iVar20 = iVar31;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,iVar20,8);
      }
      *(int *)(param_1 + 1) = iVar31;
      *(int **)(*param_1 + (long)local_f74 * 8) = local_fa0;
      if (local_f60 != 0) {
        lVar28 = *(long *)*in_FS_OFFSET;
        puVar5 = *(undefined8 **)(lVar28 + 8);
        if (puVar5 < *(undefined8 **)(lVar28 + 0x18)) {
          *puVar5 = "MinumTim";
          *(float *)(puVar5 + 1) = (float)local_f60;
          *(undefined8 **)(lVar28 + 8) = puVar5 + 2;
        }
      }
      if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    lVar29 = (long)local_f78;
    local_f78 = local_f78 + 1;
    local_f70 = *(uint **)(*param_1 + lVar29 * 8);
    puVar26 = local_f70 + 4;
    local_f90 = (uint *)((long)local_f70 + (ulong)*local_f70 + 0x10);
  }
  puVar24 = puVar16;
  if (local_fa8 < puVar16 + 0x20) {
    if (!bVar10) {
      local_f94 = iVar31 - (int)puVar32;
      bVar10 = true;
      local_fa8 = local_488;
      puVar24 = local_508;
      goto LAB_01225f50;
    }
    puVar16 = local_508;
    iVar31 = iVar31 - (int)puVar16;
    uVar19 = iVar31 >> 4;
    if (iVar31 <= 0x1f0 - local_f94) {
      puVar24 = (uint *)((long)local_f94 + (long)puVar32);
      uVar15 = 1;
      if (0 < (int)uVar19) {
        uVar15 = uVar19;
      }
      if ((uVar15 < 2 || puVar16 < puVar24 + 4 && puVar24 < local_4f8) || (uVar15 == 0)) {
        puVar17 = puVar16;
        uVar15 = uVar19;
        do {
          uVar8 = *(undefined8 *)puVar17;
          uVar9 = *(undefined8 *)(puVar17 + 2);
          uVar15 = uVar15 - 1;
          lVar29 = (long)puVar17 - (long)puVar16;
          puVar17 = puVar17 + 4;
          pbVar1 = (byte *)((long)puVar24 + lVar29);
          *(undefined8 *)pbVar1 = uVar8;
          *(undefined8 *)(pbVar1 + 8) = uVar9;
        } while (0 < (int)uVar15);
      }
      else {
        uVar27 = 0;
        puVar17 = puVar16;
        do {
          uVar8 = *(undefined8 *)puVar17;
          uVar9 = *(undefined8 *)(puVar17 + 2);
          uVar27 = uVar27 + 1;
          lVar29 = (long)puVar17 - (long)puVar16;
          puVar17 = puVar17 + 4;
          pbVar1 = (byte *)((long)puVar24 + lVar29);
          *(undefined8 *)pbVar1 = uVar8;
          *(undefined8 *)(pbVar1 + 8) = uVar9;
        } while (uVar27 < uVar15);
      }
      local_f94 = local_f94 + iVar31;
      puVar24 = puVar16;
      if (local_f94 < 0x1f0) goto LAB_01225f50;
      bVar10 = false;
    }
    *local_fa0 = local_f94;
    if (local_f78 <= local_f74) {
      lVar29 = param_1[1];
      iVar20 = (int)lVar29 + 1;
      uVar15 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
      if ((int)uVar15 < iVar20) {
        iVar7 = uVar15 * 2;
        iVar21 = iVar20;
        if (iVar20 <= iVar7) {
          iVar21 = iVar7;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,iVar21,8);
      }
      hkMemUtil::memMove((void *)(*param_1 + 8 + (long)local_f78 * 8),
                         (void *)(*param_1 + (long)local_f78 * 8),((int)lVar29 - local_f78) * 8);
      local_f78 = local_f78 + 1;
      *(int *)(param_1 + 1) = iVar20;
    }
    lVar29 = (long)local_f74;
    local_f74 = local_f74 + 1;
    *(int **)(*param_1 + lVar29 * 8) = local_fa0;
    local_fa0 = (int *)plStack_d10[0xf];
    if (local_fa0 == (int *)0x0) {
      local_fa0 = (int *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                   (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x200);
      *local_fa0 = 0;
    }
    plStack_d10[0xf] = 0;
    puVar32 = (uint *)(local_fa0 + 4);
    local_fa8 = (uint *)(local_fa0 + 0x80);
    puVar24 = puVar32;
    if (bVar10) {
      uVar15 = 1;
      if (0 < (int)uVar19) {
        uVar15 = uVar19;
      }
      if ((uVar15 < 2 || puVar16 < local_fa0 + 8 && puVar32 < local_4f8) || (uVar15 == 0)) {
        do {
          uVar8 = *(undefined8 *)puVar16;
          uVar9 = *(undefined8 *)(puVar16 + 2);
          uVar19 = uVar19 - 1;
          puVar16 = puVar16 + 4;
          *(undefined8 *)puVar24 = uVar8;
          *(undefined8 *)(puVar24 + 2) = uVar9;
          puVar24 = puVar24 + 4;
        } while (0 < (int)uVar19);
        bVar10 = false;
        puVar24 = (uint *)((long)puVar32 + (long)iVar31);
      }
      else {
        lVar29 = 0;
        uVar19 = 0;
        do {
          uVar8 = *(undefined8 *)((long)local_508 + lVar29 + 8);
          uVar19 = uVar19 + 1;
          *(undefined8 *)((long)puVar32 + lVar29) = *(undefined8 *)((long)puVar16 + lVar29);
          *(undefined8 *)((byte *)((long)puVar32 + lVar29) + 8) = uVar8;
          lVar29 = lVar29 + 0x10;
        } while (uVar19 < uVar15);
        bVar10 = false;
        puVar24 = (uint *)((long)puVar32 + (long)iVar31);
      }
    }
  }
  goto LAB_01225f50;
}

