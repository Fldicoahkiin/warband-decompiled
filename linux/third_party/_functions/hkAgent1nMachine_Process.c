// _hkAgent1nMachine_Process  Linux 0x1224510

void hkAgent1nMachine_Process
               (long *param_1,undefined8 *param_2,long *param_3,uint *param_4,ulong *param_5)

{
  byte *pbVar1;
  byte bVar2;
  undefined2 uVar3;
  ulong uVar4;
  ulong *puVar5;
  long lVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  char cVar14;
  byte bVar15;
  char cVar16;
  uint uVar17;
  undefined1 **ppuVar18;
  ulong *puVar19;
  uint *puVar20;
  ulong uVar21;
  ulong *puVar22;
  uint *puVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  uint *puVar27;
  float *pfVar28;
  float *pfVar29;
  uint *puVar30;
  uint *puVar31;
  uint uVar32;
  long lVar33;
  long **pplVar34;
  long lVar35;
  int iVar36;
  uint *puVar37;
  undefined8 *in_FS_OFFSET;
  bool bVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  uint *local_2a48;
  int *local_2a40;
  int local_2a2c;
  uint *local_2a28;
  int local_2a10;
  int local_2a0c;
  uint *local_2a08;
  int local_2a00;
  byte local_29e8 [16];
  long local_29d8;
  uint local_29d0;
  undefined8 local_29c8;
  long local_29c0;
  undefined1 local_29b8 [16];
  undefined8 local_29a8;
  undefined1 local_2948 [16];
  undefined8 local_2938;
  long local_28d8 [16];
  long *local_2858;
  long *plStack_2850;
  undefined8 local_2848;
  long *plStack_2840;
  undefined8 local_2838;
  undefined8 uStack_2830;
  undefined8 local_2828;
  undefined8 uStack_2820;
  undefined8 local_2818;
  undefined8 uStack_2810;
  undefined8 local_2808;
  undefined8 uStack_2800;
  undefined8 local_27f8;
  undefined8 uStack_27f0;
  undefined8 local_27e8;
  undefined8 uStack_27e0;
  undefined8 local_27d8;
  undefined8 uStack_27d0;
  long *local_27c8;
  undefined8 *local_27c0;
  undefined8 local_27b8;
  long local_27b0;
  undefined8 local_27a8;
  float local_2758;
  float local_2748;
  float fStack_2744;
  float fStack_2740;
  float fStack_273c;
  undefined1 local_2738 [32];
  long local_2718;
  undefined4 local_2710;
  long local_2678;
  undefined4 local_2670;
  undefined8 local_2658;
  undefined4 local_2650;
  float local_25b8 [176];
  undefined1 *local_22f8;
  undefined1 *local_22f0;
  undefined1 local_22e8 [2048];
  undefined1 local_1ae8 [6144];
  uint local_2e8 [2];
  undefined8 uStack_2e0;
  uint local_2d8 [28];
  uint local_268 [128];
  long *local_68;
  uint *local_60;
  uint local_58;
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
  uVar4 = param_5[0x612];
  if ((uVar4 == 0) && (cVar16 = (**(code **)(*param_3 + 0x38))(param_3), cVar16 != '\0')) {
    local_22f8 = local_1ae8;
    local_22f0 = local_22e8;
    ppuVar18 = &local_22f8;
  }
  else {
    ppuVar18 = (undefined1 **)0x0;
  }
  param_5[0x612] = (ulong)ppuVar18;
  plStack_2850 = &local_29d8;
  local_58 = 0xffffffff;
  local_2858 = (long *)*param_2;
  plStack_2840 = (long *)param_2[3];
  local_68 = param_3;
  local_2848 = param_2[2];
  local_60 = param_4;
  local_2838 = param_2[4];
  uStack_2830 = param_2[5];
  local_2828 = param_2[6];
  uStack_2820 = param_2[7];
  local_2818 = param_2[8];
  uStack_2810 = param_2[9];
  local_2808 = param_2[10];
  uStack_2800 = param_2[0xb];
  local_27f8 = param_2[0xc];
  uStack_27f0 = param_2[0xd];
  local_27e8 = param_2[0xe];
  uStack_27e0 = param_2[0xf];
  local_27d8 = param_2[0x10];
  uStack_27d0 = param_2[0x11];
  lVar35 = *plStack_2840;
  local_29c0 = param_2[1];
  local_29c8 = *(undefined8 *)(param_2[1] + 0x10);
  local_2a08 = *(uint **)*param_1;
  local_2a40 = (int *)plStack_2840[0xf];
  if (local_2a40 == (int *)0x0) {
    local_2a40 = (int *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                  (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x200);
    *local_2a40 = 0;
  }
  plStack_2840[0xf] = 0;
  local_2a2c = 0;
  local_2a10 = 1;
  bVar11 = false;
  local_29a8 = 0;
  local_2938 = 0;
  puVar37 = (uint *)(local_2a40 + 4);
  local_2a48 = (uint *)(local_2a40 + 0x80);
  puVar31 = local_2a08 + 4;
  bVar13 = false;
  bVar12 = false;
  local_2a28 = (uint *)((long)local_2a08 + (ulong)*local_2a08 + 0x10);
  local_2a0c = 0;
  local_2a00 = 0;
  puVar27 = puVar37;
LAB_01224718:
  plStack_2850 = &local_29d8;
  local_2828 = param_2[6];
  uStack_2820 = param_2[7];
  local_2818 = param_2[8];
  uStack_2810 = param_2[9];
  local_2808 = param_2[10];
  uStack_2800 = param_2[0xb];
  local_27f8 = param_2[0xc];
  uStack_27f0 = param_2[0xd];
  cVar16 = (char)puVar27;
  puVar20 = puVar27;
  if (param_4 != (uint *)0x0) {
    uVar24 = *local_60;
    local_58 = uVar24;
    if (puVar31[2] == uVar24) {
      bVar15 = *(byte *)((long)puVar31 + 3);
      uVar17 = (int)(uint)bVar15 >> 4;
      uVar24 = 1;
      if (uVar17 != 0) {
        uVar24 = uVar17;
      }
      if ((puVar27 < puVar31 + 4 && puVar31 < puVar27 + 4) || (uVar24 < 3)) {
        puVar23 = puVar27;
        puVar30 = puVar31;
        do {
          uVar9 = *(undefined8 *)puVar30;
          uVar10 = *(undefined8 *)(puVar30 + 2);
          uVar17 = uVar17 - 1;
          puVar30 = puVar30 + 4;
          *(undefined8 *)puVar23 = uVar9;
          *(undefined8 *)(puVar23 + 2) = uVar10;
          puVar23 = puVar23 + 4;
        } while (0 < (int)uVar17);
      }
      else {
        lVar33 = 0;
        uVar17 = 0;
        do {
          uVar9 = *(undefined8 *)((byte *)((long)puVar31 + lVar33) + 8);
          uVar17 = uVar17 + 1;
          *(undefined8 *)((long)puVar27 + lVar33) = *(undefined8 *)((long)puVar31 + lVar33);
          *(undefined8 *)((byte *)((long)puVar27 + lVar33) + 8) = uVar9;
          lVar33 = lVar33 + 0x10;
        } while (uVar17 < uVar24);
      }
      local_60 = local_60 + 1;
      puVar31 = (uint *)((long)puVar31 + (ulong)bVar15);
      goto LAB_01224ac2;
    }
    if (uVar24 <= puVar31[2]) {
      cVar14 = (**(code **)(*(long *)plStack_2840[3] + 0x38))
                         ((long *)plStack_2840[3],plStack_2840,*param_2,param_2[1],local_68,uVar24);
      if (cVar14 == '\0') {
        *puVar27 = 0;
        puVar27[1] = 0xffffffff;
        puVar27[2] = uVar24;
        *(byte *)((long)puVar27 + 3) = 0x10;
      }
      else {
        if (hkOutOfMemoryState == 1) {
          local_60 = local_60 + 1;
          goto switchD_01224ae4_caseD_7;
        }
        local_29d8 = (**(code **)(*local_68 + 0x30))(local_68,local_58,local_268);
        local_29d0 = local_58;
        lVar33 = *local_2858;
        local_29e8[0] = 0;
        plStack_2850 = (long *)hkAgentMachine_processTransformedShapes
                                         (plStack_2850,local_28d8,local_25b8,4,local_29e8);
        lVar6 = *plStack_2850;
        hkTransformf::setMulInverseMul
                  ((hkTransformf *)&local_2828,(hkTransformf *)local_2858[2],
                   (hkTransformf *)plStack_2850[2]);
        puVar27[1] = 0xffffffff;
        puVar27[2] = uVar24;
        if ((int)plStack_2840[5] == 0) {
          bVar15 = *(byte *)((ulong)*(byte *)(lVar6 + 0xc) + 0x1650 +
                            lVar35 + (ulong)*(byte *)(lVar33 + 0xc) * 0x23);
        }
        else {
          bVar15 = *(byte *)((ulong)*(byte *)(lVar6 + 0xc) + 0x1b20 +
                            lVar35 + (ulong)*(byte *)(lVar33 + 0xc) * 0x23);
        }
        *(byte *)((long)puVar27 + 1) = bVar15;
        pplVar34 = &local_2858;
        *(byte *)((long)puVar27 + 2) = 0;
        local_27b8 = 0;
        uVar21 = (ulong)*(byte *)((long)puVar27 + 1);
        bVar38 = *(int *)(lVar35 + 0x204c + uVar21 * 0x60) == 2;
        if (bVar38) {
          hkAgent1nMachine_flipInput(pplVar34,&local_27c8);
          uVar21 = (ulong)*(byte *)((long)puVar27 + 1);
          pplVar34 = &local_27c8;
        }
        lVar33 = uVar21 * 0x60 + lVar35;
        if (*(long *)(lVar33 + 0x2038) == 0) {
          *(byte *)puVar27 = bVar38 + 2U | local_29e8[0];
          cVar14 = (**(code **)(lVar33 + 0x1ff0))(pplVar34,puVar27,puVar27 + 4);
          *(char *)((long)puVar27 + 3) = cVar14 - cVar16;
        }
        else {
          puVar27[3] = 0xbf800000;
          puVar27[4] = 0;
          puVar27[5] = 0;
          puVar27[6] = 0;
          puVar27[7] = 0;
          *(byte *)puVar27 = bVar38 + 4U | local_29e8[0];
          cVar14 = (**(code **)(lVar33 + 0x1ff0))(pplVar34,puVar27,puVar27 + 8);
          *(char *)((long)puVar27 + 3) = cVar14 - cVar16;
        }
      }
      local_60 = local_60 + 1;
      goto LAB_01224ac2;
    }
    bVar15 = *(byte *)((long)puVar31 + 3);
    puVar27 = puVar31 + 8;
    if ((*puVar31 & 6) != 4) {
      puVar27 = puVar31 + 4;
    }
    (**(code **)(lVar35 + 0x1ff8 + (ulong)*(byte *)((long)puVar31 + 1) * 0x60))
              (puVar31,puVar27,local_2838,param_5[1]);
    puVar31 = (uint *)((ulong)bVar15 + (long)puVar31);
    goto switchD_01224ae4_caseD_7;
  }
  bVar15 = *(byte *)((long)puVar31 + 3);
  uVar17 = (int)(uint)bVar15 >> 4;
  uVar24 = 1;
  if (uVar17 != 0) {
    uVar24 = uVar17;
  }
  if ((puVar27 < puVar31 + 4 && puVar31 < puVar27 + 4) || (uVar24 < 3)) {
    puVar23 = puVar27;
    puVar30 = puVar31;
    do {
      uVar9 = *(undefined8 *)puVar30;
      uVar10 = *(undefined8 *)(puVar30 + 2);
      uVar17 = uVar17 - 1;
      puVar30 = puVar30 + 4;
      *(undefined8 *)puVar23 = uVar9;
      *(undefined8 *)(puVar23 + 2) = uVar10;
      puVar23 = puVar23 + 4;
    } while (0 < (int)uVar17);
    puVar31 = (uint *)((long)puVar31 + (ulong)bVar15);
  }
  else {
    lVar33 = 0;
    uVar17 = 0;
    do {
      uVar9 = *(undefined8 *)((byte *)((long)puVar31 + lVar33) + 8);
      uVar17 = uVar17 + 1;
      *(undefined8 *)((long)puVar27 + lVar33) = *(undefined8 *)((long)puVar31 + lVar33);
      *(undefined8 *)((byte *)((long)puVar27 + lVar33) + 8) = uVar9;
      lVar33 = lVar33 + 0x10;
    } while (uVar17 < uVar24);
    puVar31 = (uint *)((long)puVar31 + (ulong)bVar15);
  }
LAB_01224ac2:
  bVar15 = (byte)*puVar27;
  bVar2 = 0;
LAB_01224ac9:
  switch(bVar15) {
  case 0:
  case 1:
    goto switchD_01224ae4_caseD_0;
  case 2:
    local_29d8 = (**(code **)(*local_68 + 0x30))(local_68,local_58,local_268);
    puVar20 = puVar27 + 4;
    puVar23 = (uint *)0x0;
    local_29d0 = local_58;
    bVar15 = *(byte *)((long)puVar27 + 1);
    goto LAB_01224ed0;
  case 3:
    local_27b8 = 0;
    hkAgent1nMachine_flipInput(&local_2858,&local_27c8);
    local_29d8 = (**(code **)(*local_68 + 0x30))(local_68,local_58,local_268);
    fVar39 = *(float *)(param_5 + 0x606);
    pfVar29 = (float *)*param_5;
    local_29d0 = local_58;
    puVar20 = (uint *)(**(code **)(lVar35 + 0x2040 + (ulong)*(byte *)((long)puVar27 + 1) * 0x60))
                                (&local_27c8,puVar27,puVar27 + 4,0,param_5);
    *(char *)((long)puVar27 + 3) = (char)puVar20 - cVar16;
    if ((float *)*param_5 <= pfVar29) goto LAB_01224deb;
    do {
      fVar40 = pfVar29[7];
      *pfVar29 = fVar40 * pfVar29[4] + *pfVar29;
      pfVar29[1] = fVar40 * pfVar29[5] + pfVar29[1];
      pfVar29[2] = fVar40 * pfVar29[6] + pfVar29[2];
      pfVar29[3] = fVar40 * fVar40 + pfVar29[3];
      pfVar28 = pfVar29 + 0xc;
      pfVar29[4] = -pfVar29[4];
      pfVar29[5] = -pfVar29[5];
      pfVar29[6] = -pfVar29[6];
      pfVar29[7] = fVar40;
      pfVar29 = pfVar28;
    } while (pfVar28 < (float *)*param_5);
    if (fVar39 != *(float *)(param_5 + 0x606)) {
LAB_01224ff9:
      bVar15 = (byte)param_5[0x609];
      bVar2 = *(byte *)((long)param_5 + 0x3049);
      pbVar1 = (byte *)((long)param_5 + 0x304a);
      *pbVar1 = *pbVar1 << 4 | *pbVar1 >> 4;
      *(byte *)((long)param_5 + 0x3049) = bVar15;
      *(byte *)(param_5 + 0x609) = bVar2;
      lVar33 = (long)(int)((bVar2 - 1) + (uint)bVar15);
      *(uint *)(param_5 + 0x604) = (uint)param_5[0x604] ^ 0x80000000;
      *(uint *)((long)param_5 + 0x3024) = *(uint *)((long)param_5 + 0x3024) ^ 0x80000000;
      *(uint *)(param_5 + 0x605) = (uint)param_5[0x605] ^ 0x80000000;
      *(undefined4 *)((long)param_5 + 0x302c) = *(undefined4 *)((long)param_5 + 0x302c);
      uVar21 = param_5[0x608];
      *(undefined2 *)(param_5 + 0x608) = *(undefined2 *)((long)param_5 + lVar33 * 2 + 0x3040);
      *(short *)((long)param_5 + lVar33 * 2 + 0x3040) = (short)uVar21;
      if ((bVar15 & bVar2) == 2) {
        uVar3 = *(undefined2 *)((long)param_5 + 0x3044);
        *(undefined2 *)((long)param_5 + 0x3044) = *(undefined2 *)((long)param_5 + 0x3042);
        *(undefined2 *)((long)param_5 + 0x3042) = uVar3;
      }
    }
    break;
  case 4:
    fVar39 = *(float *)((long)plStack_2840 + 100);
    if (((float)puVar27[3] == *(float *)(plStack_2840 + 0xc)) || (fVar39 <= (float)puVar27[3])) {
LAB_01225313:
      puVar27[3] = (uint)fVar39;
      fVar40 = (float)local_27d8 * (float)puVar27[4];
      fVar41 = local_27d8._4_4_ * (float)puVar27[5];
      fVar42 = (float)uStack_27d0 * (float)puVar27[6];
      fVar39 = (float)puVar27[7] - (uStack_27d0._4_4_ + fVar41 + fVar42 + fVar40);
      if (*(float *)(plStack_2840 + 2) <= fVar39) {
        puVar27[4] = puVar27[4];
        puVar27[5] = puVar27[5];
        puVar27[6] = puVar27[6];
        puVar27[7] = (uint)((float)puVar27[7] - (fVar40 + fVar42 + fVar41 + uStack_27d0._4_4_));
        if (*(byte *)((long)puVar27 + 2) == 0) {
          puVar20 = (uint *)((long)puVar27 + (ulong)*(byte *)((long)puVar27 + 3));
        }
        else {
          puVar20 = (uint *)(**(code **)(lVar35 + 0x2000 +
                                        (ulong)*(byte *)((long)puVar27 + 1) * 0x60))
                                      (puVar27,puVar27 + 8,local_2838,param_5[1]);
          *(char *)((long)puVar27 + 3) = (char)puVar20 - cVar16;
        }
        local_2a00 = local_2a00 + 1;
        break;
      }
    }
    else {
      lVar33 = plStack_2840[0xe];
      if (*(int *)(lVar33 + 0x10) != 0) {
        if (!bVar12) {
          bVar12 = (bool)(bVar2 ^ 1);
          hkAgent1nMachine_initInputAtTime(&local_2858,local_2738,local_29b8);
        }
        local_29d8 = (**(code **)(*local_68 + 0x30))(local_68,local_58,local_268);
        local_29d0 = local_58;
        local_2710 = (int)plStack_2850[1];
        local_2718 = *plStack_2850;
        (**(code **)(lVar35 + 0x2038 + (ulong)*(byte *)((long)puVar27 + 1) * 0x60))
                  (local_29b8,puVar27,puVar27 + 8,puVar27 + 4);
        fVar39 = *(float *)((long)plStack_2840 + 100);
        goto LAB_01225313;
      }
      puVar27[3] = (uint)fVar39;
      fVar40 = *(float *)(lVar33 + 0x18);
      fVar39 = fVar40 * 0.1;
      puVar27[4] = 0;
      puVar27[5] = 0;
      puVar27[6] = 0;
      puVar27[7] = (uint)(fVar40 * 0.1);
    }
    local_27e8 = CONCAT44(local_27e8._4_4_,fVar39);
    local_29d8 = (**(code **)(*local_68 + 0x30))(local_68,local_58,local_268);
    puVar20 = puVar27 + 8;
    puVar23 = puVar27 + 4;
    local_29d0 = local_58;
    bVar15 = *(byte *)((long)puVar27 + 1);
LAB_01224ed0:
    local_29d0 = local_58;
    puVar20 = (uint *)(**(code **)(lVar35 + 0x2040 + (ulong)bVar15 * 0x60))
                                (&local_2858,puVar27,puVar20,puVar23,param_5);
    *(char *)((long)puVar27 + 3) = (char)puVar20 - cVar16;
    break;
  case 5:
    local_27b8 = 0;
    hkAgent1nMachine_flipInput(&local_2858,&local_27c8);
    if ((float)puVar27[3] == *(float *)(local_27b0 + 0x60)) {
LAB_01225423:
      puVar27[3] = *(uint *)(local_27b0 + 100);
      fVar40 = local_2748 * (float)puVar27[4];
      fVar41 = fStack_2744 * (float)puVar27[5];
      fVar42 = fStack_2740 * (float)puVar27[6];
      fVar39 = (float)puVar27[7] - (fStack_273c + fVar41 + fVar42 + fVar40);
      if (*(float *)(local_27b0 + 0x10) <= fVar39) {
        puVar27[4] = puVar27[4];
        puVar27[5] = puVar27[5];
        puVar27[6] = puVar27[6];
        puVar27[7] = (uint)((float)puVar27[7] - (fVar40 + fVar42 + fVar41 + fStack_273c));
        if (*(byte *)((long)puVar27 + 2) == 0) {
          puVar20 = (uint *)((ulong)*(byte *)((long)puVar27 + 3) + (long)puVar27);
        }
        else {
          puVar20 = (uint *)(**(code **)(lVar35 + 0x2000 +
                                        (ulong)*(byte *)((long)puVar27 + 1) * 0x60))
                                      (puVar27,puVar27 + 8,local_27a8,param_5[1]);
          *(char *)((long)puVar27 + 3) = (char)puVar20 - cVar16;
        }
        local_2a00 = local_2a00 + 1;
        break;
      }
    }
    else {
      lVar33 = *(long *)(local_27b0 + 0x70);
      if (*(int *)(lVar33 + 0x10) != 0) {
        if (!bVar13) {
          bVar13 = (bool)(bVar2 ^ 1);
          hkAgent1nMachine_initInputAtTime(&local_27c8,&local_2678,local_2948);
          local_2650 = *(undefined4 *)(local_27c0 + 1);
          local_2658 = *local_27c0;
        }
        local_29d8 = (**(code **)(*local_68 + 0x30))(local_68,local_58,local_268);
        local_29d0 = local_58;
        local_2670 = (int)plStack_2850[1];
        local_2678 = *plStack_2850;
        (**(code **)(lVar35 + 0x2038 + (ulong)*(byte *)((long)puVar27 + 1) * 0x60))
                  (local_2948,puVar27,puVar27 + 8,puVar27 + 4);
        goto LAB_01225423;
      }
      puVar27[3] = *(uint *)(local_27b0 + 100);
      fVar40 = *(float *)(lVar33 + 0x18);
      fVar39 = fVar40 * (float)0x3f000000;
      puVar27[4] = 0;
      puVar27[5] = 0;
      puVar27[6] = 0;
      puVar27[7] = (uint)(fVar40 * (float)0x3f000000);
    }
    local_2758 = fVar39;
    local_29d8 = (**(code **)(*local_68 + 0x30))(local_68,local_58,local_268);
    pfVar29 = (float *)*param_5;
    fVar39 = *(float *)(param_5 + 0x606);
    local_29d0 = local_58;
    puVar20 = (uint *)(**(code **)(lVar35 + 0x2040 + (ulong)*(byte *)((long)puVar27 + 1) * 0x60))
                                (&local_27c8,puVar27,puVar27 + 8,puVar27 + 4,param_5);
    *(char *)((long)puVar27 + 3) = (char)puVar20 - cVar16;
    if (pfVar29 < (float *)*param_5) {
      do {
        fVar40 = pfVar29[7];
        *pfVar29 = fVar40 * pfVar29[4] + *pfVar29;
        pfVar29[1] = fVar40 * pfVar29[5] + pfVar29[1];
        pfVar29[2] = fVar40 * pfVar29[6] + pfVar29[2];
        pfVar29[3] = fVar40 * fVar40 + pfVar29[3];
        pfVar28 = pfVar29 + 0xc;
        pfVar29[4] = -pfVar29[4];
        pfVar29[5] = -pfVar29[5];
        pfVar29[6] = -pfVar29[6];
        pfVar29[7] = fVar40;
        pfVar29 = pfVar28;
      } while (pfVar28 < (float *)*param_5);
    }
LAB_01224deb:
    if (fVar39 != *(float *)(param_5 + 0x606)) goto LAB_01224ff9;
    break;
  case 6:
    local_29d8 = (**(code **)(*local_68 + 0x30))(local_68,local_58,local_268);
    puVar20 = puVar27 + 8;
    local_29d0 = local_58;
    (**(code **)(**(long **)(puVar27 + 4) + 0x40))
              (*(long **)(puVar27 + 4),local_2858,plStack_2850,plStack_2840,param_5);
  default:
    break;
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
    goto switchD_01224ae4_caseD_a;
  }
switchD_01224ae4_caseD_7:
  goto joined_r0x01224af9;
switchD_01224ae4_caseD_a:
  bVar15 = bVar15 & 0xf7;
  local_29d8 = (**(code **)(*local_68 + 0x30))(local_68,local_58,local_268);
  local_27c8._0_1_ = 0;
  local_29d0 = local_58;
  plStack_2850 = (long *)hkAgentMachine_processTransformedShapes
                                   (plStack_2850,local_28d8,local_25b8,4,(undefined1 *)&local_27c8);
  hkTransformf::setMulInverseMul
            ((hkTransformf *)&local_2828,(hkTransformf *)local_2858[2],
             (hkTransformf *)plStack_2850[2]);
  bVar12 = false;
  bVar2 = 1;
  bVar13 = false;
  goto LAB_01224ac9;
switchD_01224ae4_caseD_0:
  puVar20 = puVar27 + 4;
joined_r0x01224af9:
  iVar36 = (int)puVar20;
  if (puVar31 == local_2a28) {
    if (plStack_2840[0xf] == 0) {
      plStack_2840[0xf] = (long)local_2a08;
      iVar25 = (int)param_1[1];
    }
    else {
      (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                (*(long **)(*(long *)*in_FS_OFFSET + 0x58),local_2a08,0x200);
      iVar25 = (int)param_1[1];
    }
    if (iVar25 <= local_2a10) {
      if (bVar11) {
        iVar36 = iVar36 - (int)local_2e8;
        puVar37 = (uint *)((long)puVar37 + (long)local_2a2c);
        uVar17 = iVar36 >> 4;
        uVar24 = 1;
        if (0 < (int)uVar17) {
          uVar24 = uVar17;
        }
        if ((uVar24 < 2 || local_2e8 < puVar37 + 4 && puVar37 < local_2d8) || (uVar24 == 0)) {
          puVar27 = local_2e8;
          do {
            uVar9 = *(undefined8 *)puVar27;
            uVar10 = *(undefined8 *)(puVar27 + 2);
            uVar17 = uVar17 - 1;
            lVar35 = (long)puVar27 - (long)local_2e8;
            puVar27 = puVar27 + 4;
            pbVar1 = (byte *)((long)puVar37 + lVar35);
            *(undefined8 *)pbVar1 = uVar9;
            *(undefined8 *)(pbVar1 + 8) = uVar10;
          } while (0 < (int)uVar17);
          puVar5 = (ulong *)param_5[0x612];
        }
        else {
          uVar17 = 0;
          puVar27 = local_2e8;
          do {
            uVar9 = *(undefined8 *)puVar27;
            uVar10 = *(undefined8 *)(puVar27 + 2);
            uVar17 = uVar17 + 1;
            lVar35 = (long)puVar27 - (long)local_2e8;
            puVar27 = puVar27 + 4;
            pbVar1 = (byte *)((long)puVar37 + lVar35);
            *(undefined8 *)pbVar1 = uVar9;
            *(undefined8 *)(pbVar1 + 8) = uVar10;
          } while (uVar17 < uVar24);
          puVar5 = (ulong *)param_5[0x612];
        }
        if ((((puVar5 != (ulong *)0x0) && (puVar19 = (ulong *)*puVar5, puVar5 + 0x102 < puVar19)) &&
            (lVar35 = puVar19[-2] - (long)local_2e8, -1 < lVar35)) && (lVar35 < iVar36)) {
          puVar19[-2] = (ulong)((long)puVar37 + lVar35);
          puVar19[-1] = (ulong)((long)puVar37 + (puVar19[-1] - (long)local_2e8));
        }
        iVar36 = iVar36 + local_2a2c;
      }
      else {
        iVar36 = iVar36 - (int)puVar37;
      }
      *local_2a40 = iVar36;
      iVar36 = local_2a0c + 1;
      uVar24 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
      if ((int)uVar24 < iVar36) {
        iVar25 = uVar24 * 2;
        if (iVar25 <= iVar36) {
          iVar25 = iVar36;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,iVar25,8);
      }
      *(int *)(param_1 + 1) = iVar36;
      *(int **)(*param_1 + (long)local_2a0c * 8) = local_2a40;
      if (local_2a00 != 0) {
        lVar35 = *(long *)*in_FS_OFFSET;
        puVar7 = *(undefined8 **)(lVar35 + 8);
        if (puVar7 < *(undefined8 **)(lVar35 + 0x18)) {
          *puVar7 = "MinumTim";
          *(float *)(puVar7 + 1) = (float)local_2a00;
          *(undefined8 **)(lVar35 + 8) = puVar7 + 2;
        }
      }
      plStack_2850 = (long *)param_2[1];
      local_2828 = param_2[6];
      uStack_2820 = param_2[7];
      local_2818 = param_2[8];
      uStack_2810 = param_2[9];
      puVar5 = (ulong *)param_5[0x612];
      local_2808 = param_2[10];
      uStack_2800 = param_2[0xb];
      local_27f8 = param_2[0xc];
      uStack_27f0 = param_2[0xd];
      if ((puVar5 != (ulong *)0x0) && (puVar5 + 0x102 < (ulong *)*puVar5)) {
        hkAgent1nMachine_Weld(&local_2858,param_3,param_5);
      }
      lVar35 = in_FS_OFFSET[5];
      param_5[0x612] = uVar4;
      if (local_40 != lVar35) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    lVar33 = (long)local_2a10;
    local_2a10 = local_2a10 + 1;
    local_2a08 = *(uint **)(*param_1 + lVar33 * 8);
    puVar31 = local_2a08 + 4;
    local_2a28 = (uint *)((long)local_2a08 + (ulong)*local_2a08 + 0x10);
  }
  puVar27 = puVar20;
  if (local_2a48 < puVar20 + 0x20) {
    if (!bVar11) {
      local_2a48 = local_268;
      local_2a2c = iVar36 - (int)puVar37;
      bVar11 = true;
      puVar27 = local_2e8;
      goto LAB_01224718;
    }
    iVar36 = iVar36 - (int)local_2e8;
    uVar24 = iVar36 >> 4;
    if (iVar36 <= 0x1f0 - local_2a2c) {
      puVar27 = (uint *)((long)local_2a2c + (long)puVar37);
      uVar17 = 1;
      if (0 < (int)uVar24) {
        uVar17 = uVar24;
      }
      if ((uVar17 < 2 || local_2e8 < puVar27 + 4 && puVar27 < local_2d8) || (uVar17 == 0)) {
        puVar20 = local_2e8;
        uVar17 = uVar24;
        do {
          uVar9 = *(undefined8 *)puVar20;
          uVar10 = *(undefined8 *)(puVar20 + 2);
          uVar17 = uVar17 - 1;
          lVar33 = (long)puVar20 - (long)local_2e8;
          puVar20 = puVar20 + 4;
          pbVar1 = (byte *)((long)puVar27 + lVar33);
          *(undefined8 *)pbVar1 = uVar9;
          *(undefined8 *)(pbVar1 + 8) = uVar10;
        } while (0 < (int)uVar17);
      }
      else {
        uVar32 = 0;
        puVar20 = local_2e8;
        do {
          uVar9 = *(undefined8 *)puVar20;
          uVar10 = *(undefined8 *)(puVar20 + 2);
          uVar32 = uVar32 + 1;
          lVar33 = (long)puVar20 - (long)local_2e8;
          puVar20 = puVar20 + 4;
          pbVar1 = (byte *)((long)puVar27 + lVar33);
          *(undefined8 *)pbVar1 = uVar9;
          *(undefined8 *)(pbVar1 + 8) = uVar10;
        } while (uVar32 < uVar17);
      }
      puVar5 = (ulong *)param_5[0x612];
      local_2a2c = local_2a2c + iVar36;
      if (puVar5 != (ulong *)0x0) {
        puVar22 = (ulong *)*puVar5;
        puVar19 = puVar5 + 0x102;
        if (puVar19 < puVar22) {
          do {
            lVar33 = puVar19[1] - (long)local_2e8;
            if ((-1 < lVar33) && (lVar33 < iVar36)) {
              puVar19[1] = (ulong)((long)puVar27 + lVar33);
              puVar19[2] = (ulong)((long)puVar27 + (puVar19[2] - (long)local_2e8));
              puVar22 = (ulong *)*puVar5;
            }
            puVar19 = puVar19 + 3;
          } while (puVar19 < puVar22);
        }
      }
      puVar27 = local_2e8;
      if (local_2a2c < 0x1f0) goto LAB_01224718;
      bVar11 = false;
    }
    *local_2a40 = local_2a2c;
    if (local_2a10 <= local_2a0c) {
      lVar33 = param_1[1];
      iVar25 = (int)lVar33 + 1;
      uVar17 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
      if ((int)uVar17 < iVar25) {
        iVar8 = uVar17 * 2;
        iVar26 = iVar25;
        if (iVar25 <= iVar8) {
          iVar26 = iVar8;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,iVar26,8);
      }
      hkMemUtil::memMove((void *)(*param_1 + 8 + (long)local_2a10 * 8),
                         (void *)(*param_1 + (long)local_2a10 * 8),((int)lVar33 - local_2a10) * 8);
      local_2a10 = local_2a10 + 1;
      *(int *)(param_1 + 1) = iVar25;
    }
    lVar33 = (long)local_2a0c;
    local_2a0c = local_2a0c + 1;
    *(int **)(*param_1 + lVar33 * 8) = local_2a40;
    local_2a40 = (int *)plStack_2840[0xf];
    if (local_2a40 == (int *)0x0) {
      local_2a40 = (int *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                    (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x200);
      *local_2a40 = 0;
    }
    plStack_2840[0xf] = 0;
    puVar37 = (uint *)(local_2a40 + 4);
    local_2a48 = (uint *)(local_2a40 + 0x80);
    puVar27 = puVar37;
    if (bVar11) {
      uVar17 = 1;
      if (0 < (int)uVar24) {
        uVar17 = uVar24;
      }
      if ((uVar17 < 2 || local_2e8 < local_2a40 + 8 && puVar37 < local_2d8) || (uVar17 == 0)) {
        puVar20 = local_2e8;
        do {
          uVar9 = *(undefined8 *)puVar20;
          uVar10 = *(undefined8 *)(puVar20 + 2);
          uVar24 = uVar24 - 1;
          puVar20 = puVar20 + 4;
          *(undefined8 *)puVar27 = uVar9;
          *(undefined8 *)(puVar27 + 2) = uVar10;
          puVar27 = puVar27 + 4;
        } while (0 < (int)uVar24);
      }
      else {
        lVar33 = 0;
        uVar24 = 0;
        do {
          uVar9 = *(undefined8 *)((long)local_2e8 + lVar33 + 8);
          uVar24 = uVar24 + 1;
          *(undefined8 *)((long)puVar37 + lVar33) = *(undefined8 *)((long)local_2e8 + lVar33);
          *(undefined8 *)((byte *)((long)puVar37 + lVar33) + 8) = uVar9;
          lVar33 = lVar33 + 0x10;
        } while (uVar24 < uVar17);
      }
      puVar5 = (ulong *)param_5[0x612];
      if (puVar5 != (ulong *)0x0) {
        puVar22 = (ulong *)*puVar5;
        puVar19 = puVar5 + 0x102;
        if (puVar19 < puVar22) {
          do {
            lVar33 = puVar19[1] - (long)local_2e8;
            if ((-1 < lVar33) && (lVar33 < iVar36)) {
              puVar19[1] = (ulong)(lVar33 + (long)puVar37);
              puVar19[2] = (ulong)((puVar19[2] - (long)local_2e8) + (long)puVar37);
              puVar22 = (ulong *)*puVar5;
            }
            puVar19 = puVar19 + 3;
          } while (puVar19 < puVar22);
        }
      }
      bVar11 = false;
      puVar27 = (uint *)((long)puVar37 + (long)iVar36);
    }
  }
  goto LAB_01224718;
}

