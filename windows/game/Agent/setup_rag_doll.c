// Agent::setup_rag_doll()  Windows 0x4a9d80

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __fastcall FUN_004a9d80(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  float *pfVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint uVar10;
  float *pfVar11;
  float **ppfVar12;
  float10 fVar13;
  float afStack_16f8 [12];
  undefined4 uStack_16c8;
  float *pfStack_16c4;
  float *apfStack_16c0 [3];
  int iStack_16b4;
  int iStack_16b0;
  float *pfStack_16ac;
  float *pfStack_16a8;
  float *pfStack_16a4;
  float *pfStack_16a0;
  undefined4 *puStack_169c;
  float *pfStack_1698;
  int **ppiStack_1694;
  int *piStack_167c;
  float local_1678;
  float local_1674;
  float local_1670;
  float local_166c;
  float local_1668;
  undefined4 local_1664;
  int local_1660;
  int *local_165c;
  float local_1658;
  int local_1654;
  float local_1650;
  int *local_164c;
  int local_1648;
  float local_1644;
  float local_1640;
  float local_163c;
  undefined4 uStack_1638;
  float local_1634;
  float local_1630;
  float local_162c;
  undefined4 local_1628;
  int local_1624;
  float local_1620;
  float local_161c;
  float local_1618;
  undefined4 local_1614;
  float local_1610 [4];
  float local_1600;
  float local_15fc;
  float local_15f8;
  int local_15f4;
  float local_15f0;
  float local_15ec;
  float local_15e8;
  undefined4 local_15e4;
  float local_15e0;
  float local_15dc;
  float local_15d8;
  undefined4 local_15d4;
  float local_15cc;
  int local_15c8;
  float local_15c4;
  float local_15c0;
  float local_15bc;
  undefined4 local_15b8;
  int local_15b4;
  float local_15b0;
  float local_15ac;
  float local_15a8;
  undefined4 local_15a4;
  float local_15a0;
  float local_159c;
  float local_1598;
  undefined4 local_1594;
  float local_1590;
  float local_158c;
  float local_1588;
  undefined4 local_1584;
  float local_1580;
  float local_157c;
  float local_1578;
  int local_1574;
  float local_1570;
  float local_156c;
  float local_1568;
  int local_1564;
  float fStack_1560;
  float fStack_155c;
  float fStack_1558;
  undefined4 uStack_1554;
  float local_1550;
  float local_154c;
  float local_1548;
  float local_1540;
  float local_153c;
  float local_1538;
  float local_1530;
  float local_152c;
  float local_1528;
  undefined4 local_1524;
  float local_1520;
  float local_151c;
  float local_1518;
  float local_1510;
  float local_150c;
  float local_1508;
  float local_1500;
  float local_14fc;
  float local_14f8;
  float local_14f0;
  float local_14ec;
  float local_14e8;
  undefined4 local_14e0 [12];
  float fStack_14b0;
  float fStack_14ac;
  float fStack_14a8;
  undefined4 uStack_14a4;
  float local_14a0;
  float local_149c;
  float local_1498;
  undefined4 local_1494;
  undefined1 local_1490 [64];
  undefined4 local_1450 [12];
  undefined1 auStack_1420 [16];
  float afStack_1410 [128];
  float afStack_1210 [128];
  undefined4 local_1010 [512];
  undefined4 auStack_810 [511];
  undefined4 uStack_14;
  
  uStack_14 = 0x4a9d90;
  ppiStack_1694 = (int **)0x4a9d9f;
  ppiStack_1694 = (int **)FUN_00429970();
  *(int ***)(param_1 + 0x6144) = ppiStack_1694;
  pfStack_1698 = (float *)0x4a9db0;
  FUN_004271b0();
  iVar6 = *(int *)(*(int *)(param_1 + 0x868) + 0x2d4);
  iVar3 = *(int *)(iVar6 + 8);
  if (*(float *)(iVar6 + 0x68) < 0.001) {
    *(undefined4 *)(iVar6 + 0x68) = 0x3dcccccd;
  }
  ppiStack_1694 = (int **)0x4a9ded;
  local_1654 = iVar3;
  FUN_0044dce0();
  iVar6 = *(int *)(iVar3 + 0xa0);
  if (0 < iVar6) {
    iVar2 = 0;
    do {
      local_1620 = 0.0;
      *(undefined4 *)((int)afStack_1210 + iVar2) = 0;
      local_161c = 0.0;
      local_1618 = 0.0;
      *(undefined4 *)((int)afStack_1210 + iVar2 + 4) = 0;
      local_15c4 = 0.0;
      local_15c0 = 0.0;
      *(undefined4 *)((int)afStack_1210 + iVar2 + 8) = 0;
      local_15bc = 0.0;
      *(undefined4 *)((int)afStack_1410 + iVar2) = 0;
      *(undefined4 *)((int)afStack_1410 + iVar2 + 4) = 0;
      *(undefined4 *)((int)afStack_1410 + iVar2 + 8) = 0;
      *(undefined4 *)((int)afStack_1210 + iVar2 + 0xc) = local_1614;
      *(undefined4 *)((int)afStack_1410 + iVar2 + 0xc) = local_15b8;
      iVar2 = iVar2 + 0x10;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  if (0 < *(int *)(iVar3 + 0xa0)) {
    local_1648 = *(int *)(iVar3 + 0xa8);
    local_1674 = *(float *)(iVar3 + 0xa0);
    local_164c = (int *)(local_1648 + 4);
    pfVar7 = (float *)(*(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 4) + 0xbc);
    iVar6 = 0;
    do {
      iVar2 = *local_164c;
      local_1670 = *(float *)(param_1 + 0xe4) * *pfVar7 +
                   *(float *)(param_1 + 0xc4) * pfVar7[-2] + *(float *)(param_1 + 0xd4) * pfVar7[-1]
                   + *(float *)(param_1 + 0xf4);
      local_166c = *(float *)(param_1 + 0xe8) * *pfVar7 +
                   *(float *)(param_1 + 200) * pfVar7[-2] + *(float *)(param_1 + 0xd8) * pfVar7[-1]
                   + *(float *)(param_1 + 0xf8);
      local_1668 = *(float *)(param_1 + 0xec) * *pfVar7 +
                   *(float *)(param_1 + 0xcc) * pfVar7[-2] + *(float *)(param_1 + 0xdc) * pfVar7[-1]
                   + *(float *)(param_1 + 0xfc);
      if (-1 < iVar2) {
        local_1658 = *(float *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 4);
        do {
          iVar3 = iVar2 * 0x21c;
          iVar4 = iVar3 + (int)local_1658;
          local_1590 = *(float *)(iVar4 + 0xbc) * *(float *)(param_1 + 0xe4) +
                       *(float *)(iVar3 + 0xb4 + (int)local_1658) * *(float *)(param_1 + 0xc4) +
                       *(float *)(iVar3 + 0xb8 + (int)local_1658) * *(float *)(param_1 + 0xd4) +
                       *(float *)(param_1 + 0xf4);
          local_158c = *(float *)(iVar4 + 0xbc) * *(float *)(param_1 + 0xe8) +
                       *(float *)(param_1 + 0xd8) * *(float *)(iVar4 + 0xb8) +
                       *(float *)(param_1 + 200) * *(float *)(iVar4 + 0xb4) +
                       *(float *)(param_1 + 0xf8);
          local_1588 = *(float *)(iVar4 + 0xbc) * *(float *)(param_1 + 0xec) +
                       *(float *)(iVar4 + 0xb4) * *(float *)(param_1 + 0xcc) +
                       *(float *)(iVar4 + 0xb8) * *(float *)(param_1 + 0xdc) +
                       *(float *)(param_1 + 0xfc);
          local_1580 = local_1670 - local_1590;
          local_157c = local_166c - local_158c;
          local_1578 = local_1668 - local_1588;
          local_15a0 = *(float *)(iVar4 + 0xa4) * *(float *)(iVar4 + 0x10c) +
                       *(float *)(iVar4 + 0x104) * *(float *)(iVar4 + 0x84) +
                       *(float *)(iVar4 + 0x94) * *(float *)(iVar4 + 0x108);
          local_159c = *(float *)(iVar4 + 0xa8) * *(float *)(iVar4 + 0x10c) +
                       *(float *)(iVar4 + 0x98) * *(float *)(iVar4 + 0x108) +
                       *(float *)(iVar4 + 0x88) * *(float *)(iVar4 + 0x104);
          local_1598 = *(float *)(iVar4 + 0xac) * *(float *)(iVar4 + 0x10c) +
                       *(float *)(iVar4 + 0x9c) * *(float *)(iVar4 + 0x108) +
                       *(float *)(iVar4 + 0x8c) * *(float *)(iVar4 + 0x104);
          local_15b0 = local_159c * *(float *)(param_1 + 0x94) +
                       local_15a0 * *(float *)(param_1 + 0x84) +
                       local_1598 * *(float *)(param_1 + 0xa4);
          local_15ac = *(float *)(param_1 + 0xa8) * local_1598 +
                       local_15a0 * *(float *)(param_1 + 0x88) +
                       *(float *)(param_1 + 0x98) * local_159c;
          local_15a8 = *(float *)(param_1 + 0x8c) * local_15a0 +
                       *(float *)(param_1 + 0x9c) * local_159c +
                       *(float *)(param_1 + 0xac) * local_1598;
          local_1570 = local_1578 * local_15ac - local_157c * local_15a8;
          local_156c = local_1580 * local_15a8 - local_15b0 * local_1578;
          local_1568 = local_15b0 * local_157c - local_1580 * local_15ac;
          *(float *)((int)afStack_1210 + iVar6) = *(float *)((int)afStack_1210 + iVar6) + local_1570
          ;
          *(float *)((int)afStack_1210 + iVar6 + 4) =
               *(float *)((int)afStack_1210 + iVar6 + 4) + local_156c;
          *(float *)((int)afStack_1210 + iVar6 + 8) =
               *(float *)((int)afStack_1210 + iVar6 + 8) + local_1568;
          *(float *)((int)afStack_1410 + iVar6) = local_15b0 + *(float *)((int)afStack_1410 + iVar6)
          ;
          *(float *)((int)afStack_1410 + iVar6 + 4) =
               *(float *)((int)afStack_1410 + iVar6 + 4) + local_15ac;
          *(float *)((int)afStack_1410 + iVar6 + 8) =
               local_15a8 + *(float *)((int)afStack_1410 + iVar6 + 8);
          do {
            iVar2 = *(int *)(iVar2 * 0x198 + 4 + local_1648);
            if (iVar2 < 0) {
              iVar3 = local_1654;
              goto LAB_004aa278;
            }
            iVar3 = iVar2 * 0x198 + 0x178 + local_1648;
          } while ((*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) & 0xfffffffcU) == 0);
        } while( true );
      }
LAB_004aa278:
      local_164c = local_164c + 0x66;
      pfVar7 = pfVar7 + 0x87;
      iVar6 = iVar6 + 0x10;
      local_1674 = (float)((int)local_1674 + -1);
    } while (local_1674 != 0.0);
  }
  local_15b4 = 0;
  if (0 < *(int *)(iVar3 + 0xa0)) {
    local_164c = (int *)0x0;
    local_1660 = 0;
    local_1674 = 0.0;
    local_1624 = 0;
    do {
      iVar2 = local_1624;
      local_15c8 = *(int *)(*(int *)(iVar3 + 0xa8) + 4 + local_1660);
      iVar6 = *(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 4);
      if (local_15c8 < 0) {
        ppiStack_1694 = (int **)(iVar6 + 0x84 + (int)local_164c);
        pfStack_1698 = (float *)local_1490;
        puStack_169c = (undefined4 *)0x4aa4a8;
        puVar5 = (undefined4 *)FUN_00417920();
        puVar9 = (undefined4 *)((int)local_1010 + iVar2);
        for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar9 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar9 = puVar9 + 1;
        }
        ppiStack_1694 = (int **)0x4aa4c1;
        FUN_0040f340();
        ppiStack_1694 = (int **)0x4aa4d6;
        FUN_0040f340();
        ppiStack_1694 = (int **)0x4aa4e0;
        FUN_0040f340();
        ppiStack_1694 = (int **)(*(int *)(local_1654 + 0xa8) + 0xc + local_1660);
        pfStack_1698 = (float *)local_1490;
        puStack_169c = (undefined4 *)0x4aa508;
        puVar5 = (undefined4 *)FUN_00417920();
        puVar9 = local_14e0;
        for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar9 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar9 = puVar9 + 1;
        }
        ppiStack_1694 = (int **)0x4aa524;
        FUN_0040f340();
        ppiStack_1694 = (int **)0x4aa532;
        FUN_0040f340();
        ppiStack_1694 = (int **)0x4aa540;
        FUN_0040f340();
        puVar5 = local_14e0;
      }
      else {
        ppiStack_1694 = (int **)(iVar6 + 0x44 + (int)local_164c);
        pfStack_1698 = (float *)local_1490;
        puStack_169c = (undefined4 *)0x4aa310;
        puVar5 = (undefined4 *)FUN_00417920();
        local_1648 = *(int *)(local_1654 + 0xa8);
        puVar9 = (undefined4 *)((int)local_1010 + iVar2);
        for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar9 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar9 = puVar9 + 1;
        }
        puVar5 = (undefined4 *)(local_1660 + 0xc + local_1648);
        puVar9 = local_1450;
        for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar9 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar9 = puVar9 + 1;
        }
        local_1650 = (float)local_15c8;
        iVar6 = local_15c8 * 0x198;
        local_165c = (int *)(iVar6 + local_1648);
        if ((*(int *)(iVar6 + 0x180 + local_1648) - *(int *)(iVar6 + 0x17c + local_1648) &
            0xfffffffcU) == 0) {
          do {
            ppiStack_1694 = (int **)local_1450;
            pfStack_1698 = (float *)local_1490;
            puStack_169c = (undefined4 *)0x4aa38d;
            puVar5 = (undefined4 *)FUN_00417920();
            local_1650 = (float)local_165c[1];
            iVar6 = (int)local_1650 * 0x198;
            puVar9 = local_1450;
            for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
              *puVar9 = *puVar5;
              puVar5 = puVar5 + 1;
              puVar9 = puVar9 + 1;
            }
            local_165c = (int *)(iVar6 + local_1648);
          } while ((*(int *)(iVar6 + 0x180 + local_1648) - *(int *)(iVar6 + 0x17c + local_1648) &
                   0xfffffffcU) == 0);
        }
        puVar5 = local_1450;
        puVar9 = local_14e0;
        for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar9 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar9 = puVar9 + 1;
        }
        ppiStack_1694 = &local_165c;
        local_165c = (int *)(*(float *)(local_1660 + 0x128 + local_1648) * 0.017453292);
        pfStack_1698 = (float *)0x4aa40b;
        FUN_00423c90();
        iVar3 = local_1654;
        iVar6 = local_1660;
        ppiStack_1694 = &local_165c;
        local_165c = (int *)(*(float *)(*(int *)(local_1654 + 0xa8) + 300 + local_1660) *
                            0.017453292);
        pfStack_1698 = (float *)0x4aa43b;
        FUN_00423dd0();
        ppiStack_1694 = &local_165c;
        local_165c = (int *)(*(float *)(*(int *)(iVar3 + 0xa8) + 0x130 + iVar6) * 0.017453292);
        pfStack_1698 = (float *)0x4aa463;
        FUN_00423f10();
        ppiStack_1694 = (int **)local_14e0;
        pfStack_1698 = (float *)local_1490;
        puStack_169c = (undefined4 *)0x4aa486;
        puVar5 = (undefined4 *)FUN_00417920();
      }
      local_1648 = *(int *)(local_1654 + 0xa8);
      puVar9 = (undefined4 *)((int)auStack_810 + local_1624);
      for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar9 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar9 = puVar9 + 1;
      }
      local_1650 = (float)(local_1660 + 0x178 + local_1648);
      if ((*(int *)(local_1660 + 0x180 + local_1648) - *(int *)(local_1660 + 0x17c + local_1648) &
          0xfffffffcU) != 0) {
        ppiStack_1694 = (int **)local_1490;
        local_1530 = 0.0;
        local_152c = 0.0;
        local_1528 = 0.0;
        pfStack_1698 = (float *)0x4aa5b6;
        pfVar7 = (float *)FUN_00414630();
        local_15d8 = local_1528;
        local_15dc = local_152c;
        pfVar11 = local_1610;
        for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
          *pfVar11 = *pfVar7;
          pfVar7 = pfVar7 + 1;
          pfVar11 = pfVar11 + 1;
        }
        local_15cc = 0.01;
        local_1658 = 0.0;
        local_15e0 = local_1530;
        uVar10 = 0;
        local_15d4 = local_1524;
        if (*(int *)((int)local_1650 + 8) - *(int *)((int)local_1650 + 4) >> 2 != 0) {
          local_165c = (int *)(local_1660 + 0x17c + local_1648);
          do {
            iVar6 = *(int *)(*local_165c + uVar10 * 4);
            local_1658 = *(float *)(iVar6 + 0x24) * *(float *)(param_1 + 0x288);
            local_15c4 = *(float *)(iVar6 + 0x14) - *(float *)(iVar6 + 4);
            local_15c0 = *(float *)(iVar6 + 0x18) - *(float *)(iVar6 + 8);
            local_15bc = *(float *)(iVar6 + 0x1c) - *(float *)(iVar6 + 0xc);
            ppiStack_1694 = (int **)0x4aa687;
            fVar13 = (float10)FUN_0040f340();
            local_15cc = (float)(fVar13 * (float10)*(float *)(param_1 + 0x288));
            local_1610[1] = local_15c0;
            local_1610[0] = local_15c4;
            local_1610[2] = local_15bc;
            local_1610[3] = (float)local_15b8;
            local_1620 = local_15c0 * local_15f8 - local_15bc * local_15fc;
            local_161c = local_1600 * local_15bc - local_15c4 * local_15f8;
            local_1618 = local_15c4 * local_15fc - local_1600 * local_15c0;
            local_1678 = local_1618 * local_1618 + local_1620 * local_1620 + local_161c * local_161c
            ;
            if (0.001 <= local_1678) {
              local_15e4 = local_1614;
              ppiStack_1694 = (int **)0x4aa8d4;
              local_15f0 = local_1620;
              local_15ec = local_161c;
              local_15e8 = local_1618;
              FUN_0040f340();
              local_1600 = local_1610[2] * local_15ec - local_1610[1] * local_15e8;
              local_15f4 = local_1574;
              local_15fc = local_1610[0] * local_15e8 - local_15f0 * local_1610[2];
              local_15f8 = local_15f0 * local_1610[1] - local_1610[0] * local_15ec;
              local_1580 = local_1600;
              local_157c = local_15fc;
              local_1578 = local_15f8;
            }
            else {
              local_1600 = local_15ec * local_15bc - local_15e8 * local_15c0;
              local_15f4 = local_1564;
              local_15fc = local_15e8 * local_15c4 - local_15f0 * local_15bc;
              local_15f8 = local_15f0 * local_15c0 - local_15c4 * local_15ec;
              ppiStack_1694 = (int **)0x4aa7ed;
              local_1570 = local_1600;
              local_156c = local_15fc;
              local_1568 = local_15f8;
              FUN_0040f340();
              local_15f0 = local_1610[1] * local_15f8 - local_15fc * local_1610[2];
              local_15e4 = local_15a4;
              local_15ec = local_1600 * local_1610[2] - local_1610[0] * local_15f8;
              local_15e8 = local_1610[0] * local_15fc - local_1610[1] * local_1600;
              local_15b0 = local_15f0;
              local_15ac = local_15ec;
              local_15a8 = local_15e8;
            }
            ppiStack_1694 = (int **)0x4aa97d;
            FUN_0040f340();
            uVar10 = uVar10 + 1;
            local_1520 = *(float *)(iVar6 + 4) + *(float *)(iVar6 + 0x14);
            local_151c = *(float *)(iVar6 + 0x18) + *(float *)(iVar6 + 8);
            local_1518 = *(float *)(iVar6 + 0x1c) + *(float *)(iVar6 + 0xc);
            local_1500 = local_1520 * 0.5;
            local_14fc = local_151c * 0.5;
            local_14f8 = local_1518 * 0.5;
            local_15a0 = local_1500 * *(float *)(param_1 + 0x288);
            local_15e0 = local_15a0;
            local_159c = *(float *)(param_1 + 0x288) * local_14fc;
            local_15d4 = local_1594;
            local_15dc = local_159c;
            local_1598 = *(float *)(param_1 + 0x288) * local_14f8;
            local_15d8 = local_1598;
          } while (uVar10 < (uint)(*(int *)((int)local_1650 + 8) - *(int *)((int)local_1650 + 4) >>
                                  2));
        }
        uVar8 = 0;
        if (-1 < local_15c8) {
          iVar6 = *(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 4);
          if (*(int *)(local_15c8 * 0x21c + 0x218 + iVar6) == 0) {
            do {
              local_15c8 = *(int *)(local_15c8 * 0x198 + 4 + local_1648);
            } while (*(int *)(local_15c8 * 0x21c + 0x218 +
                             *(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 4)) == 0);
          }
          uVar8 = *(undefined4 *)(local_15c8 * 0x21c + 0x218 + iVar6);
        }
        iVar6 = *(int *)(local_1654 + 0xa8) + local_1660;
        local_1550 = *(float *)(param_1 + 0xa4) * *(float *)(iVar6 + 0x140) +
                     *(float *)(param_1 + 0x84) * *(float *)(iVar6 + 0x138) +
                     *(float *)(param_1 + 0x94) * *(float *)(iVar6 + 0x13c);
        local_154c = *(float *)(param_1 + 0xa8) * *(float *)(iVar6 + 0x140) +
                     *(float *)(param_1 + 0x88) * *(float *)(iVar6 + 0x138) +
                     *(float *)(param_1 + 0x98) * *(float *)(iVar6 + 0x13c);
        local_1548 = *(float *)(param_1 + 0xac) * *(float *)(iVar6 + 0x140) +
                     *(float *)(param_1 + 0x8c) * *(float *)(iVar6 + 0x138) +
                     *(float *)(param_1 + 0x9c) *
                     *(float *)(*(int *)(local_1654 + 0xa8) + 0x13c + local_1660);
        local_1650 = *(float *)(param_1 + 0xac) * *(float *)(iVar6 + 0x158) +
                     *(float *)(param_1 + 0x9c) * *(float *)(iVar6 + 0x154) +
                     *(float *)(param_1 + 0x8c) * *(float *)(iVar6 + 0x150);
        local_1678 = *(float *)(param_1 + 0xa8) * *(float *)(iVar6 + 0x158) +
                     *(float *)(param_1 + 0x98) * *(float *)(iVar6 + 0x154) +
                     *(float *)(param_1 + 0x88) * *(float *)(iVar6 + 0x150);
        iStack_16b4 = *(int *)(local_1654 + 0xa8) + local_1660;
        ppiStack_1694 = (int **)(uint)(*(int *)(param_1 + 0x28) == 0);
        local_1540 = *(float *)(param_1 + 0xa4) * *(float *)(iVar6 + 0x158) +
                     *(float *)(param_1 + 0x84) * *(float *)(iVar6 + 0x150) +
                     *(float *)(param_1 + 0x94) * *(float *)(iVar6 + 0x154);
        pfStack_1698 = (float *)local_15b4;
        local_153c = local_1678;
        puStack_169c = (undefined4 *)(iStack_16b4 + 0x164);
        local_1538 = local_1650;
        pfStack_16a0 = (float *)(iStack_16b4 + 0x160);
        pfStack_16a4 = (float *)(iStack_16b4 + 0x14c);
        pfStack_16a8 = (float *)(iStack_16b4 + 0x148);
        pfStack_16ac = &local_1540;
        iStack_16b0 = iStack_16b4 + 0x124;
        iStack_16b4 = iStack_16b4 + 0x120;
        apfStack_16c0[2] = &local_1550;
        pfVar7 = local_1610;
        pfVar11 = afStack_16f8;
        for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
          *pfVar11 = *pfVar7;
          pfVar7 = pfVar7 + 1;
          pfVar11 = pfVar11 + 1;
        }
        uVar8 = FUN_004279d0(*(undefined4 *)(param_1 + 0x6144),uVar8,local_1660 + 0x11c + local_1648
                             ,local_14e0,&local_1658,&local_15cc);
        fVar1 = local_1674;
        local_1590 = 0.0;
        local_158c = 0.0;
        *(undefined4 *)
         (*(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 4) + 0x218 + (int)local_164c) =
             uVar8;
        local_1588 = 0.0;
        local_1634 = *(float *)(param_1 + 0x5f78);
        local_1630 = *(float *)(param_1 + 0x5f7c);
        local_162c = *(float *)(param_1 + 0x5f80);
        local_1628 = *(undefined4 *)(param_1 + 0x5f84);
        *(undefined4 *)(param_1 + 0x6130) = 0;
        *(undefined4 *)(param_1 + 0x6134) = 0;
        *(undefined4 *)(param_1 + 0x6138) = 0;
        uVar10 = *(uint *)(param_1 + 0x114);
        *(undefined4 *)(param_1 + 0x613c) = local_1584;
        if (uVar10 != 0xffffffff) {
          local_1670 = 0.0;
          local_166c = 0.0;
          local_1668 = 0.0;
          puVar5 = (undefined4 *)
                   (*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar10 >> 4) * 4) + 0x5f68 +
                   (uVar10 & 0xf) * 0x6200);
          *(undefined4 *)(param_1 + 0x6130) = *puVar5;
          *(undefined4 *)(param_1 + 0x6134) = puVar5[1];
          *(undefined4 *)(param_1 + 0x6138) = puVar5[2];
          *(undefined4 *)(param_1 + 0x613c) = puVar5[3];
          local_1634 = 0.0;
          local_1630 = 0.0;
          local_162c = 0.0;
          local_1628 = local_1664;
        }
        iVar6 = *(int *)(*(int *)(param_1 + 0x868) + 0x2d4);
        local_14f0 = *(float *)(param_1 + 0xa4) * *(float *)(iVar6 + 0x88) +
                     *(float *)(param_1 + 0x84) * *(float *)(iVar6 + 0x80) +
                     *(float *)(param_1 + 0x94) * *(float *)(iVar6 + 0x84);
        local_14ec = *(float *)(param_1 + 0xa8) * *(float *)(iVar6 + 0x88) +
                     *(float *)(param_1 + 0x88) * *(float *)(iVar6 + 0x80) +
                     *(float *)(param_1 + 0x98) * *(float *)(iVar6 + 0x84);
        iVar3 = *(int *)(iVar6 + 4);
        iVar2 = *(int *)((int)local_164c + iVar3 + 0x218);
        local_14e8 = *(float *)(param_1 + 0xac) * *(float *)(iVar6 + 0x88) +
                     *(float *)(param_1 + 0x8c) * *(float *)(iVar6 + 0x80) +
                     *(float *)(param_1 + 0x9c) * *(float *)(iVar6 + 0x84);
        local_1634 = *(float *)((int)afStack_1210 + (int)local_1674) + local_14f0 + local_1634;
        local_1630 = *(float *)((int)afStack_1210 + (int)local_1674 + 4) + local_1630 + local_14ec;
        local_162c = local_162c + local_14e8 + *(float *)((int)afStack_1210 + (int)local_1674 + 8);
        local_1510 = *(float *)((int)local_164c + iVar3 + 0xa4) *
                     *(float *)((int)local_164c + iVar3 + 0x10c) +
                     *(float *)((int)local_164c + iVar3 + 0x104) *
                     *(float *)((int)local_164c + iVar3 + 0x84) +
                     *(float *)((int)local_164c + iVar3 + 0x94) *
                     *(float *)((int)local_164c + iVar3 + 0x108);
        local_150c = *(float *)((int)local_164c + iVar3 + 0xa8) *
                     *(float *)((int)local_164c + iVar3 + 0x10c) +
                     *(float *)((int)local_164c + iVar3 + 0x88) *
                     *(float *)((int)local_164c + iVar3 + 0x104) +
                     *(float *)((int)local_164c + iVar3 + 0x98) *
                     *(float *)((int)local_164c + iVar3 + 0x108);
        local_1508 = *(float *)((int)local_164c + iVar3 + 0xac) *
                     *(float *)((int)local_164c + iVar3 + 0x10c) +
                     *(float *)((int)local_164c + iVar3 + 0x8c) *
                     *(float *)((int)local_164c + iVar3 + 0x104) +
                     *(float *)((int)local_164c + iVar3 + 0x9c) *
                     *(float *)((int)local_164c + iVar3 + 0x108);
        local_1644 = *(float *)((int)afStack_1410 + (int)local_1674) +
                     local_1510 * *(float *)(param_1 + 0x84) +
                     local_150c * *(float *)(param_1 + 0x94) +
                     local_1508 * *(float *)(param_1 + 0xa4);
        local_1640 = *(float *)((int)afStack_1410 + (int)local_1674 + 4) +
                     *(float *)(param_1 + 0xa8) * local_1508 +
                     *(float *)(param_1 + 0x98) * local_150c +
                     *(float *)(param_1 + 0x88) * local_1510;
        local_163c = *(float *)((int)afStack_1410 + (int)local_1674 + 8) +
                     local_1510 * *(float *)(param_1 + 0x8c) +
                     *(float *)(param_1 + 0x9c) * local_150c +
                     *(float *)(param_1 + 0xac) * local_1508;
        if (-50.0 <= local_1634) {
          if (50.0 < local_1634) {
            local_1634 = 50.0;
          }
        }
        else {
          local_1634 = -50.0;
        }
        if (-50.0 <= local_1630) {
          if (50.0 < local_1630) {
            local_1630 = 50.0;
          }
        }
        else {
          local_1630 = -50.0;
        }
        if (-50.0 <= local_162c) {
          if (50.0 < local_162c) {
            local_162c = 50.0;
          }
        }
        else {
          local_162c = -50.0;
        }
        if (-10.0 <= local_1644) {
          if (10.0 < local_1644) {
            local_1644 = 10.0;
          }
        }
        else {
          local_1644 = -10.0;
        }
        if (-10.0 <= local_1640) {
          if (10.0 < local_1640) {
            local_1640 = 10.0;
          }
        }
        else {
          local_1640 = -10.0;
        }
        if (-10.0 <= local_163c) {
          if (10.0 < local_163c) {
            local_163c = 10.0;
          }
        }
        else {
          local_163c = -10.0;
        }
        local_1674 = fVar1;
        if (iVar2 != 0) {
          local_14a0 = local_1634;
          local_149c = local_1630;
          local_1498 = local_162c;
          local_1494 = local_1628;
          ppiStack_1694 = (int **)0x4ab179;
          FUN_006a39a0();
          local_1678 = (float)(iVar2 + 0xe0);
          ppiStack_1694 = (int **)&local_14a0;
          pfStack_1698 = (float *)0x4ab196;
          (**(code **)(*(int *)(iVar2 + 0xe0) + 0x40))();
          local_1564 = local_1648;
          fStack_1560 = local_1644;
          fStack_155c = local_1640;
          fStack_1558 = local_163c;
          pfStack_1698 = (float *)0x4ab1c9;
          FUN_006a39a0();
          pfStack_1698 = (float *)&local_1564;
          puStack_169c = (undefined4 *)0x4ab1dc;
          (**(code **)(*piStack_167c + 0x44))();
          local_1674 = fVar1;
        }
      }
      local_1624 = local_1624 + 0x40;
      local_1660 = local_1660 + 0x198;
      local_164c = local_164c + 0x87;
      local_15b4 = local_15b4 + 1;
      local_1674 = (float)((int)local_1674 + 0x10);
      iVar3 = local_1654;
    } while (local_15b4 < *(int *)(local_1654 + 0xa0));
  }
  ppiStack_1694 = *(int ***)(param_1 + 0x6144);
  pfStack_1698 = (float *)0x4ab230;
  FUN_004266c0();
  local_1658 = 0.0;
  if (0 < *(int *)(iVar3 + 0xa0)) {
    local_1674 = 0.0;
    do {
      if (*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 4) + 0x218 +
                  (int)local_1674) != 0) {
        ppiStack_1694 =
             (int **)(*(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 4) + 0x84 +
                     (int)local_1674);
        pfStack_1698 = (float *)local_1450;
        puStack_169c = (undefined4 *)0x4ab287;
        FUN_00417920();
        ppiStack_1694 = (int **)auStack_1420;
        pfStack_1698 = &fStack_1560;
        puStack_169c = (undefined4 *)0x4ab29c;
        FUN_004265c0();
        puVar5 = local_1450;
        ppfVar12 = apfStack_16c0;
        for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
          *ppfVar12 = (float *)*puVar5;
          puVar5 = puVar5 + 1;
          ppfVar12 = ppfVar12 + 1;
        }
        pfStack_16c4 = &local_1550;
        uStack_16c8 = 0x4ab2bc;
        FUN_00426600();
        ppiStack_1694 = (int **)&local_1550;
        fStack_14b0 = fStack_1560;
        fStack_14ac = fStack_155c;
        fStack_14a8 = fStack_1558;
        uStack_14a4 = uStack_1554;
        pfStack_1698 = (float *)0x4ab30b;
        FUN_006484d0();
        ppiStack_1694 = (int **)local_14e0;
        pfStack_1698 = (float *)0x4ab332;
        FUN_006afc90();
        iVar3 = local_1654;
      }
      local_1658 = (float)((int)local_1658 + 1);
      local_1674 = (float)((int)local_1674 + 0x21c);
    } while ((int)local_1658 < *(int *)(iVar3 + 0xa0));
  }
  if (((DAT_00a6f3a8 != 0) && (uVar10 = *(uint *)(param_1 + 0x60e4), -1 < (int)uVar10)) &&
     (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar10 >> 4) * 4) + 0x868 +
              (uVar10 & 0xf) * 0x6200) != 0)) {
    ppiStack_1694 = (int **)local_1490;
    local_1670 = 0.0;
    local_166c = 0.0;
    local_1668 = 0.0;
    pfStack_1698 = (float *)0x4ab3b6;
    pfVar7 = (float *)FUN_00414630();
    iVar6 = DAT_008b829c;
    pfVar11 = local_1610;
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pfVar11 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      pfVar11 = pfVar11 + 1;
    }
    local_1658 = 0.01;
    uVar10 = *(uint *)(param_1 + 0x60e4);
    local_15e0 = local_1670;
    local_15d4 = local_1664;
    local_15dc = local_166c;
    local_15d8 = local_1668;
    local_1674 = *(float *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar10 >> 4) * 4) + 0x288 +
                           (uVar10 & 0xf) * 0x6200);
    local_15cc = local_1674 * 0.2414;
    local_1644 = 0.0;
    local_1640 = 1.2886;
    local_163c = 0.060000002;
    ppiStack_1694 = (int **)0x4ab469;
    fVar13 = (float10)FUN_0040f340();
    local_1658 = (float)(fVar13 * (float10)local_1674);
    local_1610[0] = local_1644;
    local_1610[1] = local_1640;
    local_1610[2] = local_163c;
    local_1610[3] = (float)uStack_1638;
    local_1620 = local_1640 * local_15f8 - local_163c * local_15fc;
    local_161c = local_1600 * local_163c - local_1644 * local_15f8;
    local_1618 = local_15fc * local_1644 - local_1640 * local_1600;
    local_1678 = local_1618 * local_1618 + local_1620 * local_1620 + local_161c * local_161c;
    ppiStack_1694 = (int **)0x4ab517;
    fVar13 = (float10)FUN_00623ff0();
    local_1678 = (float)fVar13;
    if (0.001 <= local_1678) {
      local_15f0 = local_1620;
      local_15ec = local_161c;
      local_15e8 = local_1618;
      local_15e4 = local_1614;
      ppiStack_1694 = (int **)0x4ab685;
      FUN_0040f340();
      local_1670 = local_1610[2] * local_15ec - local_1610[1] * local_15e8;
      local_15f4 = local_1664;
      local_166c = local_1610[0] * local_15e8 - local_15f0 * local_1610[2];
      local_1668 = local_15f0 * local_1610[1] - local_1610[0] * local_15ec;
      local_1600 = local_1670;
      local_15fc = local_166c;
      local_15f8 = local_1668;
    }
    else {
      local_1670 = local_163c * local_15ec - local_1640 * local_15e8;
      local_15f4 = local_1664;
      local_166c = local_1644 * local_15e8 - local_15f0 * local_163c;
      local_1668 = local_15f0 * local_1640 - local_1644 * local_15ec;
      ppiStack_1694 = (int **)0x4ab5b9;
      local_1600 = local_1670;
      local_15fc = local_166c;
      local_15f8 = local_1668;
      FUN_0040f340();
      local_1670 = local_1610[1] * local_15f8 - local_15fc * local_1610[2];
      local_15e4 = local_1664;
      local_166c = local_1600 * local_1610[2] - local_1610[0] * local_15f8;
      local_1668 = local_1610[0] * local_15fc - local_1610[1] * local_1600;
      local_15f0 = local_1670;
      local_15ec = local_166c;
      local_15e8 = local_1668;
    }
    ppiStack_1694 = (int **)0x4ab719;
    FUN_0040f340();
    local_1678 = 0.0;
    local_1550 = 0.0;
    local_1548 = 0.0;
    local_1540 = 0.0;
    local_1538 = 0.0;
    local_1670 = local_1674 * 0.0;
    local_166c = local_1674 * 0.54429996;
    local_15d4 = local_1664;
    local_1668 = local_1674 * 0.0;
    ppiStack_1694 =
         (int **)(*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(iVar6 + 0x20) + (uVar10 >> 4) * 4) +
                                             0x868 + (uVar10 & 0xf) * 0x6200) + 0x2d4) + 4) + 0x84);
    pfStack_1698 = (float *)local_14e0;
    puStack_169c = (undefined4 *)0x4ab801;
    local_15e0 = local_1670;
    local_15dc = local_166c;
    local_15d8 = local_1668;
    FUN_00417920();
    ppiStack_1694 = (int **)0x4ab80d;
    FUN_0040f340();
    ppiStack_1694 = (int **)0x4ab81b;
    FUN_0040f340();
    ppiStack_1694 = (int **)0x4ab829;
    FUN_0040f340();
    ppiStack_1694 = (int **)0x0;
    pfStack_1698 = local_1610;
    local_1678 = 0.0;
    puStack_169c = local_14e0;
    pfStack_16a0 = &local_1678;
    pfStack_16ac = *(float **)(param_1 + 0x6144);
    pfStack_16a4 = &local_1658;
    pfStack_16a8 = &local_15cc;
    iStack_16b0 = 0x4ab866;
    iVar6 = FUN_00429270();
    *(int *)(param_1 + 0x60e8) = iVar6;
    ppiStack_1694 = (int **)0xe;
    pfStack_1698 = (float *)(iVar6 + 0x10);
    puStack_169c = (undefined4 *)0x4ab87c;
    FUN_004268a0();
    puStack_169c = *(undefined4 **)(param_1 + 0x60e8);
    ppiStack_1694 = (int **)0x1;
    pfStack_1698 = (float *)0x0;
    pfStack_16a0 = (float *)0x4ab892;
    FUN_006a9260();
  }
  *(undefined4 *)(param_1 + 0x610c) = 1;
  *(undefined1 *)(param_1 + 0x6140) = 0;
  *(undefined1 *)(param_1 + 0x612c) = 1;
  *(undefined1 *)(param_1 + 0x612d) = 1;
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 0x78) = 1;
  return;
}

