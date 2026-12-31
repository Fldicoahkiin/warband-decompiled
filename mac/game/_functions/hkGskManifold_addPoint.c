// _hkGskManifold_addPoint  macOS 0x100797ac0

/* WARNING: Removing unreachable block (ram,0x000100797ec5) */
/* WARNING: Removing unreachable block (ram,0x000100797d6e) */
/* WARNING: Removing unreachable block (ram,0x000100797f79) */

ulong FUN_100797ac0(byte *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   long param_5,long param_6,undefined8 *param_7,float *param_8,long *param_9,
                   int param_10)

{
  float *pfVar1;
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
  byte bVar16;
  byte bVar17;
  short sVar18;
  undefined4 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  ushort uVar22;
  uint uVar23;
  uint uVar24;
  ulong uVar25;
  undefined8 uVar26;
  uint uVar27;
  ulong uVar28;
  long lVar29;
  float *pfVar30;
  byte *pbVar31;
  byte *pbVar32;
  long lVar33;
  byte *pbVar34;
  ulong uVar35;
  ulong uVar36;
  int iVar37;
  long *plVar38;
  ulong uVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  ulong local_58;
  ulong uStack_50;
  int local_48;
  long local_38;
  
  plVar38 = (long *)PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (param_1[2] == 4) {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    fVar52 = param_8[0x30];
    fVar46 = param_8[0x31];
    fVar40 = param_8[0x32];
    fVar3 = *param_8;
    fVar4 = param_8[1];
    fVar5 = param_8[2];
    fVar49 = (fVar40 - fVar5) * (fVar40 - fVar5) +
             (fVar46 - fVar4) * (fVar46 - fVar4) + (fVar52 - fVar3) * (fVar52 - fVar3);
    fVar42 = fVar49;
    if (fVar49 <= 0.0) {
      fVar42 = 0.0;
    }
    fVar41 = fVar49;
    if (3.40282e+38 <= fVar49) {
      fVar41 = 3.40282e+38;
    }
    fVar6 = param_8[0xc];
    fVar7 = param_8[0xd];
    fVar8 = param_8[0xe];
    fVar51 = (fVar40 - fVar8) * (fVar40 - fVar8) +
             (fVar46 - fVar7) * (fVar46 - fVar7) + (fVar52 - fVar6) * (fVar52 - fVar6);
    fVar44 = fVar51;
    if (fVar51 <= fVar42) {
      fVar44 = fVar42;
    }
    fVar47 = fVar51;
    if (fVar41 <= fVar51) {
      fVar47 = fVar41;
    }
    fVar9 = param_8[0x18];
    fVar10 = param_8[0x19];
    fVar11 = param_8[0x1a];
    fVar50 = (fVar40 - fVar11) * (fVar40 - fVar11) +
             (fVar46 - fVar10) * (fVar46 - fVar10) + (fVar52 - fVar9) * (fVar52 - fVar9);
    fVar43 = fVar50;
    if (fVar50 <= fVar44) {
      fVar43 = fVar44;
    }
    fVar12 = param_8[0x24];
    fVar13 = param_8[0x25];
    fVar14 = param_8[0x26];
    fVar52 = (fVar40 - fVar14) * (fVar40 - fVar14) +
             (fVar46 - fVar13) * (fVar46 - fVar13) + (fVar52 - fVar12) * (fVar52 - fVar12);
    uVar25 = (ulong)(fVar42 < fVar51);
    if (fVar44 < fVar50) {
      uVar25 = 2;
    }
    if (fVar43 < fVar52) {
      uVar25 = 3;
    }
    fVar42 = fVar50;
    if (fVar47 <= fVar50) {
      fVar42 = fVar47;
    }
    fVar44 = fVar52;
    if (fVar52 <= fVar43) {
      fVar44 = fVar43;
    }
    *(undefined4 *)((ulong)&local_58 | uVar25 * 4) = 1;
    fVar43 = param_8[0x37];
    uVar28 = (ulong)(fVar51 < fVar41);
    if (fVar50 < fVar47) {
      uVar28 = 2;
    }
    if (fVar52 < fVar42) {
      uVar28 = 3;
    }
    fVar41 = param_8[uVar28 * 0xc + 7];
    pfVar2 = param_8 + uVar25 * 0xc;
    pfVar30 = param_8 + uVar25 * 0xc + 1;
    pfVar1 = param_8 + uVar25 * 0xc + 2;
    iVar37 = 4;
    fVar45 = (*pfVar1 - fVar5) * (*pfVar1 - fVar5) +
             (*pfVar30 - fVar4) * (*pfVar30 - fVar4) + (*pfVar2 - fVar3) * (*pfVar2 - fVar3);
    fVar47 = fVar44 * 1.05;
    if (fVar44 * 1.05 < fVar45) {
      iVar37 = 0;
      fVar47 = fVar45;
    }
    fVar44 = (*pfVar1 - fVar8) * (*pfVar1 - fVar8) +
             (*pfVar30 - fVar7) * (*pfVar30 - fVar7) + (*pfVar2 - fVar6) * (*pfVar2 - fVar6);
    if (fVar47 < fVar44) {
      iVar37 = 1;
      fVar47 = fVar44;
    }
    fVar44 = (*pfVar1 - fVar11) * (*pfVar1 - fVar11) +
             (*pfVar30 - fVar10) * (*pfVar30 - fVar10) + (*pfVar2 - fVar9) * (*pfVar2 - fVar9);
    if (fVar47 < fVar44) {
      iVar37 = 2;
      fVar47 = fVar44;
    }
    fVar44 = *pfVar2;
    fVar45 = (*pfVar1 - fVar14) * (*pfVar1 - fVar14) +
             (*pfVar30 - fVar13) * (*pfVar30 - fVar13) + (fVar44 - fVar12) * (fVar44 - fVar12);
    if (fVar47 < fVar45) {
      iVar37 = 3;
      fVar47 = fVar45;
    }
    fVar45 = fVar52;
    if (fVar42 <= fVar52) {
      fVar45 = fVar42;
    }
    fVar42 = *pfVar30;
    fVar15 = *pfVar1;
    if (fVar47 < (fVar15 - fVar40) * (fVar15 - fVar40) +
                 (fVar42 - fVar46) * (fVar42 - fVar46) +
                 (fVar44 - param_8[0x30]) * (fVar44 - param_8[0x30])) {
      iVar37 = 4;
    }
    lVar29 = (long)iVar37;
    *(undefined4 *)((long)&local_58 + lVar29 * 4) = 1;
    pfVar30 = param_8 + 2;
    fVar46 = 0.0;
    uVar28 = 0;
    uVar25 = 0;
    do {
      if ((*(int *)((long)&local_58 + uVar28 * 4) == 0) &&
         (fVar47 = (fVar15 - param_8[lVar29 * 0xc + 2]) * (pfVar30[-1] - fVar42) -
                   (fVar42 - param_8[lVar29 * 0xc + 1]) * (*pfVar30 - fVar15),
         fVar40 = (*pfVar30 - fVar15) * (fVar44 - param_8[lVar29 * 0xc]) -
                  (fVar15 - param_8[lVar29 * 0xc + 2]) * (pfVar30[-2] - fVar44),
         fVar48 = (pfVar30[-2] - fVar44) * (fVar42 - param_8[lVar29 * 0xc + 1]) -
                  (pfVar30[-1] - fVar42) * (fVar44 - param_8[lVar29 * 0xc]),
         fVar40 = fVar48 * fVar48 + fVar40 * fVar40 + fVar47 * fVar47, fVar46 < fVar40)) {
        uVar25 = uVar28 & 0xffffffff;
        fVar46 = fVar40;
      }
      uVar28 = uVar28 + 1;
      pfVar30 = pfVar30 + 0xc;
    } while (uVar28 != 5);
    lVar29 = (long)(int)uVar25;
    *(undefined4 *)((long)&local_58 + lVar29 * 4) = 1;
    pfVar2 = param_8 + lVar29 * 0xc;
    pfVar30 = param_8 + lVar29 * 0xc + 1;
    pfVar1 = param_8 + lVar29 * 0xc + 2;
    fVar46 = 0.0;
    if ((int)local_58 == 0) {
      fVar40 = (*pfVar1 - fVar5) * (*pfVar1 - fVar5) +
               (*pfVar30 - fVar4) * (*pfVar30 - fVar4) + (*pfVar2 - fVar3) * (*pfVar2 - fVar3);
      fVar46 = 0.0;
      if (0.0 < fVar40) {
        fVar46 = fVar40;
      }
    }
    iVar37 = 0;
    if ((local_58 < 0x100000000) &&
       (fVar40 = (*pfVar1 - fVar8) * (*pfVar1 - fVar8) +
                 (*pfVar30 - fVar7) * (*pfVar30 - fVar7) + (*pfVar2 - fVar6) * (*pfVar2 - fVar6),
       fVar46 < fVar40)) {
      iVar37 = 1;
      fVar46 = fVar40;
    }
    if (((int)uStack_50 == 0) &&
       (fVar40 = (*pfVar1 - fVar11) * (*pfVar1 - fVar11) +
                 (*pfVar30 - fVar10) * (*pfVar30 - fVar10) + (*pfVar2 - fVar9) * (*pfVar2 - fVar9),
       fVar46 < fVar40)) {
      iVar37 = 2;
      fVar46 = fVar40;
    }
    if ((uStack_50 < 0x100000000) &&
       (fVar40 = (*pfVar1 - fVar14) * (*pfVar1 - fVar14) +
                 (*pfVar30 - fVar13) * (*pfVar30 - fVar13) + (*pfVar2 - fVar12) * (*pfVar2 - fVar12)
       , fVar46 < fVar40)) {
      iVar37 = 3;
      fVar46 = fVar40;
    }
    if ((local_48 == 0) &&
       (fVar46 < (*pfVar1 - param_8[0x32]) * (*pfVar1 - param_8[0x32]) +
                 (*pfVar30 - param_8[0x31]) * (*pfVar30 - param_8[0x31]) +
                 (*pfVar2 - param_8[0x30]) * (*pfVar2 - param_8[0x30]))) {
      iVar37 = 4;
    }
    *(undefined4 *)((long)&local_58 + (long)iVar37 * 4) = 1;
    uVar28 = 0;
    if (((local_48 != 0) || (fVar41 = fVar43 - fVar41, 0.0 <= fVar41)) ||
       (fVar41 * 526.0 * fVar41 <= fVar45)) {
      do {
        if (*(int *)((long)&local_58 + uVar28 * 4) == 0) goto LAB_1007984a4;
        uVar28 = uVar28 + 1;
        uVar39 = 0;
      } while ((int)uVar28 < 5);
    }
    else {
      fVar40 = (param_8[7] - fVar43) * (param_8[7] - fVar43) + 1e-09;
      fVar46 = 0.030461745;
      uVar28 = 4;
      if (fVar49 * 0.030461745 < fVar40) {
        fVar49 = fVar49 + 1e-09;
        fVar46 = (float)((int)((int)fVar49 + 0x7f800000U ^ (uint)fVar49) >> 0x1f &
                        0x7f000000U - (int)fVar49);
        fVar46 = (2.0 - fVar49 * fVar46) * fVar46;
        fVar46 = (2.0 - fVar49 * fVar46) * fVar46;
        fVar46 = (2.0 - fVar49 * fVar46) * fVar46 * fVar40;
        uVar28 = 0;
      }
      fVar40 = (param_8[0x13] - fVar43) * (param_8[0x13] - fVar43) + 1e-09;
      if (fVar51 * fVar46 < fVar40) {
        fVar51 = fVar51 + 1e-09;
        fVar46 = (float)((int)((int)fVar51 + 0x7f800000U ^ (uint)fVar51) >> 0x1f &
                        0x7f000000U - (int)fVar51);
        fVar46 = (2.0 - fVar51 * fVar46) * fVar46;
        fVar46 = (2.0 - fVar51 * fVar46) * fVar46;
        fVar46 = (2.0 - fVar51 * fVar46) * fVar46 * fVar40;
        uVar28 = 1;
      }
      fVar40 = (param_8[0x1f] - fVar43) * (param_8[0x1f] - fVar43) + 1e-09;
      if (fVar50 * fVar46 < fVar40) {
        fVar50 = fVar50 + 1e-09;
        fVar46 = (float)((int)((int)fVar50 + 0x7f800000U ^ (uint)fVar50) >> 0x1f &
                        0x7f000000U - (int)fVar50);
        fVar46 = (2.0 - fVar50 * fVar46) * fVar46;
        fVar46 = (2.0 - fVar50 * fVar46) * fVar46;
        fVar46 = (2.0 - fVar50 * fVar46) * fVar46 * fVar40;
        uVar28 = 2;
      }
      uVar39 = 3;
      if ((param_8[0x2b] - fVar43) * (param_8[0x2b] - fVar43) + 1e-09 <= fVar52 * fVar46) {
LAB_1007984a4:
        uVar25 = 5;
        uVar39 = uVar28 & 0xffffffff;
        if ((int)uVar28 == 4) goto LAB_1007988c5;
      }
    }
    lVar29 = (long)(int)uVar39;
    (**(code **)(*param_9 + 0x38))
              (param_9,*(undefined2 *)(param_1 + lVar29 * 8 + 6),*(undefined8 *)(param_5 + 8));
    if ((int)uVar39 == 0) {
      uVar26 = *(undefined8 *)(param_1 + 0xc);
    }
    else {
      uVar26 = *(undefined8 *)(param_1 + 4);
    }
    *(undefined8 *)(param_1 + lVar29 * 8 + 4) = uVar26;
    FUN_100796010(param_1);
    uVar22 = (**(code **)(*param_9 + 0x28))(param_9,param_2,param_3,param_4,param_5,param_6,param_7)
    ;
    if (uVar22 == 0xffff) {
      *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_1 + 0x1c);
      bVar16 = param_1[2];
      uVar25 = (ulong)bVar16;
      param_1[2] = (byte)(bVar16 - 1);
      uVar27 = (int)((*param_1 - 1) + (uint)param_1[1]) >> 1;
      if (-1 < (int)uVar27) {
        pbVar31 = param_1 + uVar25 * 8 + 4;
        pbVar32 = param_1 + (long)(int)(bVar16 - 1) * 8 + 4;
        uVar23 = 0xffffffff;
        if (-2 < (int)~uVar27) {
          uVar23 = ~uVar27;
        }
        uVar35 = (ulong)(uVar27 + 1 + uVar23);
        uVar28 = uVar35 + 1;
        uVar36 = uVar28 & 0x1fffffff8;
        uVar39 = 0;
        if (uVar36 != 0) {
          lVar33 = uVar35 * 4;
          if ((param_1 + uVar25 * 8 + lVar33 + 4 < param_1 + uVar25 * 8 + -4) ||
             (uVar39 = 0, param_1 + uVar25 * 8 + lVar33 + -4 < param_1 + (uVar25 * 8 | 4))) {
            uVar27 = uVar27 - (int)uVar36;
            pbVar32 = pbVar32 + uVar36 * 4;
            pbVar31 = pbVar31 + uVar36 * 4;
            lVar33 = (long)(int)(bVar16 - 1) * 8;
            uVar39 = 0;
            do {
              uVar26 = *(undefined8 *)(param_1 + uVar39 * 4 + uVar25 * 8 + 4 + 8);
              uVar20 = *(undefined8 *)(param_1 + uVar39 * 4 + uVar25 * 8 + 0x14);
              uVar21 = *(undefined8 *)(param_1 + uVar39 * 4 + uVar25 * 8 + 0x14 + 8);
              *(undefined8 *)(param_1 + uVar39 * 4 + lVar33 + 4) =
                   *(undefined8 *)(param_1 + uVar39 * 4 + uVar25 * 8 + 4);
              *(undefined8 *)(param_1 + uVar39 * 4 + lVar33 + 4 + 8) = uVar26;
              *(undefined8 *)(param_1 + uVar39 * 4 + lVar33 + 0x14) = uVar20;
              *(undefined8 *)(param_1 + uVar39 * 4 + lVar33 + 0x14 + 8) = uVar21;
              uVar39 = uVar39 + 8;
            } while (uVar36 != uVar39);
            uVar39 = uVar36;
          }
        }
        if (uVar28 != uVar39) {
          iVar37 = uVar27 + 1;
          do {
            uVar19 = *(undefined4 *)pbVar31;
            pbVar31 = pbVar31 + 4;
            *(undefined4 *)pbVar32 = uVar19;
            pbVar32 = pbVar32 + 4;
            iVar37 = iVar37 + -1;
          } while (0 < iVar37);
        }
      }
      uVar26 = *(undefined8 *)(param_8 + 0x26);
      *(undefined8 *)(param_8 + lVar29 * 0xc) = *(undefined8 *)(param_8 + 0x24);
      *(undefined8 *)(param_8 + lVar29 * 0xc + 2) = uVar26;
      fVar52 = param_8[0x29];
      fVar46 = param_8[0x2a];
      fVar40 = param_8[0x2b];
      pfVar30 = param_8 + lVar29 * 0xc + 4;
      *pfVar30 = param_8[0x28];
      pfVar30[1] = fVar52;
      pfVar30[2] = fVar46;
      pfVar30[3] = fVar40;
      uVar26 = *(undefined8 *)(param_8 + 0x2c);
      *(undefined8 *)(param_8 + lVar29 * 0xc + 10) = *(undefined8 *)(param_8 + 0x2e);
      *(undefined8 *)(param_8 + lVar29 * 0xc + 8) = uVar26;
      uVar25 = 6;
      plVar38 = (long *)PTR____stack_chk_guard_100c10798;
      goto LAB_1007988c5;
    }
    *(uint *)(param_7 + 4) = (uint)uVar22;
    uVar26 = param_7[1];
    *(undefined8 *)(param_8 + lVar29 * 0xc) = *param_7;
    *(undefined8 *)(param_8 + lVar29 * 0xc + 2) = uVar26;
    fVar52 = *(float *)((long)param_7 + 0x14);
    fVar46 = *(float *)(param_7 + 3);
    fVar40 = *(float *)((long)param_7 + 0x1c);
    pfVar30 = param_8 + lVar29 * 0xc + 4;
    *pfVar30 = *(float *)(param_7 + 2);
    pfVar30[1] = fVar52;
    pfVar30[2] = fVar46;
    pfVar30[3] = fVar40;
    uVar26 = param_7[4];
    *(undefined8 *)(param_8 + lVar29 * 0xc + 10) = param_7[5];
    *(undefined8 *)(param_8 + lVar29 * 0xc + 8) = uVar26;
    uVar28 = (ulong)param_1[2];
    plVar38 = (long *)PTR____stack_chk_guard_100c10798;
    uVar25 = uVar39;
  }
  else {
    if ((param_10 == 0) || (uVar22 = 0xffff, *(char *)(param_6 + 9) == '\x03')) {
      uVar22 = (**(code **)(*param_9 + 0x28))
                         (param_9,param_2,param_3,param_4,param_5,param_6,param_7);
      uVar25 = 5;
      if (uVar22 == 0xffff) goto LAB_1007988c5;
    }
    *(uint *)(param_7 + 4) = (uint)uVar22;
    bVar16 = param_1[2];
    uVar27 = bVar16 + 1;
    uVar28 = (ulong)uVar27;
    iVar37 = (int)((*param_1 - 1) + (uint)param_1[1]) >> 1;
    if (-1 < iVar37) {
      pbVar31 = param_1 + (long)iVar37 * 4 + (ulong)bVar16 * 8 + 4;
      pbVar32 = param_1 + (long)iVar37 * 4 + (long)(int)uVar27 * 8 + 4;
      iVar37 = iVar37 + 1;
      do {
        uVar19 = *(undefined4 *)pbVar31;
        pbVar31 = pbVar31 + -4;
        *(undefined4 *)pbVar32 = uVar19;
        pbVar32 = pbVar32 + -4;
        iVar37 = iVar37 + -1;
      } while (0 < iVar37);
    }
    *(undefined8 *)(param_1 + (ulong)bVar16 * 8 + 4) = *(undefined8 *)(param_1 + 4);
    param_1[2] = (byte)uVar27;
    uVar25 = 4;
  }
  pbVar32 = param_1 + 4;
  *pbVar32 = *(byte *)(param_6 + 8);
  param_1[5] = *(byte *)(param_6 + 9);
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(ushort *)(param_1 + 6) = uVar22;
  uVar28 = uVar28 & 0xff;
  if (*(char *)(param_6 + 8) != '\0') {
    pbVar31 = pbVar32 + uVar28 * 8;
    lVar29 = 0;
    iVar37 = 0;
    do {
      sVar18 = *(short *)(param_6 + lVar29 * 2);
      bVar16 = *param_1;
      uVar27 = 0;
      pbVar34 = pbVar31;
      if (bVar16 != 0) {
        do {
          if (*(short *)pbVar34 == sVar18) goto LAB_100798641;
          uVar27 = uVar27 + 1;
          pbVar34 = pbVar34 + 2;
        } while (uVar27 < bVar16);
      }
      uVar23 = (uint)param_1[1] + (uint)bVar16;
      uVar39 = (ulong)uVar23;
      if (uVar27 < uVar23) {
        lVar33 = (ulong)((param_1[1] - 1) + (uint)bVar16) * 2;
        do {
          *(undefined2 *)(pbVar31 + uVar39 * 2) = *(undefined2 *)(pbVar31 + lVar33);
          uVar39 = uVar39 - 1;
          lVar33 = lVar33 + -2;
        } while (uVar27 < (uint)uVar39);
      }
      *(short *)(pbVar32 + (ulong)uVar27 * 2 + uVar28 * 8) = sVar18;
      *param_1 = *param_1 + 1;
      iVar37 = iVar37 + 0x10;
LAB_100798641:
      param_1[lVar29 + 8] = (byte)(uVar27 << 4);
      plVar38 = (long *)PTR____stack_chk_guard_100c10798;
      lVar29 = lVar29 + 1;
    } while ((int)lVar29 < (int)(uint)*(byte *)(param_6 + 8));
    if ((iVar37 != 0) && (uVar27 = (uint)param_1[2], 1 < param_1[2])) {
      pbVar31 = param_1 + 0xc;
      uVar23 = 1;
      do {
        bVar16 = *pbVar31;
        uVar24 = (uint)bVar16;
        if ((uint)bVar16 < (uint)pbVar31[1] + (uint)bVar16) {
          do {
            pbVar31[(ulong)uVar24 + 4] = pbVar31[(ulong)uVar24 + 4] + (char)iVar37;
            uVar24 = uVar24 + 1;
          } while (uVar24 < (uint)pbVar31[1] + (uint)*pbVar31);
          uVar27 = (uint)param_1[2];
        }
        pbVar31 = pbVar31 + 8;
        uVar23 = uVar23 + 1;
      } while (uVar23 < uVar27);
    }
  }
  if (*(char *)(param_6 + 9) != '\0') {
    iVar37 = 0;
    do {
      bVar17 = *(byte *)(param_6 + 8);
      sVar18 = *(short *)(param_6 + (long)(int)((uint)bVar17 + iVar37) * 2);
      bVar16 = *param_1;
      uVar39 = (ulong)bVar16;
      uVar27 = (uint)bVar16;
      pbVar31 = pbVar32 + uVar39 * 2 + uVar28 * 8;
      if (param_1[1] == 0) {
        pbVar34 = pbVar31;
      }
      else {
        pbVar34 = param_1 + (ulong)(bVar16 + 1) * 2 + uVar28 * 8 + 2;
        do {
          uVar27 = (uint)uVar39;
          if (*(short *)pbVar31 == sVar18) goto LAB_10079873e;
          uVar27 = uVar27 + 1;
          uVar39 = (ulong)uVar27;
          pbVar31 = pbVar32 + (long)(int)uVar27 * 2 + uVar28 * 8;
          pbVar34 = pbVar34 + 2;
        } while ((int)uVar27 < (int)((uint)param_1[1] + (uint)bVar16));
      }
      *(short *)pbVar34 = sVar18;
      param_1[1] = param_1[1] + 1;
      bVar17 = *(byte *)(param_6 + 8);
LAB_10079873e:
      param_1[(long)(int)((uint)bVar17 + iVar37) + 8] = (byte)(uVar27 << 4);
      iVar37 = iVar37 + 1;
    } while (iVar37 < (int)(uint)*(byte *)(param_6 + 9));
  }
LAB_1007988c5:
  if (*plVar38 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar25;
}

