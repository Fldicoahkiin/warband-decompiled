// hkCalcMultiPenetrationDepth(hkTransformf const&, hkpConvexShape const*, hkpConvexShape const**, int, hkTransformf const&, hkContactPoint**)  macOS 0x100747030

undefined8
FUN_100747030(float *param_1,long param_2,long param_3,uint param_4,undefined8 *param_5,long param_6
             )

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  float *pfVar11;
  float *pfVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  long *plVar23;
  float *pfVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  undefined8 uVar40;
  int iVar41;
  void *pvVar42;
  long lVar43;
  bool bVar44;
  bool bVar45;
  int *piVar46;
  uint uVar47;
  long lVar48;
  long lVar49;
  undefined8 uVar50;
  int iVar51;
  uint uVar52;
  float fVar53;
  float fVar54;
  int local_90 [2];
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  undefined1 local_6c [4];
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar42 = _pthread_getspecific(DAT_103b88b88);
  uVar47 = param_4 * 0x4470 + 0x7f & 0xffffff80;
  if ((int)uVar47 <= *(int *)((long)pvVar42 + 0x10)) {
    lVar43 = *(long *)((long)pvVar42 + 0x18);
    uVar1 = lVar43 + (int)uVar47;
    if (uVar1 <= *(ulong *)((long)pvVar42 + 0x20)) {
      *(ulong *)((long)pvVar42 + 0x18) = uVar1;
      goto LAB_1007470be;
    }
  }
  lVar43 = FUN_1008137f0(pvVar42);
LAB_1007470be:
  if (0 < (int)param_4) {
    lVar49 = 0;
    iVar51 = 0;
    do {
      lVar48 = (long)iVar51 * 0x4470;
      *(undefined8 *)(lVar43 + 0x150 + lVar48) = *(undefined8 *)(param_3 + lVar49 * 8);
      *(undefined8 *)(lVar43 + 0x158 + lVar48) = *(undefined8 *)(param_6 + lVar49 * 8);
      uVar50 = *(undefined8 *)(param_3 + lVar49 * 8);
      puVar7 = (undefined8 *)(lVar43 + 0x90 + lVar48);
      puVar8 = (undefined8 *)(lVar43 + 0xd0 + lVar48);
      uVar40 = param_5[1];
      *(undefined8 *)(lVar43 + lVar48) = *param_5;
      ((undefined8 *)(lVar43 + lVar48))[1] = uVar40;
      uVar40 = param_5[3];
      puVar2 = (undefined8 *)(lVar43 + 0x10 + lVar48);
      *puVar2 = param_5[2];
      puVar2[1] = uVar40;
      uVar40 = param_5[5];
      puVar2 = (undefined8 *)(lVar43 + 0x20 + lVar48);
      *puVar2 = param_5[4];
      puVar2[1] = uVar40;
      uVar40 = param_5[7];
      puVar2 = (undefined8 *)(lVar43 + 0x30 + lVar48);
      *puVar2 = param_5[6];
      puVar2[1] = uVar40;
      *(long *)(lVar43 + 0x58 + lVar48) = param_2;
      *(undefined8 *)(lVar43 + 0x60 + lVar48) = uVar50;
      puVar2 = (undefined8 *)(lVar43 + 0x110 + lVar48);
      puVar3 = (undefined4 *)(lVar43 + 0x40 + lVar48);
      *puVar3 = 0x38d1b717;
      puVar3[1] = 0x38d1b717;
      puVar3[2] = 0x38d1b717;
      puVar3[3] = 0x38d1b717;
      *(undefined4 *)(lVar43 + 0x50 + lVar48) = 0x322bcc76;
      *(undefined8 **)(lVar43 + 0x70 + lVar48) = puVar7;
      *(undefined8 **)(lVar43 + 0x78 + lVar48) = puVar8;
      *(undefined4 *)(lVar43 + 0x68 + lVar48) = 0;
      *(undefined8 **)(lVar43 + 0x80 + lVar48) = puVar2;
      *(undefined4 *)(lVar43 + 0x88 + lVar48) = 0;
      iVar41 = FUN_100746160(lVar43 + lVar48,&local_68,local_6c);
      if (iVar41 == 1) {
        param_4 = param_4 - 1;
      }
      else {
        iVar51 = iVar51 + 1;
        *(undefined4 *)(lVar43 + 0x168 + lVar48) = 4;
        uVar50 = puVar7[1];
        puVar9 = (undefined8 *)(lVar43 + 400 + lVar48);
        *puVar9 = *puVar7;
        puVar9[1] = uVar50;
        uVar50 = puVar8[1];
        puVar7 = (undefined8 *)(lVar43 + 0x1a0 + lVar48);
        *puVar7 = *puVar8;
        puVar7[1] = uVar50;
        uVar50 = puVar2[1];
        puVar7 = (undefined8 *)(lVar43 + 0x180 + lVar48);
        *puVar7 = *puVar2;
        puVar7[1] = uVar50;
        *(undefined8 *)(lVar43 + 0x1b0 + lVar48) = 0;
        puVar2 = (undefined8 *)(lVar43 + 0xa0 + lVar48);
        uVar50 = puVar2[1];
        puVar7 = (undefined8 *)(lVar43 + 0x1d0 + lVar48);
        *puVar7 = *puVar2;
        puVar7[1] = uVar50;
        puVar2 = (undefined8 *)(lVar43 + 0xe0 + lVar48);
        uVar50 = puVar2[1];
        puVar7 = (undefined8 *)(lVar43 + 0x1e0 + lVar48);
        *puVar7 = *puVar2;
        puVar7[1] = uVar50;
        puVar2 = (undefined8 *)(lVar43 + 0x120 + lVar48);
        uVar50 = puVar2[1];
        puVar7 = (undefined8 *)(lVar43 + 0x1c0 + lVar48);
        *puVar7 = *puVar2;
        puVar7[1] = uVar50;
        *(undefined8 *)(lVar43 + 0x1f0 + lVar48) = 0;
        puVar2 = (undefined8 *)(lVar43 + 0xb0 + lVar48);
        uVar50 = puVar2[1];
        puVar7 = (undefined8 *)(lVar43 + 0x210 + lVar48);
        *puVar7 = *puVar2;
        puVar7[1] = uVar50;
        puVar2 = (undefined8 *)(lVar43 + 0xf0 + lVar48);
        uVar50 = puVar2[1];
        puVar7 = (undefined8 *)(lVar43 + 0x220 + lVar48);
        *puVar7 = *puVar2;
        puVar7[1] = uVar50;
        puVar2 = (undefined8 *)(lVar43 + 0x130 + lVar48);
        uVar50 = puVar2[1];
        puVar7 = (undefined8 *)(lVar43 + 0x200 + lVar48);
        *puVar7 = *puVar2;
        puVar7[1] = uVar50;
        *(undefined8 *)(lVar43 + 0x230 + lVar48) = 0;
        puVar2 = (undefined8 *)(lVar43 + 0xc0 + lVar48);
        uVar50 = puVar2[1];
        puVar7 = (undefined8 *)(lVar43 + 0x250 + lVar48);
        *puVar7 = *puVar2;
        puVar7[1] = uVar50;
        puVar2 = (undefined8 *)(lVar43 + 0x100 + lVar48);
        uVar50 = puVar2[1];
        puVar7 = (undefined8 *)(lVar43 + 0x260 + lVar48);
        *puVar7 = *puVar2;
        puVar7[1] = uVar50;
        puVar3 = (undefined4 *)(lVar43 + 0x140 + lVar48);
        uVar25 = puVar3[1];
        uVar26 = puVar3[2];
        uVar27 = puVar3[3];
        puVar10 = (undefined4 *)(lVar43 + 0x240 + lVar48);
        *puVar10 = *puVar3;
        puVar10[1] = uVar25;
        puVar10[2] = uVar26;
        puVar10[3] = uVar27;
        *(undefined8 *)(lVar43 + 0x270 + lVar48) = 0;
        FUN_10000ddd0(lVar43 + 0x160 + lVar48);
        *(undefined4 *)(lVar43 + 0x16c + lVar48) = 0;
      }
      lVar49 = lVar49 + 1;
    } while ((int)lVar49 < (int)param_4);
  }
  uVar52 = 2;
  if ((int)param_4 < 3) {
    uVar52 = param_4;
  }
  uVar50 = 1;
  if (1 < (int)uVar52) {
    local_90[0] = 0;
    local_90[1] = 0;
    do {
      FUN_10000e3f0(lVar43 + 0x160,lVar43 + 0x45d0,&local_88,lVar43 + 0x4460,lVar43 + 0x88d0);
      iVar51 = 0;
      piVar46 = local_90;
      lVar49 = 0;
      bVar44 = false;
      do {
        bVar45 = bVar44;
        if (*piVar46 != 2) {
          iVar41 = *(int *)(lVar43 + 0x168 + lVar49);
          if (0x36 < (long)iVar41) {
            *(int *)(lVar43 + 0x168 + lVar49) = iVar41 + 1;
            lVar48 = (long)iVar41 * 0x40 + lVar49;
            *(undefined8 *)(lVar43 + 0x1b0 + lVar48) = 0;
            pfVar24 = *(float **)(lVar43 + 0x4460 + lVar49);
            plVar23 = *(long **)(lVar43 + 0x58 + lVar49);
            (**(code **)(*plVar23 + 0x50))(plVar23,pfVar24,lVar43 + 400 + lVar48);
            fVar13 = pfVar24[1];
            fVar53 = -*pfVar24;
            fVar14 = pfVar24[2];
            local_68 = (*(float *)(lVar43 + lVar49) * fVar53 -
                       *(float *)(lVar43 + 4 + lVar49) * fVar13) -
                       *(float *)(lVar43 + 8 + lVar49) * fVar14;
            local_64 = (*(float *)(lVar43 + 0x10 + lVar49) * fVar53 -
                       *(float *)(lVar43 + 0x14 + lVar49) * fVar13) -
                       *(float *)(lVar43 + 0x18 + lVar49) * fVar14;
            local_60 = (fVar53 * *(float *)(lVar43 + 0x20 + lVar49) -
                       fVar13 * *(float *)(lVar43 + 0x24 + lVar49)) -
                       fVar14 * *(float *)(lVar43 + 0x28 + lVar49);
            plVar23 = *(long **)(lVar43 + 0x60 + lVar49);
            local_5c = local_60;
            (**(code **)(*plVar23 + 0x50))(plVar23,&local_68,lVar43 + 0x1a0 + lVar48);
            fVar13 = *(float *)(lVar43 + 0x1a0 + lVar48);
            pfVar24 = (float *)(lVar43 + lVar49);
            fVar15 = pfVar24[1];
            fVar16 = pfVar24[2];
            fVar17 = pfVar24[3];
            pfVar4 = (float *)(lVar43 + 0x10 + lVar49);
            fVar18 = pfVar4[1];
            fVar19 = pfVar4[2];
            fVar20 = pfVar4[3];
            pfVar5 = (float *)(lVar43 + 0x20 + lVar49);
            fVar21 = pfVar5[1];
            fVar54 = pfVar5[2];
            fVar22 = pfVar5[3];
            pfVar6 = (float *)(lVar43 + 0x30 + lVar49);
            fVar28 = pfVar6[1];
            fVar29 = pfVar6[2];
            fVar30 = pfVar6[3];
            fVar14 = *(float *)(lVar43 + 0x1a4 + lVar48);
            fVar53 = *(float *)(lVar43 + 0x1a8 + lVar48);
            pfVar11 = (float *)(lVar43 + 400 + lVar48);
            fVar31 = pfVar11[1];
            fVar32 = pfVar11[2];
            fVar33 = pfVar11[3];
            pfVar12 = (float *)(lVar43 + 0x180 + lVar48);
            *pfVar12 = *pfVar11 -
                       (fVar53 * *pfVar5 + fVar14 * *pfVar4 + *pfVar24 * fVar13 + *pfVar6);
            pfVar12[1] = fVar31 - (fVar53 * fVar21 + fVar14 * fVar18 + fVar15 * fVar13 + fVar28);
            pfVar12[2] = fVar32 - (fVar53 * fVar54 + fVar14 * fVar19 + fVar16 * fVar13 + fVar29);
            pfVar12[3] = fVar33 - (fVar53 * fVar22 + fVar14 * fVar20 + fVar17 * fVar13 + fVar30);
            iVar41 = FUN_100745d60(lVar43 + lVar49,lVar43 + 0x160 + lVar49,
                                   *(undefined8 *)(lVar43 + 0x4460 + lVar49),lVar43 + 0x180 + lVar48
                                   ,piVar46);
            bVar45 = true;
            if ((iVar41 == 1) && (bVar45 = bVar44, *piVar46 == 3)) {
              uVar50 = 1;
              goto LAB_10074778d;
            }
          }
        }
        lVar49 = lVar49 + 0x4470;
        piVar46 = piVar46 + 1;
        iVar51 = iVar51 + 1;
        bVar44 = bVar45;
      } while (iVar51 < (int)uVar52);
    } while (bVar45);
    fVar54 = -local_88;
    fVar13 = *param_1;
    fVar14 = param_1[1];
    fVar53 = param_1[2];
    fVar15 = param_1[4];
    fVar16 = param_1[5];
    fVar17 = param_1[6];
    fVar18 = param_1[8];
    fVar19 = param_1[9];
    fVar20 = param_1[10];
    fVar21 = *(float *)(param_2 + 0x18);
    uVar52 = 0xfffffffd;
    if (-4 < (int)~param_4) {
      uVar52 = ~param_4;
    }
    uVar52 = ~uVar52;
    uVar50 = 0;
    lVar49 = lVar43;
    do {
      FUN_100745f90(lVar49,lVar49 + 0x160,*(undefined8 *)(lVar49 + 0x4460),&local_68);
      fVar28 = param_1[1];
      fVar29 = param_1[2];
      fVar30 = param_1[3];
      fVar31 = param_1[5];
      fVar32 = param_1[6];
      fVar33 = param_1[7];
      fVar34 = param_1[9];
      fVar35 = param_1[10];
      fVar36 = param_1[0xb];
      fVar37 = param_1[0xd];
      fVar38 = param_1[0xe];
      fVar39 = param_1[0xf];
      pfVar24 = *(float **)(lVar49 + 0x158);
      fVar22 = *(float *)(*(long *)(lVar49 + 0x150) + 0x18);
      *pfVar24 = local_50 * param_1[8] + local_54 * param_1[4] + *param_1 * local_58 + param_1[0xc];
      pfVar24[1] = local_50 * fVar34 + local_54 * fVar31 + fVar28 * local_58 + fVar37;
      pfVar24[2] = local_50 * fVar35 + local_54 * fVar32 + fVar29 * local_58 + fVar38;
      pfVar24[3] = local_50 * fVar36 + local_54 * fVar33 + fVar30 * local_58 + fVar39;
      lVar48 = *(long *)(lVar49 + 0x158);
      *(float *)(lVar48 + 0x10) = (fVar13 * fVar54 - fVar15 * local_84) - fVar18 * local_80;
      *(float *)(lVar48 + 0x14) = (fVar14 * fVar54 - fVar16 * local_84) - fVar19 * local_80;
      *(float *)(lVar48 + 0x18) = (fVar54 * fVar53 - local_84 * fVar17) - local_80 * fVar20;
      *(float *)(lVar48 + 0x1c) = (-local_7c - fVar21) - fVar22;
      lVar49 = lVar49 + 0x4470;
      uVar52 = uVar52 - 1;
    } while (uVar52 != 0);
  }
LAB_10074778d:
  pvVar42 = _pthread_getspecific(DAT_103b88b88);
  if (((*(int *)((long)pvVar42 + 0x10) < (int)uVar47) ||
      ((int)uVar47 + lVar43 != *(long *)((long)pvVar42 + 0x18))) ||
     (*(long *)((long)pvVar42 + 0x28) == lVar43)) {
    FUN_100813ba0(pvVar42,lVar43);
  }
  else {
    *(long *)((long)pvVar42 + 0x18) = lVar43;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar50;
}

