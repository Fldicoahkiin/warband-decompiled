// Agent::setup_rag_doll()  Linux 0x10d0200

/* Agent::setup_rag_doll() */

void __thiscall Agent::setup_rag_doll(Agent *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  hkpEntity *this_00;
  undefined1 auVar7 [16];
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  float *pfVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  float *pfVar20;
  float *pfVar21;
  long lVar22;
  int *piVar23;
  ulong unaff_R12;
  long lVar24;
  ulong unaff_R13;
  ulong uVar25;
  ulong unaff_R14;
  ulong unaff_R15;
  long in_FS_OFFSET;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  uint uVar33;
  float fVar34;
  float fVar35;
  uint uVar36;
  float fVar37;
  float fVar38;
  uint uVar39;
  float fVar40;
  uint uVar41;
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
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  uint uVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  uint uVar65;
  float local_1938;
  float local_1920;
  float *local_1900;
  float *local_18f8;
  ulong local_18a0;
  ulong local_1898;
  ulong local_1890;
  ulong local_1888;
  ulong local_1880;
  ulong local_1878;
  ulong local_1870;
  ulong local_1868;
  ulong local_1860;
  ulong local_1858;
  ulong local_1850;
  ulong local_1848;
  ulong local_1840;
  ulong local_1838;
  ulong local_1830;
  float local_1824;
  ulong local_1820;
  ulong local_1818;
  ulong local_1810;
  ulong local_1808;
  ulong local_1800;
  ulong local_17f8;
  ulong local_17f0;
  ulong local_17e8;
  ulong local_17e0;
  ulong local_17d8;
  ulong local_17d0;
  ulong local_17c8;
  ulong local_17c0;
  ulong local_17b8;
  ulong local_17b0;
  ulong local_17a8;
  float local_17a0;
  float local_179c;
  float local_1798;
  undefined4 uStack_1794;
  undefined8 uStack_1790;
  float local_1788 [4];
  undefined1 local_1778 [3] [16];
  undefined8 local_1748;
  undefined8 uStack_1740;
  undefined8 local_1738;
  ulong local_1730;
  float local_1728;
  float local_1724;
  undefined8 local_1720;
  float local_1718;
  float local_1714;
  undefined8 local_1710;
  float local_1708;
  float local_1704;
  undefined8 local_1700;
  float local_16f8;
  float local_16f4;
  undefined8 local_16f0;
  float local_16e8;
  float local_16e4;
  undefined8 local_16e0;
  float local_16d8;
  float local_16d4;
  undefined8 local_16d0;
  float local_16c8;
  float local_16c4;
  undefined8 local_16c0;
  float local_16b8;
  float local_16b4;
  undefined8 local_16b0;
  float local_16a8;
  float local_16a4;
  undefined8 local_16a0;
  float local_1698;
  float local_1694;
  undefined8 local_1690;
  float local_1688;
  float local_1684;
  undefined8 local_1680;
  float local_1678;
  float local_1674;
  undefined8 local_1670;
  float local_1668;
  float local_1664;
  undefined8 local_1660;
  float local_1658;
  float local_1654;
  undefined8 local_1650;
  float local_1648;
  float local_1644;
  undefined8 local_1640;
  undefined8 local_1638;
  undefined8 local_1630;
  float local_1628;
  float fStack_1624;
  undefined8 local_1620;
  float local_1618;
  float fStack_1614;
  undefined8 local_1610;
  undefined8 local_1608;
  undefined8 local_1600;
  undefined8 local_15f8;
  undefined8 local_15f0;
  undefined8 local_15e8;
  undefined8 local_15e0;
  undefined8 local_15d8;
  ulong local_15d0;
  undefined8 local_15c8;
  undefined8 local_15c0;
  undefined8 local_15b8;
  undefined8 local_15b0;
  undefined8 local_15a8;
  undefined8 local_15a0;
  undefined8 local_1598;
  undefined8 local_1590;
  float local_1588;
  float fStack_1584;
  undefined8 local_1580;
  float local_1578;
  float fStack_1574;
  undefined8 local_1570;
  float local_1568;
  float fStack_1564;
  undefined8 local_1560;
  float local_1558;
  float fStack_1554;
  undefined8 local_1550;
  float local_1548;
  float fStack_1544;
  undefined8 local_1540;
  float local_1538;
  float fStack_1534;
  undefined8 local_1530;
  float local_1528;
  float fStack_1524;
  undefined8 local_1520;
  float local_1518;
  float fStack_1514;
  undefined8 local_1510;
  float local_1508;
  float fStack_1504;
  undefined8 local_1500;
  float local_14f8;
  float fStack_14f4;
  undefined8 local_14f0;
  float local_14e8;
  float fStack_14e4;
  undefined8 local_14e0;
  float local_14d8;
  float fStack_14d4;
  undefined8 local_14d0;
  float local_14c8;
  float fStack_14c4;
  undefined8 local_14c0;
  float local_14b8;
  float fStack_14b4;
  undefined8 local_14b0;
  float local_14a8;
  float fStack_14a4;
  undefined8 local_14a0;
  float local_1498;
  float fStack_1494;
  undefined8 local_1490;
  float local_1488;
  float fStack_1484;
  undefined8 local_1480;
  float local_1478;
  float fStack_1474;
  undefined8 local_1470;
  float local_1468;
  float fStack_1464;
  undefined8 local_1460;
  float local_1458;
  float fStack_1454;
  undefined8 local_1450;
  float local_1448 [128];
  float local_1248 [128];
  float afStack_1048 [2];
  ulong uStack_1040;
  float afStack_1038 [2];
  ulong uStack_1030;
  float afStack_1028 [2];
  ulong uStack_1020;
  float afStack_1018 [2];
  ulong auStack_1010 [249];
  float local_848 [514];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar8 = rglPhysicsManager::create_new_world((rglPhysicsManager *)rgl_physics_manager);
  *(int *)(this + 0x93f8) = iVar8;
  rglPhysicsManager::ragdoll_initialize((rglPhysicsManager *)rgl_physics_manager,iVar8);
  piVar23 = *(int **)(*(long *)(this + 0xa38) + 0x338);
  lVar14 = *(long *)(piVar23 + 4);
  if ((float)piVar23[0x25] <= 0.001 && (float)piVar23[0x25] != 0.001) {
    piVar23[0x25] = 0x3dcccccd;
  }
  if (*piVar23 < 1) {
    fVar26 = 1.0 / (float)piVar23[0x25];
  }
  else {
    lVar13 = *(long *)(piVar23 + 2);
    lVar24 = 0;
    iVar8 = 0;
    do {
      lVar17 = lVar13 + lVar24;
      fVar26 = *(float *)(lVar17 + 0xf8);
      if ((0.9999999 < fVar26) || (fVar26 < -0.99999)) {
        fVar57 = 0.0;
        fVar38 = 0.0;
        fVar46 = 0.0;
      }
      else {
        fVar38 = 1.0 - fVar26 * fVar26;
        if (1e-05 < fVar38) {
          fVar57 = SQRT(fVar38);
          if (NAN(fVar57)) {
            fVar57 = sqrtf(fVar38);
          }
          if (fVar57 < 0.0001) goto LAB_010d02e9;
        }
        else {
LAB_010d02e9:
          fVar57 = 1.0;
        }
        fVar28 = *(float *)(lVar17 + 0x100) / fVar57;
        fVar59 = *(float *)(lVar17 + 0xfc) / fVar57;
        fVar57 = *(float *)(lVar17 + 0x104) / fVar57;
        fVar46 = acosf(fVar26);
        fVar46 = fVar46 + fVar46;
        fVar38 = fVar57 * fVar57 + fVar59 * fVar59 + fVar28 * fVar28;
        fVar26 = SQRT(fVar38);
        if (NAN(fVar26)) {
          fVar26 = sqrtf(fVar38);
        }
        if (1e-10 < fVar26) {
          lVar13 = *(long *)(piVar23 + 2);
          fVar26 = 1.0 / fVar26;
          lVar17 = lVar13 + lVar24;
          fVar57 = fVar57 * fVar26 * fVar46;
          fVar38 = fVar28 * fVar26 * fVar46;
          fVar46 = fVar26 * fVar59 * fVar46;
        }
        else {
          lVar13 = *(long *)(piVar23 + 2);
          fVar57 = fVar46 * 0.0;
          lVar17 = lVar13 + lVar24;
          fVar38 = fVar46;
          fVar46 = fVar57;
        }
      }
      iVar8 = iVar8 + 1;
      lVar24 = lVar24 + 0x248;
      iVar6 = *piVar23;
      fVar26 = 1.0 / (float)piVar23[0x25];
      *(float *)(lVar17 + 0x108) = fVar46 * fVar26;
      *(float *)(lVar17 + 0x10c) = fVar38 * fVar26;
      *(float *)(lVar17 + 0x110) = fVar57 * fVar26;
    } while (iVar8 < iVar6);
  }
  local_1824 = 1.0;
  piVar23[0x2d] = (int)(((float)piVar23[8] - (float)piVar23[0xc]) * fVar26);
  piVar23[0x2c] = (int)(((float)piVar23[7] - (float)piVar23[0xb]) * fVar26);
  piVar23[0x2b] = (int)(fVar26 * ((float)piVar23[6] - (float)piVar23[10]));
  if (0 < *(int *)(lVar14 + 0xac)) {
    uVar25 = (ulong)(*(int *)(lVar14 + 0xac) - 1);
    pfVar21 = local_1448;
    pfVar20 = local_1248;
    pfVar9 = pfVar21;
    pfVar15 = pfVar20;
    do {
      *pfVar9 = 0.0;
      pfVar9[1] = 0.0;
      pfVar10 = pfVar9 + 4;
      pfVar9[2] = 0.0;
      *pfVar15 = 0.0;
      pfVar15[1] = 0.0;
      pfVar15[2] = 0.0;
      pfVar9 = pfVar10;
      pfVar15 = pfVar15 + 4;
    } while (pfVar10 != pfVar21 + (uVar25 + 1) * 4);
    fVar26 = *(float *)(this + 0xd0);
    fVar38 = *(float *)(this + 0xe0);
    fVar46 = *(float *)(this + 0xf0);
    lVar13 = *(long *)(lVar14 + 0xb8);
    fVar57 = *(float *)(this + 0x100);
    lVar24 = *(long *)(*(long *)(*(long *)(this + 0xa38) + 0x338) + 8);
    fVar28 = *(float *)(this + 0xcc);
    piVar23 = (int *)(lVar13 + 4);
    pfVar9 = (float *)(lVar24 + 0xb8);
    fVar59 = *(float *)(this + 0xdc);
    fVar32 = *(float *)(this + 0xec);
    fVar62 = *(float *)(this + 0xfc);
    fVar49 = *(float *)(this + 200);
    fVar64 = *(float *)(this + 0xd8);
    fVar29 = *(float *)(this + 0xe8);
    fVar30 = *(float *)(this + 0xf8);
    do {
      fVar54 = *pfVar9;
      lVar17 = (long)*piVar23;
      fVar35 = pfVar9[1];
      fVar43 = pfVar9[2];
      if (-1 < *piVar23) {
        fVar50 = *(float *)(this + 0x90);
        fVar51 = *(float *)(this + 0xa0);
        fVar55 = *(float *)(this + 0xb0);
        fVar48 = *(float *)(this + 0x8c);
        fVar53 = *(float *)(this + 0x9c);
        fVar1 = *(float *)(this + 0xac);
        fVar2 = *(float *)(this + 0x88);
        fVar3 = *(float *)(this + 0x98);
        fVar4 = *(float *)(this + 0xa8);
        fVar63 = *pfVar21;
        fVar61 = pfVar21[1];
        fVar58 = pfVar21[2];
        fVar56 = *pfVar20;
        fVar52 = pfVar20[1];
        fVar47 = pfVar20[2];
        do {
          lVar22 = lVar24 + lVar17 * 0x248;
          fVar27 = *(float *)(lVar22 + 0xb8);
          fVar31 = *(float *)(lVar22 + 0xbc);
          fVar34 = *(float *)(lVar22 + 0xc0);
          fVar37 = *(float *)(lVar22 + 0x110);
          fVar45 = (fVar46 * fVar43 + fVar26 * fVar54 + fVar38 * fVar35 + fVar57) -
                   (fVar46 * fVar34 + fVar26 * fVar27 + fVar38 * fVar31 + fVar57);
          fVar42 = *(float *)(lVar22 + 0x108);
          fVar40 = (fVar32 * fVar43 + fVar28 * fVar54 + fVar59 * fVar35 + fVar62) -
                   (fVar32 * fVar34 + fVar28 * fVar27 + fVar59 * fVar31 + fVar62);
          fVar5 = *(float *)(lVar22 + 0x10c);
          fVar44 = (fVar43 * fVar29 + fVar54 * fVar49 + fVar35 * fVar64 + fVar30) -
                   (fVar27 * fVar49 + fVar31 * fVar64 + fVar34 * fVar29 + fVar30);
          fVar27 = *(float *)(lVar22 + 0xa0) * fVar5 + *(float *)(lVar22 + 0x90) * fVar42 +
                   *(float *)(lVar22 + 0xb0) * fVar37;
          fVar34 = *(float *)(lVar22 + 0x9c) * fVar5 + *(float *)(lVar22 + 0x8c) * fVar42 +
                   *(float *)(lVar22 + 0xac) * fVar37;
          fVar31 = fVar42 * *(float *)(lVar22 + 0x88) + fVar5 * *(float *)(lVar22 + 0x98) +
                   fVar37 * *(float *)(lVar22 + 0xa8);
          fVar37 = fVar51 * fVar34 + fVar50 * fVar31 + fVar55 * fVar27;
          fVar47 = fVar47 + fVar37;
          pfVar20[2] = fVar47;
          fVar42 = fVar1 * fVar27 + fVar48 * fVar31 + fVar53 * fVar34;
          fVar27 = fVar27 * fVar4 + fVar31 * fVar2 + fVar34 * fVar3;
          fVar52 = fVar52 + fVar42;
          fVar56 = fVar56 + fVar27;
          pfVar20[1] = fVar52;
          *pfVar20 = fVar56;
          fVar63 = fVar63 + (fVar45 * fVar42 - fVar40 * fVar37);
          *pfVar21 = fVar63;
          fVar58 = fVar58 + (fVar40 * fVar27 - fVar44 * fVar42);
          fVar61 = fVar61 + (fVar44 * fVar37 - fVar45 * fVar27);
          pfVar21[2] = fVar58;
          pfVar21[1] = fVar61;
          do {
            iVar8 = *(int *)(lVar13 + 4 + lVar17 * 0x1c0);
            lVar17 = (long)iVar8;
            if (iVar8 < 0) goto LAB_010d09b3;
          } while (*(long *)(lVar13 + 0x198 + lVar17 * 0x1c0) -
                   *(long *)(lVar13 + 400 + lVar17 * 0x1c0) >> 3 == 0);
        } while( true );
      }
LAB_010d09b3:
      piVar23 = piVar23 + 0x70;
      pfVar9 = pfVar9 + 0x92;
      pfVar21 = pfVar21 + 4;
      pfVar20 = pfVar20 + 4;
    } while (piVar23 != (int *)(lVar13 + 0x1c4 + uVar25 * 0x1c0));
    local_1900 = local_1448;
    pfVar21 = local_848;
    lVar17 = 0;
    lVar22 = 0;
    iVar8 = 0;
    local_18f8 = local_1248;
    while( true ) {
      lVar11 = lVar22 * 7;
      lVar18 = lVar13 + lVar11;
      iVar6 = *(int *)(lVar18 + 4);
      if (iVar6 < 0) {
        fVar26 = *(float *)(this + 0xd0);
        fVar38 = *(float *)(this + 0xe0);
        lVar24 = lVar17 + lVar24;
        fVar46 = *(float *)(lVar24 + 0xb8);
        fVar57 = *(float *)(lVar24 + 0xbc);
        fVar28 = *(float *)(this + 0xf0);
        fVar59 = *(float *)(lVar24 + 0xc0);
        local_17e0 = local_17e0 & 0xffffffff00000000;
        fVar32 = *(float *)(this + 0xcc);
        fVar62 = *(float *)(this + 200);
        fVar49 = *(float *)(this + 0xd8);
        fVar64 = *(float *)(this + 0xe8);
        fVar29 = *(float *)(this + 0xdc);
        fVar30 = *(float *)(this + 0xec);
        fVar54 = *(float *)(lVar24 + 0xb0);
        local_1458 = fVar59 * fVar64 + fVar57 * fVar49 + fVar46 * fVar62 + *(float *)(this + 0xf8);
        fStack_1454 = fVar59 * fVar30 + fVar46 * fVar32 + fVar57 * fVar29 + *(float *)(this + 0xfc);
        fVar35 = *(float *)(lVar24 + 0xac);
        local_17d8 = local_17d8 & 0xffffffff00000000;
        fVar43 = *(float *)(lVar24 + 0xa8);
        fVar55 = fVar38 * fVar35 + fVar26 * fVar43 + fVar28 * fVar54;
        fVar50 = *(float *)(lVar24 + 0xa0);
        local_1674 = fVar29 * fVar35 + fVar32 * fVar43 + fVar30 * fVar54;
        local_1678 = fVar43 * fVar62 + fVar35 * fVar49 + fVar54 * fVar64;
        fVar54 = *(float *)(lVar24 + 0x9c);
        fVar35 = *(float *)(lVar24 + 0x98);
        local_1670._4_4_ = (undefined4)(local_17d8 >> 0x20);
        local_1670 = CONCAT44(local_1670._4_4_,fVar55);
        local_17d0 = local_17d0 & 0xffffffff00000000;
        local_17c8 = local_17c8 & 0xffffffff00000000;
        fVar48 = fVar38 * fVar54 + fVar26 * fVar35 + fVar28 * fVar50;
        fVar43 = *(float *)(lVar24 + 0x90);
        local_1680._4_4_ = (undefined4)(local_17d0 >> 0x20);
        local_1680 = CONCAT44(local_1680._4_4_,fVar48);
        local_1684 = fVar30 * fVar50 + fVar29 * fVar54 + fVar32 * fVar35;
        fVar51 = *(float *)(lVar24 + 0x88);
        local_1688 = fVar50 * fVar64 + fVar35 * fVar62 + fVar54 * fVar49;
        fVar54 = *(float *)(lVar24 + 0x8c);
        fVar35 = fVar26 * fVar51 + fVar38 * fVar54 + fVar28 * fVar43;
        local_1694 = fVar32 * fVar51 + fVar29 * fVar54 + fVar30 * fVar43;
        local_1698 = fVar62 * fVar51 + fVar49 * fVar54 + fVar64 * fVar43;
        local_1690._4_4_ = (undefined4)(local_17c8 >> 0x20);
        local_1690 = CONCAT44(local_1690._4_4_,fVar35);
        local_1480 = CONCAT44(local_1690._4_4_,fVar35);
        local_1470 = CONCAT44(local_1680._4_4_,fVar48);
        local_1450 = CONCAT44((int)(local_17e0 >> 0x20),
                              fVar28 * fVar59 + fVar26 * fVar46 + fVar38 * fVar57 +
                              *(float *)(this + 0x100));
        *(ulong *)pfVar21 = CONCAT44(local_1694,local_1698);
        local_1460 = CONCAT44(local_1670._4_4_,fVar55);
        *(undefined8 *)(pfVar21 + 2) = local_1480;
        *(ulong *)(pfVar21 + 4) = CONCAT44(local_1684,local_1688);
        *(undefined8 *)(pfVar21 + 6) = local_1470;
        fVar38 = pfVar21[2] * pfVar21[2] + pfVar21[1] * pfVar21[1] + *pfVar21 * *pfVar21;
        *(ulong *)(pfVar21 + 8) = CONCAT44(local_1674,local_1678);
        *(undefined8 *)(pfVar21 + 10) = local_1460;
        fVar26 = SQRT(fVar38);
        *(ulong *)(pfVar21 + 0xc) = CONCAT44(fStack_1454,local_1458);
        *(undefined8 *)(pfVar21 + 0xe) = local_1450;
        local_1488 = local_1698;
        fStack_1484 = local_1694;
        local_1478 = local_1688;
        fStack_1474 = local_1684;
        local_1468 = local_1678;
        fStack_1464 = local_1674;
        if (NAN(fVar26)) {
          fVar26 = sqrtf(fVar38);
        }
        if (1e-10 < fVar26) {
          fVar26 = 1.0 / fVar26;
          *pfVar21 = *pfVar21 * fVar26;
          pfVar21[2] = fVar26 * pfVar21[2];
          pfVar21[1] = pfVar21[1] * fVar26;
        }
        else {
          *pfVar21 = 0.0;
          pfVar21[1] = 1.0;
          pfVar21[2] = 0.0;
        }
        fVar38 = pfVar21[6] * pfVar21[6] + pfVar21[5] * pfVar21[5] + pfVar21[4] * pfVar21[4];
        fVar26 = SQRT(fVar38);
        if (NAN(fVar26)) {
          fVar26 = sqrtf(fVar38);
        }
        if (1e-10 < fVar26) {
          fVar26 = 1.0 / fVar26;
          pfVar21[4] = pfVar21[4] * fVar26;
          pfVar21[6] = fVar26 * pfVar21[6];
          pfVar21[5] = pfVar21[5] * fVar26;
        }
        else {
          pfVar21[4] = 0.0;
          pfVar21[5] = 1.0;
          pfVar21[6] = 0.0;
        }
        fVar38 = pfVar21[10] * pfVar21[10] + pfVar21[9] * pfVar21[9] + pfVar21[8] * pfVar21[8];
        fVar26 = SQRT(fVar38);
        if (NAN(fVar26)) {
          fVar26 = sqrtf(fVar38);
        }
        if (1e-10 < fVar26) {
          fVar26 = 1.0 / fVar26;
          pfVar21[8] = pfVar21[8] * fVar26;
          pfVar21[10] = fVar26 * pfVar21[10];
          pfVar21[9] = pfVar21[9] * fVar26;
        }
        else {
          pfVar21[8] = 0.0;
          pfVar21[9] = 1.0;
          pfVar21[10] = 0.0;
        }
        fVar26 = *(float *)(this + 0xd0);
        fVar38 = *(float *)(this + 0xe0);
        lVar13 = lVar11 + *(long *)(lVar14 + 0xb8);
        fVar46 = *(float *)(this + 0xf0);
        fVar57 = *(float *)(this + 0xcc);
        fVar28 = *(float *)(this + 200);
        fVar59 = *(float *)(lVar13 + 0x3c);
        local_1800 = local_1800 & 0xffffffff00000000;
        fVar32 = *(float *)(lVar13 + 0x40);
        fVar62 = *(float *)(lVar13 + 0x44);
        fVar49 = *(float *)(this + 0xd8);
        fVar64 = *(float *)(this + 0xe8);
        fVar29 = *(float *)(this + 0xdc);
        fVar30 = *(float *)(this + 0xec);
        fVar54 = *(float *)(lVar13 + 0x34);
        local_1498 = fVar62 * fVar64 + fVar32 * fVar49 + fVar59 * fVar28 + *(float *)(this + 0xf8);
        fStack_1494 = fVar62 * fVar30 + fVar59 * fVar57 + fVar32 * fVar29 + *(float *)(this + 0xfc);
        fVar35 = *(float *)(lVar13 + 0x30);
        local_17f8 = local_17f8 & 0xffffffff00000000;
        fVar43 = *(float *)(lVar13 + 0x2c);
        fVar55 = fVar38 * fVar35 + fVar26 * fVar43 + fVar46 * fVar54;
        local_1644 = fVar29 * fVar35 + fVar57 * fVar43 + fVar30 * fVar54;
        local_1648 = fVar43 * fVar28 + fVar35 * fVar49 + fVar54 * fVar64;
        fVar54 = *(float *)(lVar13 + 0x20);
        fVar35 = *(float *)(lVar13 + 0x1c);
        fVar43 = *(float *)(lVar13 + 0x24);
        local_1640._4_4_ = (undefined4)(local_17f8 >> 0x20);
        local_1640 = CONCAT44(local_1640._4_4_,fVar55);
        local_17f0 = local_17f0 & 0xffffffff00000000;
        local_17e8 = local_17e8 & 0xffffffff00000000;
        fVar48 = fVar38 * fVar54 + fVar26 * fVar35 + fVar46 * fVar43;
        fVar50 = *(float *)(lVar13 + 0x14);
        local_1650._4_4_ = (undefined4)(local_17f0 >> 0x20);
        local_1650 = CONCAT44(local_1650._4_4_,fVar48);
        local_1654 = fVar30 * fVar43 + fVar29 * fVar54 + fVar57 * fVar35;
        fVar51 = *(float *)(lVar13 + 0xc);
        local_1658 = fVar43 * fVar64 + fVar35 * fVar28 + fVar54 * fVar49;
        fVar54 = *(float *)(lVar13 + 0x10);
        fVar35 = fVar26 * fVar51 + fVar38 * fVar54 + fVar46 * fVar50;
        local_1664 = fVar57 * fVar51 + fVar29 * fVar54 + fVar30 * fVar50;
        local_1668 = fVar28 * fVar51 + fVar49 * fVar54 + fVar64 * fVar50;
        local_1660._4_4_ = (undefined4)(local_17e8 >> 0x20);
        local_1660 = CONCAT44(local_1660._4_4_,fVar35);
        local_14c0 = CONCAT44(local_1660._4_4_,fVar35);
        local_14b0 = CONCAT44(local_1650._4_4_,fVar48);
        local_1490 = CONCAT44((int)(local_1800 >> 0x20),
                              fVar46 * fVar62 + fVar26 * fVar59 + fVar38 * fVar32 +
                              *(float *)(this + 0x100));
        local_14a0 = CONCAT44(local_1640._4_4_,fVar55);
        local_1600 = local_14c0;
        local_15f0 = local_14b0;
        local_15e8 = CONCAT44(local_1644,local_1648);
        fVar38 = fVar35 * fVar35 + local_1664 * local_1664 + local_1668 * local_1668;
        fVar26 = SQRT(fVar38);
        local_15e0 = local_14a0;
        local_15d8 = CONCAT44(fStack_1494,local_1498);
        local_15d0 = local_1490;
        local_14c8 = local_1668;
        fStack_14c4 = local_1664;
        local_14b8 = local_1658;
        fStack_14b4 = local_1654;
        local_14a8 = local_1648;
        fStack_14a4 = local_1644;
        local_15f8._0_4_ = local_1658;
        local_15f8._4_4_ = local_1654;
        local_1608._0_4_ = local_1668;
        local_1608._4_4_ = local_1664;
        if (NAN(fVar26)) {
          fVar26 = sqrtf(fVar38);
        }
        if (1e-10 < fVar26) {
          fVar26 = 1.0 / fVar26;
          local_1600 = CONCAT44(local_1600._4_4_,fVar26 * (float)local_1600);
          local_1608 = CONCAT44(local_1608._4_4_ * fVar26,(float)local_1608 * fVar26);
        }
        else {
          local_1608 = 0x3f80000000000000;
          local_1600 = (ulong)local_1600._4_4_ << 0x20;
        }
        fVar38 = (float)local_15f0 * (float)local_15f0 +
                 local_15f8._4_4_ * local_15f8._4_4_ + (float)local_15f8 * (float)local_15f8;
        fVar26 = SQRT(fVar38);
        if (NAN(fVar26)) {
          fVar26 = sqrtf(fVar38);
        }
        if (1e-10 < fVar26) {
          fVar26 = 1.0 / fVar26;
          local_15f0 = CONCAT44(local_15f0._4_4_,fVar26 * (float)local_15f0);
          local_15f8 = CONCAT44(local_15f8._4_4_ * fVar26,(float)local_15f8 * fVar26);
        }
        else {
          local_15f8 = 0x3f80000000000000;
          local_15f0 = (ulong)local_15f0._4_4_ << 0x20;
        }
        fVar38 = (float)local_15e0 * (float)local_15e0 +
                 local_15e8._4_4_ * local_15e8._4_4_ + (float)local_15e8 * (float)local_15e8;
        fVar26 = SQRT(fVar38);
        if (NAN(fVar26)) {
          fVar26 = sqrtf(fVar38);
        }
        if (1e-10 < fVar26) {
          fVar26 = 1.0 / fVar26;
          local_15e0 = CONCAT44(local_15e0._4_4_,fVar26 * (float)local_15e0);
          local_15e8 = CONCAT44(local_15e8._4_4_ * fVar26,(float)local_15e8 * fVar26);
        }
        else {
          local_15e8 = 0x3f80000000000000;
          local_15e0 = (ulong)local_15e0._4_4_ << 0x20;
        }
        *(undefined8 *)((long)afStack_1048 + lVar22) = local_1608;
        *(ulong *)((long)afStack_1048 + lVar22 + 8) = local_1600;
        *(undefined8 *)((long)afStack_1038 + lVar22) = local_15f8;
        *(ulong *)((long)afStack_1038 + lVar22 + 8) = local_15f0;
        *(undefined8 *)((long)afStack_1028 + lVar22) = local_15e8;
        *(ulong *)((long)afStack_1028 + lVar22 + 8) = local_15e0;
        *(undefined8 *)((long)afStack_1018 + lVar22) = local_15d8;
        *(ulong *)((long)auStack_1010 + lVar22) = local_15d0;
        lVar18 = lVar11 + *(long *)(lVar14 + 0xb8);
      }
      else {
        lVar24 = lVar17 + lVar24;
        lVar19 = (long)iVar6;
        local_1868 = local_1868 & 0xffffffff00000000;
        fVar26 = local_848[lVar19 * 0x10 + 2];
        fVar38 = local_848[lVar19 * 0x10 + 6];
        fVar46 = *(float *)(lVar24 + 0x78);
        fVar57 = *(float *)(lVar24 + 0x7c);
        fVar28 = local_848[lVar19 * 0x10 + 10];
        fVar59 = *(float *)(lVar24 + 0x80);
        fVar32 = local_848[lVar19 * 0x10 + 1];
        fVar62 = local_848[lVar19 * 0x10];
        fVar49 = local_848[lVar19 * 0x10 + 4];
        fVar64 = local_848[lVar19 * 0x10 + 8];
        fVar29 = local_848[lVar19 * 0x10 + 5];
        fVar30 = *(float *)(lVar24 + 0x68);
        fVar54 = local_848[lVar19 * 0x10 + 0xe];
        fVar35 = local_848[lVar19 * 0x10 + 9];
        fVar43 = *(float *)(lVar24 + 0x70);
        local_1558 = fVar59 * fVar64 + fVar57 * fVar49 + fVar46 * fVar62 +
                     local_848[lVar19 * 0x10 + 0xc];
        fStack_1554 = fVar59 * fVar35 + fVar46 * fVar32 + fVar57 * fVar29 +
                      local_848[lVar19 * 0x10 + 0xd];
        local_1898 = local_1898 & 0xffffffff00000000;
        fVar50 = *(float *)(lVar24 + 0x6c);
        fVar48 = fVar38 * fVar50 + fVar26 * fVar30 + fVar28 * fVar43;
        fVar51 = *(float *)(lVar24 + 0x58);
        local_1704 = fVar29 * fVar50 + fVar32 * fVar30 + fVar35 * fVar43;
        local_1708 = fVar30 * fVar62 + fVar50 * fVar49 + fVar43 * fVar64;
        fVar30 = *(float *)(lVar24 + 0x5c);
        fVar43 = *(float *)(lVar24 + 0x60);
        local_1890 = local_1890 & 0xffffffff00000000;
        fVar53 = fVar38 * fVar30 + fVar26 * fVar51 + fVar28 * fVar43;
        fVar50 = *(float *)(lVar24 + 0x50);
        local_1714 = fVar35 * fVar43 + fVar29 * fVar30 + fVar32 * fVar51;
        fVar55 = *(float *)(lVar24 + 0x48);
        local_1718 = fVar51 * fVar62 + fVar30 * fVar49 + fVar43 * fVar64;
        fVar30 = *(float *)(lVar24 + 0x4c);
        local_1860 = local_1860 & 0xffffffff00000000;
        fVar43 = fVar38 * fVar30 + fVar26 * fVar55 + fVar28 * fVar50;
        local_1724 = fVar32 * fVar55 + fVar29 * fVar30 + fVar35 * fVar50;
        local_1728 = fVar55 * fVar62 + fVar30 * fVar49 + fVar50 * fVar64;
        local_1720._4_4_ = (undefined4)(local_1860 >> 0x20);
        local_1720 = CONCAT44(local_1720._4_4_,fVar43);
        local_1710._4_4_ = (undefined4)(local_1890 >> 0x20);
        local_1710 = CONCAT44(local_1710._4_4_,fVar53);
        local_1700._4_4_ = (undefined4)(local_1898 >> 0x20);
        local_1700 = CONCAT44(local_1700._4_4_,fVar48);
        local_1580 = CONCAT44(local_1720._4_4_,fVar43);
        *(ulong *)pfVar21 = CONCAT44(local_1724,local_1728);
        local_1570 = CONCAT44(local_1710._4_4_,fVar53);
        local_1560 = CONCAT44(local_1700._4_4_,fVar48);
        local_1550 = CONCAT44((int)(local_1868 >> 0x20),
                              fVar28 * fVar59 + fVar26 * fVar46 + fVar38 * fVar57 + fVar54);
        *(undefined8 *)(pfVar21 + 2) = local_1580;
        *(ulong *)(pfVar21 + 4) = CONCAT44(local_1714,local_1718);
        *(undefined8 *)(pfVar21 + 6) = local_1570;
        *(ulong *)(pfVar21 + 8) = CONCAT44(local_1704,local_1708);
        *(undefined8 *)(pfVar21 + 10) = local_1560;
        *(ulong *)(pfVar21 + 0xc) = CONCAT44(fStack_1554,local_1558);
        *(undefined8 *)(pfVar21 + 0xe) = local_1550;
        local_15c0._4_4_ = (undefined4)((ulong)*(undefined8 *)(lVar18 + 0x14) >> 0x20);
        local_15b0._4_4_ = (undefined4)((ulong)*(undefined8 *)(lVar18 + 0x24) >> 0x20);
        local_15a0._4_4_ = (undefined4)((ulong)*(undefined8 *)(lVar18 + 0x34) >> 0x20);
        local_1590._4_4_ = (undefined4)((ulong)*(undefined8 *)(lVar18 + 0x44) >> 0x20);
        fVar26 = *(float *)(lVar18 + 0xc);
        fVar38 = *(float *)(lVar18 + 0x10);
        fVar46 = *(float *)(lVar18 + 0x14);
        lVar24 = lVar19 * 0x1c0 + lVar13;
        fVar57 = *(float *)(lVar18 + 0x30);
        fVar28 = *(float *)(lVar18 + 0x1c);
        fVar59 = *(float *)(lVar18 + 0x20);
        fVar32 = *(float *)(lVar18 + 0x24);
        fVar62 = *(float *)(lVar18 + 0x2c);
        fVar49 = *(float *)(lVar18 + 0x34);
        fVar64 = *(float *)(lVar18 + 0x3c);
        local_1938 = *(float *)(lVar18 + 0x40);
        local_1920 = *(float *)(lVar18 + 0x44);
        fVar54 = fVar49;
        fVar29 = fVar38;
        fVar30 = fVar46;
        if (*(long *)(lVar24 + 0x198) - *(long *)(lVar24 + 400) >> 3 == 0) {
          do {
            unaff_R12 = unaff_R12 & 0xffffffff00000000;
            unaff_R13 = unaff_R13 & 0xffffffff00000000;
            unaff_R14 = unaff_R14 & 0xffffffff00000000;
            unaff_R15 = unaff_R15 & 0xffffffff00000000;
            fVar38 = *(float *)(lVar24 + 0x10);
            fVar35 = *(float *)(lVar24 + 0x34) * local_1920 +
                     *(float *)(lVar24 + 0x14) * fVar64 + *(float *)(lVar24 + 0x24) * local_1938 +
                     *(float *)(lVar24 + 0x44);
            fVar46 = local_1938 * *(float *)(lVar24 + 0x1c);
            local_1938 = *(float *)(lVar24 + 0x30) * local_1920 +
                         fVar64 * fVar38 + *(float *)(lVar24 + 0x20) * local_1938 +
                         *(float *)(lVar24 + 0x40);
            fVar64 = fVar64 * *(float *)(lVar24 + 0xc) + fVar46 +
                     local_1920 * *(float *)(lVar24 + 0x2c) + *(float *)(lVar24 + 0x3c);
            fVar49 = *(float *)(lVar24 + 0x14) * fVar62 + *(float *)(lVar24 + 0x24) * fVar57 +
                     *(float *)(lVar24 + 0x34) * fVar54;
            fVar46 = fVar57 * *(float *)(lVar24 + 0x1c);
            fVar57 = fVar62 * fVar38 + *(float *)(lVar24 + 0x20) * fVar57 +
                     *(float *)(lVar24 + 0x30) * fVar54;
            fVar62 = fVar62 * *(float *)(lVar24 + 0xc) + fVar46 + fVar54 * *(float *)(lVar24 + 0x2c)
            ;
            fVar54 = *(float *)(lVar24 + 0x14) * fVar28 + *(float *)(lVar24 + 0x24) * fVar59 +
                     *(float *)(lVar24 + 0x34) * fVar32;
            fVar46 = fVar59 * *(float *)(lVar24 + 0x1c);
            fVar59 = fVar28 * fVar38 + *(float *)(lVar24 + 0x20) * fVar59 +
                     *(float *)(lVar24 + 0x30) * fVar32;
            fVar28 = fVar28 * *(float *)(lVar24 + 0xc) + fVar46 + fVar32 * *(float *)(lVar24 + 0x2c)
            ;
            local_16e0._4_4_ = (undefined4)(unaff_R14 >> 0x20);
            local_16e0 = CONCAT44(local_16e0._4_4_,fVar54);
            local_16d0._4_4_ = (undefined4)(unaff_R13 >> 0x20);
            local_16d0 = CONCAT44(local_16d0._4_4_,fVar49);
            fVar46 = *(float *)(lVar24 + 0x14) * fVar26 + *(float *)(lVar24 + 0x24) * fVar29 +
                     *(float *)(lVar24 + 0x34) * fVar30;
            fVar38 = fVar38 * fVar26 + *(float *)(lVar24 + 0x20) * fVar29 +
                     *(float *)(lVar24 + 0x30) * fVar30;
            local_16f0._4_4_ = (undefined4)(unaff_R15 >> 0x20);
            local_16f0 = CONCAT44(local_16f0._4_4_,fVar46);
            local_1540 = CONCAT44(local_16f0._4_4_,fVar46);
            fVar26 = fVar26 * *(float *)(lVar24 + 0xc) + *(float *)(lVar24 + 0x1c) * fVar29 +
                     *(float *)(lVar24 + 0x2c) * fVar30;
            local_1530 = CONCAT44(local_16e0._4_4_,fVar54);
            local_1520 = CONCAT44(local_16d0._4_4_,fVar49);
            local_15c0._4_4_ = local_16f0._4_4_;
            local_1510._4_4_ = (undefined4)(unaff_R12 >> 0x20);
            local_1510 = CONCAT44(local_1510._4_4_,fVar35);
            local_15b0._4_4_ = local_16e0._4_4_;
            local_15a0._4_4_ = local_16d0._4_4_;
            local_1590._4_4_ = local_1510._4_4_;
            lVar19 = (long)*(int *)(lVar24 + 4);
            lVar24 = lVar19 * 0x1c0 + lVar13;
            fVar32 = fVar54;
            local_1920 = fVar35;
            fVar54 = fVar49;
            fVar29 = fVar38;
            fVar30 = fVar46;
          } while (*(long *)(lVar24 + 0x198) - *(long *)(lVar24 + 400) >> 3 == 0);
          local_16f8 = fVar26;
          local_16f4 = fVar38;
          local_16e8 = fVar28;
          local_16e4 = fVar59;
          local_16d8 = fVar62;
          local_16d4 = fVar57;
          local_1548 = fVar26;
          fStack_1544 = fVar38;
          local_1538 = fVar28;
          fStack_1534 = fVar59;
          local_1528 = fVar62;
          fStack_1524 = fVar57;
          local_1518 = fVar64;
          fStack_1514 = local_1938;
        }
        local_15c8 = CONCAT44(fVar38,fVar26);
        local_15c0 = CONCAT44(local_15c0._4_4_,fVar46);
        local_1608 = local_15c8;
        local_15b8 = CONCAT44(fVar59,fVar28);
        local_15b0 = CONCAT44(local_15b0._4_4_,fVar32);
        local_15a8 = CONCAT44(fVar57,fVar62);
        local_1600 = local_15c0;
        local_15a0 = CONCAT44(local_15a0._4_4_,fVar49);
        local_1598 = CONCAT44(local_1938,fVar64);
        local_15f8 = local_15b8;
        local_1590 = CONCAT44(local_1590._4_4_,local_1920);
        local_15f0 = local_15b0;
        local_15e8 = local_15a8;
        local_15e0 = local_15a0;
        local_15d8 = local_1598;
        local_15d0 = local_1590;
        local_1588 = local_1728;
        fStack_1584 = local_1724;
        local_1578 = local_1718;
        fStack_1574 = local_1714;
        local_1568 = local_1708;
        fStack_1564 = local_1704;
        sincosf(*(float *)(lVar18 + 0x134) * 0.017453292,&local_179c,&local_17a0);
        fVar26 = (float)local_15f8 * local_179c;
        local_15f8._0_4_ = local_179c * (float)local_15e8 + local_17a0 * (float)local_15f8;
        local_15e8._0_4_ = (float)local_15e8 * local_17a0 - fVar26;
        fVar26 = local_179c * local_15e8._4_4_;
        local_1858 = local_1858 & 0xffffffff00000000 |
                     (ulong)(uint)(local_17a0 * (float)local_15f0 + local_179c * (float)local_15e0);
        local_15e8._4_4_ = local_15e8._4_4_ * local_17a0 - local_15f8._4_4_ * local_179c;
        local_1850 = (ulong)(uint)(local_17a0 * (float)local_15e0 - local_179c * (float)local_15f0)
                     | local_1850 & 0xffffffff00000000;
        local_15f0 = local_1858;
        local_15e0 = local_1850;
        local_15f8._4_4_ = local_17a0 * local_15f8._4_4_ + fVar26;
        sincosf(*(float *)(lVar18 + 0x138) * 0.017453292,&local_179c,&local_17a0);
        fVar38 = local_179c * (float)local_15e8;
        fVar26 = local_1608._4_4_ * local_179c;
        local_1608._4_4_ = local_17a0 * local_1608._4_4_ - local_179c * local_15e8._4_4_;
        local_1848 = local_1848 & 0xffffffff00000000 |
                     (ulong)(uint)(local_17a0 * (float)local_1600 - local_179c * (float)local_15e0);
        local_15e8 = CONCAT44(local_15e8._4_4_ * local_17a0 + fVar26,
                              (float)local_15e8 * local_17a0 + (float)local_1608 * local_179c);
        local_1840 = (ulong)(uint)(local_17a0 * (float)local_15e0 + local_179c * (float)local_1600)
                     | local_1840 & 0xffffffff00000000;
        local_1600 = local_1848;
        local_15e0 = local_1840;
        local_1608._0_4_ = local_17a0 * (float)local_1608 - fVar38;
        sincosf(*(float *)(lVar18 + 0x13c) * 0.017453292,&local_179c,&local_17a0);
        fVar50 = local_179c * (float)local_15f8 + local_17a0 * (float)local_1608;
        fVar29 = (float)local_15f8 * local_17a0 - (float)local_1608 * local_179c;
        fVar35 = local_17a0 * local_1608._4_4_ + local_179c * local_15f8._4_4_;
        fVar43 = local_17a0 * (float)local_1600 + local_179c * (float)local_15f0;
        local_1838 = local_1838 & 0xffffffff00000000 | (ulong)(uint)fVar43;
        fVar54 = local_15f8._4_4_ * local_17a0 - local_1608._4_4_ * local_179c;
        fVar30 = local_17a0 * (float)local_15f0 - local_179c * (float)local_1600;
        local_15f8 = CONCAT44(fVar54,fVar29);
        local_1830 = (ulong)(uint)fVar30 | local_1830 & 0xffffffff00000000;
        fVar26 = afStack_1048[lVar19 * 0x10 + 2];
        fVar38 = afStack_1038[lVar19 * 0x10 + 2];
        fVar46 = afStack_1028[lVar19 * 0x10 + 2];
        fVar57 = afStack_1048[lVar19 * 0x10 + 1];
        fVar28 = afStack_1048[lVar19 * 0x10];
        fVar59 = afStack_1038[lVar19 * 0x10];
        fVar32 = afStack_1038[lVar19 * 0x10 + 1];
        fVar62 = *(float *)(auStack_1010 + lVar19 * 8);
        fVar49 = afStack_1028[lVar19 * 0x10 + 1];
        fStack_14d4 = (float)local_15d0 * fVar49 +
                      (float)local_15d8 * fVar57 + local_15d8._4_4_ * fVar32 +
                      afStack_1018[lVar19 * 0x10 + 1];
        fVar64 = afStack_1028[lVar19 * 0x10];
        local_1888 = local_1888 & 0xffffffff00000000;
        local_14d8 = (float)local_15d0 * fVar64 +
                     local_15d8._4_4_ * fVar59 + (float)local_15d8 * fVar28 +
                     afStack_1018[lVar19 * 0x10];
        local_1880 = local_1880 & 0xffffffff00000000;
        fVar51 = fVar38 * local_15e8._4_4_ + fVar26 * (float)local_15e8 + fVar46 * (float)local_15e0
        ;
        local_16a4 = fVar32 * local_15e8._4_4_ + fVar57 * (float)local_15e8 +
                     fVar49 * (float)local_15e0;
        local_16a8 = (float)local_15e8 * fVar28 + local_15e8._4_4_ * fVar59 +
                     (float)local_15e0 * fVar64;
        local_1878 = local_1878 & 0xffffffff00000000;
        local_1870 = local_1870 & 0xffffffff00000000;
        fVar55 = fVar38 * fVar54 + fVar26 * fVar29 + fVar46 * fVar30;
        local_16b4 = fVar49 * fVar30 + fVar32 * fVar54 + fVar57 * fVar29;
        local_16b8 = fVar29 * fVar28 + fVar54 * fVar59 + fVar30 * fVar64;
        fVar29 = fVar38 * fVar35 + fVar26 * fVar50 + fVar46 * fVar43;
        local_16c4 = fVar57 * fVar50 + fVar32 * fVar35 + fVar49 * fVar43;
        local_16c8 = fVar50 * fVar28 + fVar35 * fVar59 + fVar43 * fVar64;
        local_16c0._4_4_ = (undefined4)(local_1870 >> 0x20);
        local_16c0 = CONCAT44(local_16c0._4_4_,fVar29);
        local_16b0._4_4_ = (undefined4)(local_1878 >> 0x20);
        local_16b0 = CONCAT44(local_16b0._4_4_,fVar55);
        local_16a0._4_4_ = (undefined4)(local_1880 >> 0x20);
        local_16a0 = CONCAT44(local_16a0._4_4_,fVar51);
        local_1500 = CONCAT44(local_16c0._4_4_,fVar29);
        local_14f0 = CONCAT44(local_16b0._4_4_,fVar55);
        local_14e0 = CONCAT44(local_16a0._4_4_,fVar51);
        *(ulong *)((long)afStack_1048 + lVar22) = CONCAT44(local_16c4,local_16c8);
        local_14d0 = CONCAT44((int)(local_1888 >> 0x20),
                              fVar46 * (float)local_15d0 +
                              fVar26 * (float)local_15d8 + fVar38 * local_15d8._4_4_ + fVar62);
        *(undefined8 *)((long)afStack_1048 + lVar22 + 8) = local_1500;
        *(ulong *)((long)afStack_1038 + lVar22) = CONCAT44(local_16b4,local_16b8);
        *(undefined8 *)((long)afStack_1038 + lVar22 + 8) = local_14f0;
        *(ulong *)((long)afStack_1028 + lVar22) = CONCAT44(local_16a4,local_16a8);
        *(undefined8 *)((long)afStack_1028 + lVar22 + 8) = local_14e0;
        *(ulong *)((long)afStack_1018 + lVar22) = CONCAT44(fStack_14d4,local_14d8);
        *(undefined8 *)((long)auStack_1010 + lVar22) = local_14d0;
        local_1608 = CONCAT44(fVar35,fVar50);
        local_1600 = local_1838;
        local_15f0 = local_1830;
        local_1508 = local_16c8;
        fStack_1504 = local_16c4;
        local_14f8 = local_16b8;
        fStack_14f4 = local_16b4;
        local_14e8 = local_16a8;
        fStack_14e4 = local_16a4;
      }
      lVar13 = *(long *)(lVar18 + 400);
      if (*(long *)(lVar18 + 0x198) - lVar13 >> 3 != 0) {
        fVar62 = 0.0;
        fVar26 = *(float *)(this + 0x2c0);
        local_1798 = 0.01;
        local_1598 = 0;
        local_1590 = local_1590 & 0xffffffff00000000;
        fVar38 = 0.0;
        fVar57 = 0.0;
        fVar59 = 0.0;
        uVar25 = 0;
        fVar32 = 0.0;
        fVar46 = local_1824;
        fVar28 = local_1824;
        do {
          lVar24 = *(long *)(lVar13 + uVar25 * 8);
          local_1788[0] = fVar26 * *(float *)(lVar24 + 0x24);
          fVar49 = *(float *)(lVar24 + 0x18) - *(float *)(lVar24 + 8);
          fVar64 = *(float *)(lVar24 + 0x14) - *(float *)(lVar24 + 4);
          fVar29 = *(float *)(lVar24 + 0x1c) - *(float *)(lVar24 + 0xc);
          fVar26 = fVar49 * fVar49 + fVar64 * fVar64 + fVar29 * fVar29;
          fVar30 = SQRT(fVar26);
          if (NAN(fVar30)) {
            fVar30 = sqrtf(fVar26);
          }
          if (1e-10 < fVar30) {
            fVar26 = 1.0 / fVar30;
            fVar64 = fVar64 * fVar26;
            fVar49 = fVar49 * fVar26;
            fVar29 = fVar29 * fVar26;
          }
          else {
            fVar49 = local_1824;
            fVar64 = fVar62;
            fVar29 = fVar62;
          }
          local_1798 = fVar30 * *(float *)(this + 0x2c0);
          local_15c8 = CONCAT44(fVar49,fVar64);
          local_18a0 = local_18a0 & 0xffffffff00000000 | (ulong)(uint)fVar29;
          fVar54 = fVar64 * fVar28 - fVar49 * fVar32;
          fVar30 = fVar32 * fVar29 - fVar64 * fVar59;
          fVar28 = fVar59 * fVar49 - fVar28 * fVar29;
          local_1808 = local_1808 & 0xffffffff00000000 | (ulong)(uint)fVar54;
          fVar26 = fVar30 * fVar30 + fVar28 * fVar28 + fVar54 * fVar54;
          fVar59 = fVar62;
          fVar32 = fVar62;
          local_15c0 = local_18a0;
          if (fVar26 < 0.001) {
            fVar30 = fVar49 * fVar57 - fVar64 * fVar38;
            fVar28 = fVar64 * fVar46 - fVar57 * fVar29;
            fVar46 = fVar38 * fVar29 - fVar46 * fVar49;
            local_15b0 = CONCAT44(local_15b0._4_4_,fVar30);
            local_15b8 = CONCAT44(fVar28,fVar46);
            fVar26 = fVar28 * fVar28 + fVar46 * fVar46 + fVar30 * fVar30;
            fVar38 = SQRT(fVar26);
            if (NAN(fVar38)) {
              fVar38 = sqrtf(fVar26);
            }
            if (1e-10 < fVar38) {
              fVar38 = 1.0 / fVar38;
              fVar32 = fVar46 * fVar38;
              fVar28 = fVar28 * fVar38;
              fVar59 = fVar30 * fVar38;
            }
            else {
              fVar28 = local_1824;
            }
            fVar46 = fVar64 * fVar28 - fVar49 * fVar32;
            local_15a0 = CONCAT44(local_15a0._4_4_,fVar46);
            fVar38 = fVar29 * fVar32 - fVar64 * fVar59;
            fVar57 = fVar49 * fVar59 - fVar29 * fVar28;
            local_15a8 = CONCAT44(fVar38,fVar57);
            fVar26 = fVar38 * fVar38 + fVar57 * fVar57 + fVar46 * fVar46;
            fVar30 = SQRT(fVar26);
            if (NAN(fVar30)) {
              fVar30 = sqrtf(fVar26);
            }
            if (1e-10 < fVar30) {
              fVar30 = 1.0 / fVar30;
              fVar57 = fVar57 * fVar30;
              fVar38 = fVar38 * fVar30;
              fVar46 = fVar46 * fVar30;
            }
            else {
              fVar38 = local_1824;
              fVar46 = fVar62;
              fVar57 = fVar62;
            }
          }
          else {
            fVar46 = SQRT(fVar26);
            local_15a8 = CONCAT44(fVar30,fVar28);
            local_15a0 = local_1808;
            if (NAN(fVar46)) {
              fVar46 = sqrtf(fVar26);
            }
            if (1e-10 < fVar46) {
              fVar46 = 1.0 / fVar46;
              fVar57 = fVar28 * fVar46;
              fVar38 = fVar30 * fVar46;
              fVar46 = fVar46 * fVar54;
            }
            else {
              fVar38 = local_1824;
              fVar46 = fVar62;
              fVar57 = fVar62;
            }
            fVar54 = fVar49 * fVar57 - fVar64 * fVar38;
            local_15b0 = CONCAT44(local_15b0._4_4_,fVar54);
            fVar28 = fVar64 * fVar46 - fVar29 * fVar57;
            fVar35 = fVar29 * fVar38 - fVar49 * fVar46;
            local_15b8 = CONCAT44(fVar28,fVar35);
            fVar26 = fVar28 * fVar28 + fVar35 * fVar35 + fVar54 * fVar54;
            fVar30 = SQRT(fVar26);
            if (NAN(fVar30)) {
              fVar30 = sqrtf(fVar26);
            }
            if (1e-10 < fVar30) {
              fVar30 = 1.0 / fVar30;
              fVar32 = fVar35 * fVar30;
              fVar28 = fVar28 * fVar30;
              fVar59 = fVar54 * fVar30;
            }
            else {
              fVar28 = local_1824;
            }
          }
          uVar25 = uVar25 + 1;
          lVar18 = *(long *)(lVar14 + 0xb8) + lVar11;
          fVar26 = *(float *)(this + 0x2c0);
          lVar13 = *(long *)(lVar18 + 400);
          local_1590 = CONCAT44(local_1590._4_4_,
                                (*(float *)(lVar24 + 0xc) + *(float *)(lVar24 + 0x1c)) * 0.5 *
                                fVar26);
          local_1598 = CONCAT44((*(float *)(lVar24 + 8) + *(float *)(lVar24 + 0x18)) * 0.5 * fVar26,
                                (*(float *)(lVar24 + 4) + *(float *)(lVar24 + 0x14)) * 0.5 * fVar26)
          ;
        } while (uVar25 < (ulong)(*(long *)(lVar18 + 0x198) - lVar13 >> 3));
        lVar24 = 0;
        lVar13 = *(long *)(*(long *)(*(long *)(this + 0xa38) + 0x338) + 8);
        if (-1 < iVar6) {
          lVar11 = (long)iVar6;
          lVar24 = *(long *)(lVar13 + 0x240 + lVar11 * 0x248);
          if (lVar24 == 0) {
            do {
              lVar11 = (long)*(int *)(*(long *)(lVar14 + 0xb8) + 4 + lVar11 * 0x1c0);
              lVar24 = *(long *)(lVar13 + 0x240 + lVar11 * 0x248);
            } while (lVar24 == 0);
          }
        }
        fVar26 = *(float *)(lVar18 + 0x144);
        fVar30 = *(float *)(lVar18 + 0x148);
        fVar54 = *(float *)(lVar18 + 0x14c);
        local_1738 = CONCAT44(*(float *)(this + 0x9c) * fVar30 + *(float *)(this + 0x8c) * fVar26 +
                              *(float *)(this + 0xac) * fVar54,
                              *(float *)(this + 0x88) * fVar26 + *(float *)(this + 0x98) * fVar30 +
                              *(float *)(this + 0xa8) * fVar54);
        local_1820 = local_1820 & 0xffffffff00000000 |
                     (ulong)(uint)(fVar26 * *(float *)(this + 0x90) +
                                   fVar30 * *(float *)(this + 0xa0) +
                                  fVar54 * *(float *)(this + 0xb0));
        fVar26 = *(float *)(lVar18 + 0x15c);
        fVar30 = *(float *)(lVar18 + 0x160);
        fVar54 = *(float *)(lVar18 + 0x164);
        local_1638 = CONCAT44(*(float *)(this + 0x8c) * fVar26 + *(float *)(this + 0x9c) * fVar30 +
                              *(float *)(this + 0xac) * fVar54,
                              *(float *)(this + 0x88) * fVar26 + *(float *)(this + 0x98) * fVar30 +
                              *(float *)(this + 0xa8) * fVar54);
        local_1818 = local_1818 & 0xffffffff00000000 |
                     (ulong)(uint)(fVar54 * *(float *)(this + 0xb0) +
                                  fVar26 * *(float *)(this + 0x90) +
                                  fVar30 * *(float *)(this + 0xa0));
        local_15c0 = CONCAT44(local_15c0._4_4_,fVar29);
        local_15c8 = CONCAT44(fVar49,fVar64);
        local_15b8 = CONCAT44(fVar28,fVar32);
        local_15b0 = CONCAT44(local_15b0._4_4_,fVar59);
        local_15a8 = CONCAT44(fVar38,fVar57);
        local_15a0 = CONCAT44(local_15a0._4_4_,fVar46);
        local_1730 = local_1820;
        local_1630 = local_1818;
        uVar12 = rglPhysicsManager::ragdoll_add_bone
                           (rgl_physics_manager,*(undefined4 *)(this + 0x93f8),lVar24,lVar18 + 0x128
                            ,&local_1608,local_1788,&local_1798,local_15c8,local_15c0,local_15b8,
                            local_15b0,local_15a8,local_15a0,local_1598,local_1590,&local_1738,
                            lVar18 + 300,lVar18 + 0x130,&local_1638,lVar18 + 0x154,lVar18 + 0x158,
                            lVar18 + 0x16c,lVar18 + 0x170,iVar8,*(int *)(this + 0x2c) == 0);
        *(undefined8 *)(lVar13 + lVar17 + 0x240) = uVar12;
        uVar33 = *(uint *)(this + 0x120);
        *(undefined4 *)(this + 0x93e4) = 0;
        *(undefined4 *)(this + 0x93e8) = 0;
        *(undefined4 *)(this + 0x93ec) = 0;
        fVar46 = *(float *)(this + 0x9220);
        fVar26 = *(float *)(this + 0x9228);
        fVar38 = *(float *)(this + 0x9224);
        if (uVar33 != 0xffffffff) {
          lVar13 = (ulong)(uVar33 & 0xf) * 0x94c0 +
                   *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar33 >> 4) * 8);
          uVar12 = *(undefined8 *)(lVar13 + 0x9210);
          *(undefined8 *)(this + 0x93ec) = *(undefined8 *)(lVar13 + 0x9218);
          *(undefined8 *)(this + 0x93e4) = uVar12;
          fVar46 = fVar62;
          fVar26 = fVar62;
          fVar38 = fVar62;
        }
        lVar13 = *(long *)(*(long *)(this + 0xa38) + 0x338);
        fVar57 = *(float *)(lVar13 + 0xac);
        fVar28 = *(float *)(lVar13 + 0xb0);
        fVar59 = *(float *)(lVar13 + 0xb4);
        fVar32 = *(float *)(this + 0x98) * fVar28 + *(float *)(this + 0x88) * fVar57 +
                 *(float *)(this + 0xa8) * fVar59 + fVar46 + *local_1900;
        fVar62 = fVar26 + fVar57 * *(float *)(this + 0x90) + fVar28 * *(float *)(this + 0xa0) +
                          fVar59 * *(float *)(this + 0xb0) + local_1900[2];
        fVar57 = fVar38 + fVar59 * *(float *)(this + 0xac) +
                          fVar57 * *(float *)(this + 0x8c) + fVar28 * *(float *)(this + 0x9c) +
                 local_1900[1];
        lVar13 = lVar17 + *(long *)(lVar13 + 8);
        fVar26 = *(float *)(lVar13 + 0x108);
        this_00 = *(hkpEntity **)(lVar13 + 0x240);
        fVar38 = *(float *)(lVar13 + 0x10c);
        fVar46 = *(float *)(lVar13 + 0x110);
        fVar28 = *(float *)(lVar13 + 0xa0) * fVar38 + *(float *)(lVar13 + 0x90) * fVar26 +
                 *(float *)(lVar13 + 0xb0) * fVar46;
        uVar16 = local_1810 & 0xffffffff00000000;
        fVar59 = *(float *)(lVar13 + 0xac) * fVar46 +
                 *(float *)(lVar13 + 0x8c) * fVar26 + *(float *)(lVar13 + 0x9c) * fVar38;
        fVar38 = fVar26 * *(float *)(lVar13 + 0x88) + fVar38 * *(float *)(lVar13 + 0x98) +
                 fVar46 * *(float *)(lVar13 + 0xa8);
        uVar25 = local_1810 >> 0x20;
        fVar26 = *(float *)(this + 0x88) * fVar38 + fVar59 * *(float *)(this + 0x98) +
                 fVar28 * *(float *)(this + 0xa8) + *local_18f8;
        fVar46 = *(float *)(this + 0xac) * fVar28 +
                 *(float *)(this + 0x9c) * fVar59 + *(float *)(this + 0x8c) * fVar38 + local_18f8[1]
        ;
        fVar38 = *(float *)(this + 0x90) * fVar38 + *(float *)(this + 0xa0) * fVar59 +
                 *(float *)(this + 0xb0) * fVar28 + local_18f8[2];
        if (fVar32 < -50.0) {
          uVar33 = 0xc2480000;
        }
        else {
          uVar33 = (uint)fVar32 & -(uint)(fVar32 <= 50.0) | ~-(uint)(fVar32 <= 50.0) & 0x42480000;
        }
        if (fVar57 < -50.0) {
          uVar39 = 0xc2480000;
        }
        else {
          uVar39 = (uint)fVar57 & -(uint)(fVar57 <= 50.0) | ~-(uint)(fVar57 <= 50.0) & 0x42480000;
        }
        if (fVar62 < -50.0) {
          uVar36 = 0xc2480000;
        }
        else {
          uVar36 = (uint)fVar62 & -(uint)(fVar62 <= 50.0) | ~-(uint)(fVar62 <= 50.0) & 0x42480000;
        }
        if (fVar26 < -10.0) {
          uVar41 = 0xc1200000;
        }
        else {
          uVar41 = (uint)fVar26 & -(uint)(fVar26 <= 10.0) | ~-(uint)(fVar26 <= 10.0) & 0x41200000;
        }
        if (fVar46 < -10.0) {
          uVar65 = 0xc1200000;
        }
        else {
          uVar65 = (uint)fVar46 & -(uint)(fVar46 <= 10.0) | ~-(uint)(fVar46 <= 10.0) & 0x41200000;
        }
        if (fVar38 < -10.0) {
          uVar60 = 0xc1200000;
        }
        else {
          uVar60 = (uint)fVar38 & -(uint)(fVar38 <= 10.0) | ~-(uint)(fVar38 <= 10.0) & 0x41200000;
        }
        local_1810 = uVar16;
        if (this_00 != (hkpEntity *)0x0) {
          local_1778[0]._4_4_ = uVar39;
          local_1778[0]._0_4_ = uVar33;
          local_1778[0]._8_4_ = uVar36;
          local_1778[0]._12_4_ = *(undefined4 *)(this + 0x922c);
          hkpEntity::activate(this_00);
          hkpMotion::setLinearVelocity((hkpMotion *)(this_00 + 0x150),(hkVector4f *)local_1778);
          local_1778[0]._12_4_ = (int)uVar25;
          local_1778[0]._8_4_ = uVar60;
          local_1778[0]._4_4_ = uVar65;
          local_1778[0]._0_4_ = uVar41;
          hkpEntity::activate(this_00);
          hkpMotion::setAngularVelocity((hkpMotion *)(this_00 + 0x150),(hkVector4f *)local_1778);
        }
      }
      iVar8 = iVar8 + 1;
      lVar22 = lVar22 + 0x40;
      pfVar21 = pfVar21 + 0x10;
      lVar17 = lVar17 + 0x248;
      local_1900 = local_1900 + 4;
      local_18f8 = local_18f8 + 4;
      if (*(int *)(lVar14 + 0xac) <= iVar8) break;
      lVar13 = *(long *)(lVar14 + 0xb8);
      lVar24 = *(long *)(*(long *)(*(long *)(this + 0xa38) + 0x338) + 8);
    }
  }
  rglPhysicsManager::ragdoll_initialize_end
            ((rglPhysicsManager *)rgl_physics_manager,*(int *)(this + 0x93f8));
  if (0 < *(int *)(lVar14 + 0xac)) {
    iVar8 = 0;
    lVar13 = 0;
    do {
      lVar24 = lVar13 + *(long *)(*(long *)(*(long *)(this + 0xa38) + 0x338) + 8);
      if (*(long *)(lVar24 + 0x240) != 0) {
        fVar26 = *(float *)(this + 0x90);
        fVar38 = *(float *)(this + 0xa0);
        fVar46 = *(float *)(lVar24 + 0xb8);
        fVar57 = *(float *)(lVar24 + 0xbc);
        fVar28 = *(float *)(this + 0xb0);
        fVar59 = *(float *)(this + 0x8c);
        fVar32 = *(float *)(this + 0x9c);
        fVar62 = *(float *)(lVar24 + 0xc0);
        fVar49 = *(float *)(this + 0x88);
        fVar64 = *(float *)(this + 0x98);
        fVar29 = *(float *)(this + 0xa8);
        fVar30 = *(float *)(this + 0xac);
        local_17b8 = local_17b8 & 0xffffffff00000000;
        local_17b0 = local_17b0 & 0xffffffff00000000;
        local_17a8 = local_17a8 & 0xffffffff00000000;
        local_1598 = CONCAT44(fVar57 * fVar32 + fVar46 * fVar59 + fVar62 * fVar30 +
                              *(float *)(this + 0xbc),
                              fVar62 * fVar29 + fVar57 * fVar64 + fVar46 * fVar49 +
                              *(float *)(this + 0xb8));
        local_17c0 = local_17c0 & 0xffffffff00000000 |
                     (ulong)(uint)(fVar28 * fVar62 + fVar38 * fVar57 + fVar26 * fVar46 +
                                  *(float *)(this + 0xc0));
        fVar46 = *(float *)(lVar24 + 0xa8);
        fVar57 = *(float *)(lVar24 + 0xac);
        fVar62 = *(float *)(lVar24 + 0xb0);
        fVar54 = *(float *)(lVar24 + 0xa0);
        fStack_1614 = fVar32 * fVar57 + fVar59 * fVar46 + fVar30 * fVar62;
        local_1618 = fVar57 * fVar64 + fVar46 * fVar49 + fVar62 * fVar29;
        fVar35 = *(float *)(lVar24 + 0x9c);
        fVar43 = *(float *)(lVar24 + 0x98);
        fVar50 = *(float *)(lVar24 + 0x90);
        fStack_1624 = fVar30 * fVar54 + fVar32 * fVar35 + fVar59 * fVar43;
        fVar51 = *(float *)(lVar24 + 0x88);
        local_1628 = fVar43 * fVar49 + fVar35 * fVar64 + fVar54 * fVar29;
        fVar55 = *(float *)(lVar24 + 0x8c);
        local_1638 = CONCAT44(fVar30 * fVar50 + fVar32 * fVar55 + fVar59 * fVar51,
                              fVar50 * fVar29 + fVar55 * fVar64 + fVar51 * fVar49);
        local_1630 = CONCAT44((int)(local_17a8 >> 0x20),
                              fVar38 * fVar55 + fVar26 * fVar51 + fVar28 * fVar50);
        local_15c8 = local_1638;
        local_1620 = CONCAT44((int)(local_17b0 >> 0x20),
                              fVar28 * fVar54 + fVar38 * fVar35 + fVar26 * fVar43);
        local_15c0 = local_1630;
        local_15b8 = CONCAT44(fStack_1624,local_1628);
        local_1610 = CONCAT44((int)(local_17b8 >> 0x20),
                              fVar28 * fVar62 + fVar38 * fVar57 + fVar26 * fVar46);
        local_15b0 = local_1620;
        local_15a8 = CONCAT44(fStack_1614,local_1618);
        local_15a0 = local_1610;
        local_1590 = local_17c0;
        get_hk_vec((rglVec3 *)&local_1798);
        getHkQuat(local_1788);
        local_1748 = CONCAT44(uStack_1794,local_1798);
        uStack_1740 = uStack_1790;
        hkRotationf::set((hkRotationf *)local_1778,(hkQuaternionf *)local_1788);
        hkpRigidBody::setTransform
                  (*(hkTransformf **)
                    (*(long *)(*(long *)(*(long *)(this + 0xa38) + 0x338) + 8) + 0x240 + lVar13));
      }
      iVar8 = iVar8 + 1;
      lVar13 = lVar13 + 0x248;
    } while (iVar8 < *(int *)(lVar14 + 0xac));
  }
  if (((rgl_physics_manager._48_8_ != 0) && (uVar33 = *(uint *)(this + 0x938c), -1 < (int)uVar33))
     && (lVar14 = (ulong)(uVar33 & 0xf) * 0x94c0 +
                  *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar33 >> 4) * 8),
        *(long *)(lVar14 + 0xa38) != 0)) {
    local_1608 = 0x3f800000;
    local_1600 = local_1600 & 0xffffffff00000000;
    local_15f8 = 0x3f80000000000000;
    local_15f0 = local_15f0 & 0xffffffff00000000;
    local_15e8 = 0;
    local_15e0 = CONCAT44(local_15e0._4_4_,0x3f800000);
    local_15d8 = 0;
    local_15d0 = local_15d0 & 0xffffffff00000000;
    local_1798 = 0.01;
    fVar26 = *(float *)(lVar14 + 0x2c0);
    local_1788[0] = fVar26 * 0.2414;
    local_1738 = 0x3fa4f0d800000000;
    local_1730 = CONCAT44(local_1730._4_4_,0x3d75c290);
    local_1798 = (float)rglVec3::normalize((rglVec3 *)&local_1738);
    local_1798 = local_1798 * fVar26;
    local_1608 = local_1738;
    uVar12 = local_1608;
    local_1608._0_4_ = (float)local_1738;
    local_1600 = local_1730;
    uVar25 = local_1600;
    local_1608._4_4_ = (float)((ulong)local_1738 >> 0x20);
    local_1600._0_4_ = (float)local_1730;
    fVar28 = (float)local_1608 * local_15f8._4_4_ - local_1608._4_4_ * (float)local_15f8;
    fVar59 = (float)local_15f0 * local_1608._4_4_ - local_15f8._4_4_ * (float)local_1600;
    fVar38 = (float)local_15f8 * (float)local_1600 - (float)local_1608 * (float)local_15f0;
    fVar46 = fVar38 * fVar38 + fVar59 * fVar59 + fVar28 * fVar28;
    fVar57 = SQRT(fVar46);
    local_1608 = uVar12;
    local_1600 = uVar25;
    if (NAN(fVar57)) {
      fVar57 = sqrtf(fVar46);
    }
    if (fVar57 < 0.001) {
      local_15f0 = CONCAT44(local_15f0._4_4_,
                            local_1608._4_4_ * (float)local_15e8 -
                            (float)local_1608 * local_15e8._4_4_);
      local_15f8 = CONCAT44((float)local_15e0 * (float)local_1608 -
                            (float)local_1600 * (float)local_15e8,
                            local_15e8._4_4_ * (float)local_1600 -
                            (float)local_15e0 * local_1608._4_4_);
      rglVec3::normalize((rglVec3 *)&local_15f8);
      local_15e8 = CONCAT44((float)local_1600 * (float)local_15f8 -
                            (float)local_15f0 * (float)local_1608,
                            local_1608._4_4_ * (float)local_15f0 -
                            (float)local_1600 * local_15f8._4_4_);
      local_15e0 = CONCAT44(local_15e0._4_4_,
                            local_15f8._4_4_ * (float)local_1608 -
                            (float)local_15f8 * local_1608._4_4_);
      rglVec3::normalize((rglVec3 *)&local_15e8);
    }
    else {
      local_15e8 = CONCAT44(fVar38,fVar59);
      local_15e0 = (ulong)(uint)fVar28;
      rglVec3::normalize((rglVec3 *)&local_15e8);
      local_15f8 = CONCAT44((float)local_15e0 * (float)local_1608 -
                            (float)local_1600 * (float)local_15e8,
                            local_15e8._4_4_ * (float)local_1600 -
                            (float)local_15e0 * local_1608._4_4_);
      local_15f0 = CONCAT44(local_15f0._4_4_,
                            local_1608._4_4_ * (float)local_15e8 -
                            (float)local_1608 * local_15e8._4_4_);
      rglVec3::normalize((rglVec3 *)&local_15f8);
    }
    local_15d0 = CONCAT44(local_15d0._4_4_,fVar26 * 0.0);
    local_15d8 = CONCAT44(fVar26 * 0.54429996,fVar26 * 0.0);
    rglMatrix_frame::transform_to_parent((rglMatrix_frame *)&local_15c8);
    rglVec3::normalize((rglVec3 *)&local_15c8);
    rglVec3::normalize((rglVec3 *)&local_15b8);
    rglVec3::normalize((rglVec3 *)&local_15a8);
    auVar7._12_4_ = 0;
    auVar7._0_12_ = local_1778[0]._4_12_;
    local_1778[0] = auVar7 << 0x20;
    uVar12 = 0;
    lVar14 = rglPhysicsManager::create_body_with_capsule
                       ((rglPhysicsManager *)rgl_physics_manager,*(int *)(this + 0x93f8),local_1788,
                        &local_1798,(float *)local_1778,(rglMatrix_frame *)&local_15c8,
                        (rglMatrix_frame *)&local_1608,false);
    *(long *)(this + 0x9390) = lVar14;
    rglPhysicsManager::set_collidable_filter
              ((rglPhysicsManager *)rgl_physics_manager,lVar14 + 0x20,0xe,uVar12);
    hkpWorld::updateCollisionFilterOnEntity
              ((hkpWorld *)rgl_physics_manager._48_8_,*(undefined8 *)(this + 0x9390),0,1);
  }
  *(undefined4 *)(this + 0x93c0) = 1;
  this[0x93f4] = (Agent)0x0;
  this[0x93e0] = (Agent)0x1;
  this[0x93e1] = (Agent)0x1;
  *(undefined4 *)(*(long *)(*(long *)(this + 0xa38) + 0x338) + 0xa4) = 1;
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

