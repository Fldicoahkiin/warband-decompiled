// Agent::setup_rag_doll()  macOS 0x100aa3b7a

void FUN_100aa3b7a(long param_1)

{
  uint *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong *puVar4;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  ulong *puVar8;
  void *pvVar9;
  long *plVar10;
  undefined8 *puVar11;
  long *plVar12;
  uint uVar13;
  float *pfVar14;
  float *pfVar15;
  uint uVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  undefined8 *puVar22;
  long lVar23;
  long lVar24;
  int *piVar25;
  undefined1 auVar26 [8];
  long lVar27;
  undefined1 auVar28 [8];
  float fVar29;
  float fVar30;
  float extraout_XMM0_Da;
  float fVar31;
  float fVar32;
  undefined4 uVar33;
  float extraout_XMM0_Db;
  float fVar35;
  float fVar36;
  undefined4 extraout_XMM0_Dc;
  float extraout_XMM0_Dc_00;
  undefined1 auVar34 [16];
  undefined4 extraout_XMM0_Dd;
  undefined8 extraout_XMM0_Qb;
  float extraout_XMM0_Dd_00;
  float fVar37;
  float fVar39;
  undefined1 auVar38 [16];
  float fVar40;
  float fVar41;
  undefined1 auVar42 [16];
  float fVar43;
  undefined1 auVar44 [16];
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
  undefined4 in_XMM10_Da;
  float in_XMM10_Db;
  float in_XMM10_Dc;
  float in_XMM10_Dd;
  float fVar55;
  float fVar56;
  undefined4 uVar57;
  float fVar58;
  undefined4 uVar59;
  undefined4 in_XMM15_Da;
  float in_XMM15_Db;
  undefined4 in_XMM15_Dc;
  undefined4 in_XMM15_Dd;
  two_doubles tVar60;
  float local_18c8;
  float fStack_18c4;
  float fStack_18c0;
  float fStack_18bc;
  float local_18b8;
  float fStack_18b4;
  float fStack_18b0;
  float fStack_18ac;
  undefined1 local_18a8 [16];
  undefined1 local_1898 [16];
  undefined1 local_1888 [16];
  undefined1 local_1878 [16];
  undefined8 local_1868;
  undefined8 uStack_1860;
  undefined1 local_1858 [16];
  undefined8 local_1848;
  undefined8 uStack_1840;
  undefined1 local_1838 [16];
  undefined8 local_1828;
  undefined8 uStack_1820;
  float local_1818;
  undefined4 uStack_1814;
  undefined4 uStack_1810;
  undefined4 uStack_180c;
  float local_1808;
  float fStack_1804;
  undefined4 uStack_1800;
  undefined4 uStack_17fc;
  float local_17f8;
  float fStack_17f4;
  float fStack_17f0;
  float fStack_17ec;
  float local_17e8;
  float fStack_17e4;
  undefined4 uStack_17e0;
  undefined4 uStack_17dc;
  float local_17d8;
  undefined4 uStack_17d4;
  float fStack_17d0;
  undefined4 uStack_17cc;
  float local_17c8;
  undefined4 uStack_17c4;
  float fStack_17c0;
  undefined4 uStack_17bc;
  undefined4 local_17b8;
  double local_17b4;
  undefined4 local_17ac;
  float local_17a8;
  float fStack_17a4;
  float fStack_17a0;
  float fStack_179c;
  undefined8 local_1798;
  undefined8 local_1790;
  undefined8 local_1788;
  undefined8 local_1780;
  undefined8 local_1770;
  long local_1768;
  undefined8 *local_1760;
  float local_1758;
  float fStack_1754;
  float fStack_1750;
  float fStack_174c;
  undefined8 local_1748;
  undefined8 uStack_1740;
  undefined8 local_1738;
  undefined8 uStack_1730;
  undefined8 local_1728;
  undefined8 uStack_1720;
  long local_1710;
  float local_1708;
  float local_1704;
  float local_1700;
  undefined4 local_16fc;
  float local_16f8;
  float local_16f4;
  float local_16f0;
  undefined4 local_16ec;
  float local_16e8;
  float local_16e4;
  float local_16e0;
  undefined4 local_16dc;
  float local_16d8;
  float fStack_16d4;
  float fStack_16d0;
  float fStack_16cc;
  float local_16c8;
  float fStack_16c4;
  float fStack_16c0;
  float fStack_16bc;
  float local_16b4;
  int local_16b0;
  float local_16ac;
  float local_16a8;
  float local_16a4;
  long local_16a0;
  long local_1698;
  undefined8 *local_1690;
  undefined8 local_1688;
  undefined8 uStack_1680;
  undefined8 local_1678;
  undefined8 uStack_1670;
  undefined8 local_1668;
  undefined8 uStack_1660;
  undefined8 local_1658;
  undefined8 uStack_1650;
  float local_1648;
  float fStack_1644;
  float fStack_1640;
  float fStack_163c;
  float local_1638;
  float fStack_1634;
  float fStack_1630;
  undefined4 local_162c;
  float local_1628;
  float fStack_1624;
  float fStack_1620;
  undefined4 local_161c;
  ulong local_1618;
  undefined4 local_1610;
  undefined4 local_160c;
  undefined8 local_1608;
  undefined8 uStack_1600;
  undefined1 local_15f8 [8];
  float fStack_15f0;
  float fStack_15ec;
  undefined1 local_15e8 [12];
  undefined4 uStack_15dc;
  undefined8 local_15d8;
  undefined8 uStack_15d0;
  undefined1 local_15c8 [8];
  float fStack_15c0;
  float fStack_15bc;
  long local_15b0;
  undefined1 local_15a8 [8];
  float fStack_15a0;
  float fStack_159c;
  float local_1598;
  float fStack_1594;
  float fStack_1590;
  float fStack_158c;
  float local_1588;
  float fStack_1584;
  float fStack_1580;
  float fStack_157c;
  float local_1578;
  float fStack_1574;
  float fStack_1570;
  float fStack_156c;
  undefined8 local_1568;
  undefined8 uStack_1560;
  undefined1 local_1558 [8];
  float fStack_1550;
  float fStack_154c;
  undefined8 local_1548;
  undefined8 uStack_1540;
  long local_1530;
  undefined1 local_1528 [8];
  undefined8 uStack_1520;
  float local_1518 [128];
  float local_1318 [128];
  undefined1 local_1118 [8];
  ulong *local_1110;
  undefined1 local_1108 [8];
  ulong *local_1100;
  undefined1 local_10f8 [8];
  float afStack_10f0 [2];
  ulong local_10e8 [59];
  undefined8 local_f0c;
  undefined8 local_f04;
  undefined4 local_efc;
  undefined8 local_ef8;
  undefined8 local_918;
  ulong local_910 [3];
  double local_8f8 [2];
  ulong local_8e8 [2];
  undefined4 local_8d8;
  undefined8 local_70c;
  undefined8 local_704;
  undefined4 local_6fc;
  undefined8 local_6f8;
  undefined8 local_118;
  undefined8 uStack_110;
  ulong local_108;
  undefined8 local_100;
  double local_f8;
  undefined8 local_f0;
  ulong local_e8;
  ulong local_e0;
  float local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_78;
  undefined4 local_70;
  undefined1 local_64;
  byte local_62;
  undefined1 local_4c;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (((*(int *)(param_1 + 0x937c) == 1) && (uVar13 = *(uint *)(param_1 + 0x124), -1 < (int)uVar13))
     && ((int)uVar13 < *(int *)(DAT_1018450c8 + 0xc))) {
    lVar17 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar13 >> 4) * 8);
    lVar24 = (ulong)(uVar13 & 0xf) * 0x94a0;
    if (((*(int *)(lVar17 + 8 + lVar24) != 0) && (*(int *)(param_1 + 0x2c) == 1)) &&
       (3.0 < (float)((&DAT_101843d90)[*(int *)(param_1 + 0x92d0)] - *(long *)(param_1 + 0x92d8)) /
              100000.0)) {
      if ((DAT_101464ca8 | 1) == 3) {
        local_910[0] = local_910[0] & 0xffffffff;
        local_6f8 = 0xbff0000000000000;
        local_6fc = 0;
        local_704 = 0;
        local_70c = 0;
        local_918 = (ulong)DAT_10145c420;
        DAT_10145c420 = DAT_10145c420 + 1;
        local_1118._0_4_ = 0xffffffff;
        FUN_1008ecb12(&local_918,param_1 + 0x124,local_1118,lVar17 + 0x68 + lVar24,
                      lVar17 + 0x6c + lVar24,lVar17 + 0x70 + lVar24);
        lVar17 = 0x10520;
        do {
          FUN_10090a00e((long)&DAT_101846dd0 + lVar17,&local_918);
          lVar17 = lVar17 + 0x103c8;
        } while (lVar17 != 0xfdb2a8);
        local_1110 = (ulong *)((ulong)local_1110 & 0xffffffff);
        local_ef8 = 0xbff0000000000000;
        local_efc = 0;
        local_f04 = 0;
        local_f0c = 0;
        local_1118 = (undefined1  [8])(ulong)DAT_10145c420;
        DAT_10145c420 = DAT_10145c420 + 1;
        local_1318[0] = -NAN;
        FUN_1008ecc7e(local_1118,param_1 + 0xc);
        lVar17 = 0x10520;
        do {
          FUN_10090a00e((long)&DAT_101846dd0 + lVar17);
          lVar17 = lVar17 + 0x103c8;
        } while (lVar17 != 0xfdb2a8);
      }
      if (DAT_101464ca8 != 1) {
        *(undefined4 *)
         (*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(*(uint *)(param_1 + 0x124) >> 4) * 8)
          + 0x120 + (ulong)(*(uint *)(param_1 + 0x124) & 0xf) * 0x94a0) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x124) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x937c) = 2;
      }
    }
  }
  if (*(int *)(param_1 + 0x9364) != 3) goto LAB_100aa43df;
  if ((*(long *)(param_1 + 0x7f0) != 0) && (DAT_1014b3828 != 0)) {
    lVar17 = FUN_1008213d0();
    *(undefined4 *)(lVar17 + 0x4c) = 10;
    FUN_1008213c0(*(undefined8 *)(param_1 + 0x7f0),&DAT_100b47010);
    lVar17 = DAT_1014b3828;
    uVar7 = FUN_1008213d0(*(undefined8 *)(param_1 + 0x7f0));
    FUN_1007bd7c0(lVar17,uVar7,0);
  }
  puVar4 = DAT_1014b3800;
  puVar8 = DAT_1014b37f8;
  if (*(int *)(param_1 + 0x937c) != 0) {
    FUN_100aa7988(param_1);
    *(undefined4 *)(param_1 + 0x34) = 2;
    if (*(int *)(param_1 + 0x2c) == 1) {
      uVar13 = *(uint *)(param_1 + 0x124);
      if (((int)uVar13 < 0) || (*(int *)(DAT_1018450c8 + 0xc) <= (int)uVar13)) goto LAB_100aa43df;
      lVar17 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar13 >> 4) * 8);
      lVar24 = (ulong)(uVar13 & 0xf) * 0x94a0;
      if ((*(int *)(lVar17 + 8 + lVar24) == 0) || (*(int *)(lVar17 + 0x937c + lVar24) != 0))
      goto LAB_100aa43df;
      FUN_100aa7988(lVar17 + lVar24);
      uVar13 = *(uint *)(param_1 + 0x124);
    }
    else {
      uVar13 = *(uint *)(param_1 + 0x120);
      if (((int)uVar13 < 0) || (*(int *)(DAT_1018450c8 + 0xc) <= (int)uVar13)) goto LAB_100aa43df;
      lVar17 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar13 >> 4) * 8);
      lVar24 = (ulong)(uVar13 & 0xf) * 0x94a0;
      if (*(int *)(lVar17 + 8 + lVar24) == 0) goto LAB_100aa43df;
      FUN_100aa7988(lVar17 + lVar24);
      uVar13 = *(uint *)(param_1 + 0x120);
    }
    *(undefined4 *)
     (*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar13 >> 4) * 8) + 0x34 +
     (ulong)(uVar13 & 0xf) * 0x94a0) = 2;
    goto LAB_100aa43df;
  }
  if (*(int *)(param_1 + 0x93a0) == 0) {
    if (*(char *)(param_1 + 0x9368) == '\0') {
      fVar29 = (float)((&DAT_101843d90)[*(int *)(param_1 + 0x92d0)] - *(long *)(param_1 + 0x92d8)) /
               100000.0;
      if (fVar29 <= 3.0) {
        if (((DAT_1014b3810 < DAT_101465184) && (0.0 < fVar29)) &&
           (0.0 < (float)((&DAT_101843d90)[*(int *)(param_1 + 0x9400)] - *(long *)(param_1 + 0x9408)
                         ) / 100000.0)) {
          lVar17 = (long)DAT_1014b3800 - (long)DAT_1014b37f8 >> 3;
          uVar18 = lVar17 * -0x71c71c71c71c71c7;
          if (DAT_1014b3800 == DAT_1014b37f8) {
            auVar26 = (undefined1  [8])0x0;
            uVar21 = 0;
          }
          else {
            piVar25 = (int *)((long)DAT_1014b37f8 + 4);
            uVar21 = 0;
            do {
              if (*piVar25 == 0) break;
              uVar21 = uVar21 + 1;
              piVar25 = piVar25 + 0x12;
            } while (uVar21 < uVar18);
            auVar26 = (undefined1  [8])(uVar21 & 0xffffffff);
          }
          if (uVar18 == uVar21) {
            local_8e8[1] = 0;
            local_8e8[0] = 0;
            local_8f8[1] = 0.0;
            local_8f8[0] = 0.0;
            local_910[2] = 0;
            local_910[1] = 0;
            local_910[0] = 0;
            local_918 = CONCAT44(1,(undefined4)local_918);
            if (DAT_1014b3808 == DAT_1014b3800) {
              uVar21 = 0x38e38e38e38e38e;
              uVar18 = uVar18 + 1;
              if (0x38e38e38e38e38e < uVar18) {
                    /* WARNING: Subroutine does not return */
                std::__vector_base_common<true>::__throw_length_error();
              }
              lVar24 = (long)DAT_1014b3808 - (long)DAT_1014b37f8 >> 3;
              local_1528 = auVar26;
              if ((ulong)(lVar24 * -0x71c71c71c71c71c7) < 0x1c71c71c71c71c7) {
                uVar21 = lVar24 * 0x1c71c71c71c71c72;
                if (uVar21 < uVar18) {
                  uVar21 = uVar18;
                }
                local_10f8 = (undefined1  [8])&DAT_1014b3808;
                if (uVar21 != 0) goto LAB_100aa45e1;
                uVar21 = 0;
                pvVar9 = (void *)0x0;
              }
              else {
LAB_100aa45e1:
                local_10f8 = (undefined1  [8])&DAT_1014b3808;
                local_1100 = (ulong *)0x0;
                pvVar9 = operator_new(uVar21 * 0x48);
              }
              local_1110 = (ulong *)((long)pvVar9 + lVar17 * 8);
              local_1100 = (ulong *)((long)pvVar9 + uVar21 * 0x48);
              local_1110[1] = local_910[0];
              *local_1110 = local_918;
              local_1118 = (undefined1  [8])pvVar9;
              local_1108 = (undefined1  [8])local_1110;
              FUN_100a6a20e((long)pvVar9 + lVar17 * 8 + 0x10);
              FUN_100a6a20e((long)pvVar9 + lVar17 * 8 + 0x28,local_8f8 + 1);
              puVar4 = local_1110;
              puVar8 = DAT_1014b3800;
              local_1108 = (undefined1  [8])((long)local_1108 + 0x48);
              lVar17 = (long)DAT_1014b3800 - (long)DAT_1014b37f8;
              if (lVar17 != 0) {
                lVar24 = 0;
                do {
                  uVar7 = *(undefined8 *)((long)puVar8 + lVar24 + -0x48);
                  *(undefined8 *)((long)puVar4 + lVar24 + -0x40) =
                       *(undefined8 *)((long)puVar8 + lVar24 + -0x40);
                  *(undefined8 *)((long)puVar4 + lVar24 + -0x48) = uVar7;
                  FUN_100a6a20e();
                  FUN_100a6a20e((long)puVar4 + lVar24 + -0x20,(long)puVar8 + lVar24 + -0x20);
                  local_1110 = (ulong *)((long)puVar4 + lVar24 + -0x48);
                  *(undefined4 *)(local_1110 + 8) = *(undefined4 *)((long)puVar8 + lVar24 + -8);
                  lVar24 = lVar24 + -0x48;
                } while (lVar17 + lVar24 != 0);
                local_1110 = (ulong *)((long)puVar4 + lVar24);
              }
              puVar8 = DAT_1014b3808;
              DAT_1014b3808 = local_1100;
              local_1100 = puVar8;
              local_1118 = (undefined1  [8])DAT_1014b37f8;
              DAT_1014b37f8 = local_1110;
              puVar8 = DAT_1014b3800;
              DAT_1014b3800 = (ulong *)local_1108;
              local_1110 = (ulong *)local_1118;
              local_1108 = (undefined1  [8])puVar8;
              FUN_100a6a2e4();
              auVar26 = local_1528;
            }
            else {
              DAT_1014b3800[1] = 0;
              *puVar4 = local_918;
              FUN_100a6a20e(puVar4 + 2);
              FUN_100a6a20e(puVar4 + 5,local_8f8 + 1);
              *(undefined4 *)(puVar4 + 8) = local_8d8;
              DAT_1014b3800 = DAT_1014b3800 + 9;
            }
            FUN_100a6a2aa(&local_918);
            puVar8 = DAT_1014b37f8;
          }
          else {
            *(undefined4 *)((long)DAT_1014b37f8 + uVar21 * 0x48 + 4) = 1;
          }
          DAT_1014b3810 = DAT_1014b3810 + 1;
          *(int *)(param_1 + 0x93d8) = SUB84(auVar26,0);
          lVar17 = (long)SUB84(auVar26,0);
          plVar10 = (long *)puVar8[lVar17 * 9 + 1];
          if (plVar10 != (long *)0x0) {
            if (0xffff < *(uint *)(plVar10 + 1)) {
              do {
                uVar13 = *(uint *)(plVar10 + 1);
                uVar16 = uVar13 + 0xffff & 0xffff;
                cVar5 = _OSAtomicCompareAndSwap32(uVar13,uVar13 & 0xffff0000 | uVar16,plVar10 + 1);
              } while (cVar5 == '\0');
              if (uVar16 == 0) {
                (**(code **)(*plVar10 + 0x20))(plVar10);
              }
            }
            DAT_1014b37f8[lVar17 * 9 + 1] = 0;
          }
          pvVar9 = _pthread_getspecific(DAT_103b88b88);
          uVar18 = (**(code **)(**(long **)((long)pvVar9 + 0x58) + 0x10))();
          FUN_1007b4060(uVar18);
          DAT_1014b37f8[lVar17 * 9 + 1] = uVar18;
          piVar25 = *(int **)(*(long *)(param_1 + 0xa38) + 0x338);
          local_15b0 = *(long *)(piVar25 + 4);
          fVar29 = (float)piVar25[0x25];
          if (fVar29 < 0.001) {
            piVar25[0x25] = 0x3dcccccd;
            fVar29 = 0.1;
          }
          if (0 < *piVar25) {
            lVar24 = 0;
            lVar17 = 0x110;
            do {
              lVar27 = *(long *)(piVar25 + 2);
              fVar29 = *(float *)(lVar27 + -0x18 + lVar17);
              fVar40 = 1.0;
              fVar46 = 0.0;
              if (0.9999999 < fVar29) {
                fVar41 = 0.0;
                fVar30 = 0.0;
              }
              else {
                fVar30 = 0.0;
                fVar41 = 0.0;
                if (-0.99999 <= fVar29) {
                  fVar40 = 1.0 - fVar29 * fVar29;
                  fVar29 = 0.0;
                  if (1e-05 < fVar40) {
                    fVar29 = SQRT(fVar40);
                  }
                  fVar29 = (float)(~-(uint)(fVar29 < 0.0001) & (uint)fVar29 |
                                  -(uint)(fVar29 < 0.0001) & 0x3f800000);
                  auVar42._8_8_ = 0;
                  auVar42._0_8_ = *(ulong *)(lVar27 + -0x14 + lVar17);
                  auVar34._4_4_ = fVar29;
                  auVar34._0_4_ = fVar29;
                  auVar34._8_8_ = 0;
                  _local_1528 = divps(auVar42,auVar34);
                  local_1548 = CONCAT44(local_1548._4_4_,*(float *)(lVar27 + -0xc + lVar17) / fVar29
                                       );
                  fVar30 = (float)_acosf();
                  fVar30 = fVar30 + fVar30;
                  fVar40 = (float)local_1528._0_4_;
                  fVar46 = (float)local_1528._4_4_;
                  fVar41 = (float)local_1548;
                }
              }
              fVar53 = 1.0;
              fVar51 = 0.0;
              fVar54 = 0.0;
              fVar29 = SQRT(fVar41 * fVar41 + fVar46 * fVar46 + fVar40 * fVar40);
              if (1e-10 < fVar29) {
                fVar29 = 1.0 / fVar29;
                fVar51 = fVar40 * fVar29;
                fVar53 = fVar46 * fVar29;
                fVar54 = fVar41 * fVar29;
              }
              fVar29 = 1.0 / (float)piVar25[0x25];
              *(ulong *)(lVar27 + -8 + lVar17) =
                   CONCAT44(fVar29 * fVar30 * fVar53,fVar29 * fVar30 * fVar51);
              *(float *)(lVar27 + lVar17) = fVar29 * fVar54 * fVar30;
              ((float *)(lVar27 + lVar17))[1] = 0.0;
              lVar24 = lVar24 + 1;
              lVar17 = lVar17 + 0x248;
            } while (lVar24 < *piVar25);
            fVar29 = (float)piVar25[0x25];
          }
          auVar38._0_4_ = (float)*(undefined8 *)(piVar25 + 6) - (float)*(undefined8 *)(piVar25 + 10)
          ;
          auVar38._4_4_ =
               (float)((ulong)*(undefined8 *)(piVar25 + 6) >> 0x20) -
               (float)((ulong)*(undefined8 *)(piVar25 + 10) >> 0x20);
          auVar38._8_8_ = 0;
          fVar29 = 1.0 / fVar29;
          *(ulong *)(piVar25 + 0x2b) = CONCAT44(fVar29 * auVar38._4_4_,fVar29 * auVar38._0_4_);
          piVar25[0x2d] = (int)(fVar29 * ((float)piVar25[8] - (float)piVar25[0xc]));
          piVar25[0x2e] = 0;
          lVar24 = (long)*(int *)(local_15b0 + 0xac);
          lVar17 = local_15b0;
          if (0 < lVar24) {
            pfVar14 = local_1518 + 2;
            pfVar15 = local_1318 + 2;
            do {
              pfVar15[-2] = 0.0;
              pfVar15[-1] = 0.0;
              *pfVar15 = 0.0;
              pfVar14[-2] = 0.0;
              pfVar14[-1] = 0.0;
              *pfVar14 = 0.0;
              pfVar14 = pfVar14 + 4;
              pfVar15 = pfVar15 + 4;
              lVar24 = lVar24 + -1;
            } while (lVar24 != 0);
            local_1690 = (undefined8 *)(param_1 + 200);
            uVar18 = 0;
            local_16a0 = param_1;
            do {
              uVar13 = *(uint *)(*(long *)(lVar17 + 0xb8) + 4 + uVar18 * 0x1c0);
              uVar19 = (ulong)uVar13;
              tVar60 = FUN_1008e15d6(local_1690,
                                     (float *)(*(long *)(*(long *)(*(long *)(local_16a0 + 0xa38) +
                                                                  0x338) + 8) + 0xb8 +
                                              uVar18 * 0x248));
              auVar38._0_8_ = tVar60.high;
              uVar21 = uVar18;
              _local_15e8 = auVar38;
              if (-1 < (int)uVar13) {
                local_15c8._4_4_ = tVar60.low._4_4_;
                local_15c8._0_4_ = tVar60.low._4_4_;
                fStack_15c0 = (float)extraout_XMM0_Dd;
                fStack_15bc = (float)extraout_XMM0_Dd;
                fVar29 = local_1318[uVar18 * 4];
                fVar40 = local_1318[uVar18 * 4 + 1];
                fVar46 = local_1318[uVar18 * 4 + 2];
                fVar41 = local_1518[uVar18 * 4];
                local_1528._0_4_ = local_1518[uVar18 * 4 + 1];
                lVar24 = *(long *)(*(long *)(*(long *)(local_16a0 + 0xa38) + 0x338) + 8);
                uStack_1600 = CONCAT44(extraout_XMM0_Dd,extraout_XMM0_Dc);
                auVar38 = ZEXT416((uint)local_1518[uVar18 * 4 + 2]);
                local_1608 = tVar60.low;
                local_15d8 = uVar18;
                do {
                  lVar17 = local_16a0;
                  local_15f8._0_4_ = fVar29;
                  local_1530 = CONCAT44(local_1530._4_4_,fVar40);
                  local_1558._0_4_ = fVar46;
                  local_15a8._0_4_ = fVar41;
                  local_1548 = CONCAT44(local_1548._4_4_,auVar38._0_4_);
                  lVar27 = (long)(int)uVar19 * 0x248;
                  tVar60 = FUN_1008e15d6(local_1690,(float *)(lVar24 + 0xb8 + lVar27));
                  fVar52 = (float)local_1608 - tVar60.low._0_4_;
                  fVar45 = (float)local_15c8._0_4_ - tVar60.low._4_4_;
                  fVar30 = (float)local_15e8._0_4_ - tVar60.high._0_4_;
                  lVar24 = *(long *)(*(long *)(*(long *)(lVar17 + 0xa38) + 0x338) + 8);
                  fVar29 = *(float *)(lVar24 + 0x108 + lVar27);
                  fVar40 = *(float *)(lVar24 + 0x10c + lVar27);
                  fVar46 = *(float *)(lVar24 + 0x110 + lVar27);
                  uVar7 = *(undefined8 *)(lVar24 + 0x88 + lVar27);
                  uVar2 = *(undefined8 *)(lVar24 + 0x98 + lVar27);
                  uVar3 = *(undefined8 *)(lVar24 + 0xa8 + lVar27);
                  fVar51 = fVar46 * (float)uVar3 + fVar40 * (float)uVar2 + fVar29 * (float)uVar7;
                  fVar54 = fVar46 * (float)((ulong)uVar3 >> 0x20) +
                           fVar40 * (float)((ulong)uVar2 >> 0x20) +
                           fVar29 * (float)((ulong)uVar7 >> 0x20);
                  fVar29 = fVar46 * *(float *)(lVar24 + 0xb0 + lVar27) +
                           fVar40 * *(float *)(lVar24 + 0xa0 + lVar27) +
                           fVar29 * *(float *)(lVar24 + 0x90 + lVar27);
                  fVar41 = fVar29 * (float)*(undefined8 *)(lVar17 + 0xa8) +
                           fVar54 * (float)*(undefined8 *)(lVar17 + 0x98) +
                           fVar51 * (float)*(undefined8 *)(lVar17 + 0x88);
                  fVar53 = fVar29 * (float)((ulong)*(undefined8 *)(lVar17 + 0xa8) >> 0x20) +
                           fVar54 * (float)((ulong)*(undefined8 *)(lVar17 + 0x98) >> 0x20) +
                           fVar51 * (float)((ulong)*(undefined8 *)(lVar17 + 0x88) >> 0x20);
                  fVar51 = fVar29 * *(float *)(lVar17 + 0xb0) +
                           *(float *)(lVar17 + 0xa0) * fVar54 + *(float *)(lVar17 + 0x90) * fVar51;
                  fVar29 = (fVar30 * fVar53 - fVar45 * fVar51) + (float)local_15f8._0_4_;
                  fVar40 = (fVar52 * fVar51 - fVar30 * fVar41) + (float)local_1530;
                  fVar46 = (fVar45 * fVar41 - fVar52 * fVar53) + (float)local_1558._0_4_;
                  fVar41 = fVar41 + (float)local_15a8._0_4_;
                  auVar38 = ZEXT416((uint)(fVar51 + (float)local_1548));
                  local_1318[uVar18 * 4] = fVar29;
                  local_1318[uVar18 * 4 + 1] = fVar40;
                  local_1318[uVar18 * 4 + 2] = fVar46;
                  local_1518[uVar18 * 4] = fVar41;
                  local_1518[uVar18 * 4 + 1] = (float)local_1528._0_4_ + fVar53;
                  local_1518[uVar18 * 4 + 2] = fVar51 + (float)local_1548;
                  lVar27 = *(long *)(local_15b0 + 0xb8);
                  do {
                    uVar19 = (ulong)*(int *)(lVar27 + 4 + (long)(int)uVar19 * 0x1c0);
                    uVar21 = local_15d8;
                    lVar17 = local_15b0;
                    if ((long)uVar19 < 0) goto LAB_100aa4d82;
                  } while (*(long *)(lVar27 + 0x198 + uVar19 * 0x1c0) ==
                           *(long *)(lVar27 + 400 + uVar19 * 0x1c0));
                  local_1528._0_4_ = (float)local_1528._0_4_ + fVar53;
                } while( true );
              }
LAB_100aa4d82:
              param_1 = local_16a0;
              uVar18 = uVar21 + 1;
            } while ((long)uVar18 < (long)*(int *)(lVar17 + 0xac));
            if (0 < *(int *)(lVar17 + 0xac)) {
              local_1760 = (undefined8 *)(local_16a0 + 0x93c4);
              lVar24 = 0;
              do {
                local_15a8._4_4_ = in_XMM10_Db;
                local_15a8._0_4_ = in_XMM10_Da;
                fStack_15a0 = in_XMM10_Dc;
                fStack_159c = in_XMM10_Dd;
                local_1548 = CONCAT44(in_XMM15_Db,in_XMM15_Da);
                uStack_1540 = CONCAT44(in_XMM15_Dd,in_XMM15_Dc);
                lVar20 = lVar24 * 0x1c0;
                lVar27 = (long)*(int *)(*(long *)(lVar17 + 0xb8) + 4 + lVar20);
                local_15e8._0_8_ = lVar27;
                local_1698 = lVar24;
                local_1530 = lVar20;
                if (lVar27 < 0) {
                  FUN_1008e1484(&local_118,local_1690,
                                *(long *)(*(long *)(*(long *)(param_1 + 0xa38) + 0x338) + 8) + 0x88
                                + lVar24 * 0x248);
                  lVar27 = lVar24 * 0x40;
                  pfVar14 = (float *)(local_1118 + lVar27);
                  local_10e8[lVar24 * 8 + 1] = local_e0;
                  local_10e8[lVar24 * 8] = local_e8;
                  *(undefined8 *)(afStack_10f0 + lVar24 * 0x10) = local_f0;
                  *(double *)(local_10f8 + lVar27) = local_f8;
                  *(undefined8 *)(local_1108 + lVar27 + 8) = local_100;
                  *(ulong *)(local_1108 + lVar27) = local_108;
                  uVar7 = local_118;
                  *(long **)(local_1118 + lVar27 + 8) = uStack_110;
                  *(undefined8 *)pfVar14 = uVar7;
                  fVar29 = *pfVar14;
                  fVar40 = (float)*(undefined8 *)(local_1118 + lVar27 + 4);
                  fVar46 = (float)((ulong)*(undefined8 *)(local_1118 + lVar27 + 4) >> 0x20);
                  fVar41 = SQRT(fVar46 * fVar46 + fVar29 * fVar29 + fVar40 * fVar40);
                  if (fVar41 <= 1e-10) {
                    *pfVar14 = 0.0;
                    *(undefined4 *)(local_1118 + lVar27 + 4) = 0x3f800000;
                    fVar46 = 0.0;
                  }
                  else {
                    fVar41 = 1.0 / fVar41;
                    *pfVar14 = fVar29 * fVar41;
                    *(float *)(local_1118 + lVar27 + 4) = fVar40 * fVar41;
                    fVar46 = fVar46 * fVar41;
                  }
                  *(float *)(local_1118 + lVar27 + 8) = fVar46;
                  pfVar14 = (float *)(local_1108 + lVar27);
                  fVar29 = *pfVar14;
                  fVar40 = (float)*(undefined8 *)(local_1108 + lVar27 + 4);
                  fVar46 = (float)((ulong)*(undefined8 *)(local_1108 + lVar27 + 4) >> 0x20);
                  fVar41 = SQRT(fVar46 * fVar46 + fVar29 * fVar29 + fVar40 * fVar40);
                  if (fVar41 <= 1e-10) {
                    *pfVar14 = 0.0;
                    *(undefined4 *)(local_1108 + lVar27 + 4) = 0x3f800000;
                    fVar46 = 0.0;
                  }
                  else {
                    fVar41 = 1.0 / fVar41;
                    *pfVar14 = fVar29 * fVar41;
                    *(float *)(local_1108 + lVar27 + 4) = fVar40 * fVar41;
                    fVar46 = fVar46 * fVar41;
                  }
                  *(float *)(local_1108 + lVar27 + 8) = fVar46;
                  pfVar14 = (float *)(local_10f8 + lVar27);
                  fVar29 = *pfVar14;
                  fVar40 = (float)*(undefined8 *)(local_10f8 + lVar27 + 4);
                  fVar46 = (float)((ulong)*(undefined8 *)(local_10f8 + lVar27 + 4) >> 0x20);
                  fVar41 = SQRT(fVar46 * fVar46 + fVar29 * fVar29 + fVar40 * fVar40);
                  if (fVar41 <= 1e-10) {
                    *pfVar14 = 0.0;
                    *(undefined4 *)(local_10f8 + lVar27 + 4) = 0x3f800000;
                    fVar46 = 0.0;
                  }
                  else {
                    fVar41 = 1.0 / fVar41;
                    *pfVar14 = fVar29 * fVar41;
                    *(float *)(local_10f8 + lVar27 + 4) = fVar40 * fVar41;
                    fVar46 = fVar46 * fVar41;
                  }
                  afStack_10f0[lVar24 * 0x10] = fVar46;
                  FUN_1008e1484(&local_118,local_1690,*(long *)(lVar17 + 0xb8) + 0xc + local_1530);
                  uVar21 = local_e0;
                  uVar18 = local_e8;
                  uStack_1560 = local_e0;
                  local_1568 = local_e8;
                  fStack_1570 = (float)local_f0;
                  fStack_156c = (float)((ulong)local_f0 >> 0x20);
                  local_1578 = SUB84(local_f8,0);
                  fStack_1574 = (float)((ulong)local_f8 >> 0x20);
                  fStack_1580 = (float)local_100;
                  fStack_157c = (float)((ulong)local_100 >> 0x20);
                  local_1588 = (float)local_108;
                  fStack_1584 = (float)(local_108 >> 0x20);
                  fStack_1590 = SUB84(uStack_110,0);
                  fStack_158c = (float)((ulong)uStack_110 >> 0x20);
                  local_1598 = (float)local_118;
                  fStack_1594 = (float)((ulong)local_118 >> 0x20);
                  fVar29 = SQRT(fStack_1590 * fStack_1590 +
                                local_1598 * local_1598 + fStack_1594 * fStack_1594);
                  if (fVar29 <= 1e-10) {
                    local_1598 = 0.0;
                    fStack_1594 = 1.0;
                    fStack_1590 = 0.0;
                  }
                  else {
                    fVar29 = 1.0 / fVar29;
                    local_1598 = local_1598 * fVar29;
                    fStack_1594 = fStack_1594 * fVar29;
                    fStack_1590 = fStack_1590 * fVar29;
                  }
                  fVar29 = SQRT(fStack_1580 * fStack_1580 +
                                local_1588 * local_1588 + fStack_1584 * fStack_1584);
                  if (fVar29 <= 1e-10) {
                    local_1588 = 0.0;
                    fStack_1584 = 1.0;
                    fStack_1580 = 0.0;
                  }
                  else {
                    fVar29 = 1.0 / fVar29;
                    local_1588 = local_1588 * fVar29;
                    fStack_1584 = fStack_1584 * fVar29;
                    fStack_1580 = fStack_1580 * fVar29;
                  }
                  fVar29 = SQRT(fStack_1570 * fStack_1570 +
                                local_1578 * local_1578 + fStack_1574 * fStack_1574);
                  if (fVar29 <= 1e-10) {
                    local_1578 = 0.0;
                    fStack_1574 = 1.0;
                    fStack_1570 = 0.0;
                  }
                  else {
                    fVar29 = 1.0 / fVar29;
                    local_1578 = local_1578 * fVar29;
                    fStack_1574 = fStack_1574 * fVar29;
                    fStack_1570 = fStack_1570 * fVar29;
                  }
                  local_910[lVar24 * 8 + -1] = CONCAT44(fStack_1594,local_1598);
                  local_910[lVar24 * 8] = CONCAT44(fStack_158c,fStack_1590);
                  local_910[lVar24 * 8 + 1] = CONCAT44(fStack_1584,local_1588);
                  local_910[lVar24 * 8 + 2] = CONCAT44(fStack_157c,fStack_1580);
                  local_8f8[lVar24 * 8] = (double)CONCAT44(fStack_1574,local_1578);
                  local_8e8[lVar24 * 8] = uVar18;
                  local_8e8[lVar24 * 8 + 1] = uVar21;
                  local_8f8[lVar24 * 8 + 1] = (double)CONCAT44(fStack_156c,fStack_1570);
                  lVar27 = local_1530;
                }
                else {
                  FUN_1008e1484(&local_118,local_1118 + lVar27 * 0x40,
                                *(long *)(*(long *)(*(long *)(param_1 + 0xa38) + 0x338) + 8) + 0x48
                                + lVar24 * 0x248);
                  lVar27 = lVar24 * 0x40;
                  local_10e8[lVar24 * 8 + 1] = local_e0;
                  local_10e8[lVar24 * 8] = local_e8;
                  *(undefined8 *)(afStack_10f0 + lVar24 * 0x10) = local_f0;
                  *(double *)(local_10f8 + lVar27) = local_f8;
                  *(undefined8 *)(local_1108 + lVar27 + 8) = local_100;
                  *(ulong *)(local_1108 + lVar27) = local_108;
                  *(long **)(local_1118 + lVar27 + 8) = uStack_110;
                  *(undefined8 *)(local_1118 + lVar27) = local_118;
                  lVar17 = *(long *)(lVar17 + 0xb8);
                  local_e0 = *(ulong *)(lVar17 + 0x44 + lVar20);
                  local_e8 = *(ulong *)(lVar17 + 0x3c + lVar20);
                  local_f0 = *(undefined8 *)(lVar17 + 0x34 + lVar20);
                  local_f8 = *(double *)(lVar17 + 0x2c + lVar20);
                  local_100 = *(undefined8 *)(lVar17 + 0x24 + lVar20);
                  local_108 = *(ulong *)(lVar17 + 0x1c + lVar20);
                  local_118 = *(undefined8 *)(lVar17 + 0xc + lVar20);
                  uStack_110 = *(long **)(lVar17 + 0x14 + lVar20);
                  local_1528 = (undefined1  [8])lVar27;
                  lVar24 = local_15e8._0_8_;
                  if (*(long *)(lVar17 + 0x198 + local_15e8._0_8_ * 0x1c0) ==
                      *(long *)(lVar17 + 400 + local_15e8._0_8_ * 0x1c0)) {
                    do {
                      FUN_1008e1484(&local_1688,lVar17 + 0xc + lVar24 * 0x1c0,&local_118);
                      local_e0 = uStack_1650;
                      local_e8 = local_1658;
                      local_f0 = uStack_1660;
                      local_f8 = local_1668;
                      local_100 = uStack_1670;
                      local_108 = local_1678;
                      uStack_110 = uStack_1680;
                      local_118 = local_1688;
                      lVar17 = *(long *)(local_15b0 + 0xb8);
                      lVar24 = (long)*(int *)(lVar17 + 4 + lVar24 * 0x1c0);
                    } while (*(long *)(lVar17 + 0x198 + lVar24 * 0x1c0) ==
                             *(long *)(lVar17 + 400 + lVar24 * 0x1c0));
                  }
                  lVar27 = local_1530;
                  uStack_1560 = local_e0;
                  local_1568 = local_e8;
                  fStack_1570 = (float)local_f0;
                  fStack_156c = (float)((ulong)local_f0 >> 0x20);
                  local_1558 = (undefined1  [8])local_f8;
                  local_1578 = SUB84(local_f8,0);
                  fStack_1574 = (float)((ulong)local_f8 >> 0x20);
                  fStack_1580 = (float)local_100;
                  fStack_157c = (float)((ulong)local_100 >> 0x20);
                  local_1588 = (float)local_108;
                  fVar29 = local_1588;
                  fStack_1584 = (float)(local_108 >> 0x20);
                  fVar40 = fStack_1584;
                  local_15d8 = local_118;
                  fStack_1590 = SUB84(uStack_110,0);
                  fStack_158c = (float)((ulong)uStack_110 >> 0x20);
                  local_1598 = (float)local_118;
                  fStack_1594 = (float)((ulong)local_118 >> 0x20);
                  uVar7 = ___sincosf_stret(*(float *)(lVar17 + 0x134 + local_1530) * 0.017453292);
                  fVar41 = (float)((ulong)uVar7 >> 0x20);
                  fVar51 = (float)((ulong)extraout_XMM0_Qb >> 0x20);
                  fVar46 = (float)uVar7;
                  fVar30 = (float)extraout_XMM0_Qb;
                  fVar53 = local_1558._0_4_;
                  fVar54 = local_1558._4_4_;
                  local_15f8._4_4_ = fVar46 * fVar54 + fVar41 * fVar40;
                  local_15f8._0_4_ = fVar46 * fVar53 + fVar41 * fVar29;
                  fStack_15f0 = fVar30 * 0.0 + fVar51 * 0.0;
                  fStack_15ec = fVar30 * 0.0 + fVar51 * 0.0;
                  local_1558._4_4_ = fVar41;
                  local_1558._0_4_ = fVar46 * fStack_1570 + fVar41 * fStack_1580;
                  fStack_1550 = fVar30;
                  fStack_154c = fVar51;
                  local_15c8._4_4_ = fVar54 * fVar41 - fVar46 * fVar40;
                  local_15c8._0_4_ = fVar53 * fVar41 - fVar46 * fVar29;
                  fStack_15c0 = fVar51 * 0.0 - fVar30 * 0.0;
                  fStack_15bc = fVar51 * 0.0 - fVar30 * 0.0;
                  local_1608 = (double)CONCAT44(fVar41,fVar41 * fStack_1570 - fVar46 * fStack_1580);
                  uStack_1600 = CONCAT44(fVar51,fVar51);
                  ___sincosf_stret(*(float *)(lVar17 + 0x138 + lVar27) * 0.017453292);
                  fVar29 = (float)local_15d8;
                  fVar40 = (float)(local_15d8 >> 0x20);
                  local_1578 = (float)local_15c8._0_4_ * extraout_XMM0_Db;
                  fStack_1574 = (float)local_15c8._4_4_ * extraout_XMM0_Db;
                  local_15d8 = CONCAT44(extraout_XMM0_Db * fVar40 -
                                        extraout_XMM0_Da * (float)local_15c8._4_4_,
                                        extraout_XMM0_Db * fVar29 -
                                        extraout_XMM0_Da * (float)local_15c8._0_4_);
                  uStack_15d0 = CONCAT44(extraout_XMM0_Dd_00 * 0.0 -
                                         extraout_XMM0_Dc_00 * fStack_15bc,
                                         extraout_XMM0_Dd_00 * 0.0 -
                                         extraout_XMM0_Dc_00 * fStack_15c0);
                  local_15c8._4_4_ = extraout_XMM0_Db;
                  local_15c8._0_4_ =
                       extraout_XMM0_Db * fStack_1590 - extraout_XMM0_Da * (float)local_1608;
                  fStack_15c0 = extraout_XMM0_Dd_00;
                  fStack_15bc = extraout_XMM0_Dd_00;
                  local_1578 = extraout_XMM0_Da * fVar29 + local_1578;
                  fStack_1574 = extraout_XMM0_Da * fVar40 + fStack_1574;
                  fStack_1570 = extraout_XMM0_Da * fStack_1590 +
                                (float)local_1608 * extraout_XMM0_Db;
                  fStack_156c = extraout_XMM0_Db;
                  uVar7 = ___sincosf_stret(*(float *)(lVar17 + 0x13c + lVar27) * 0.017453292);
                  fStack_158c = (float)((ulong)uVar7 >> 0x20);
                  fVar29 = (float)uVar7;
                  local_1598 = fVar29 * (float)local_15f8._0_4_ + fStack_158c * (float)local_15d8;
                  fStack_1594 = fVar29 * (float)local_15f8._4_4_ + fStack_158c * local_15d8._4_4_;
                  fStack_1590 = fVar29 * (float)local_1558._0_4_ +
                                fStack_158c * (float)local_15c8._0_4_;
                  local_1588 = (float)local_15f8._0_4_ * fStack_158c - (float)local_15d8 * fVar29;
                  fStack_1584 = (float)local_15f8._4_4_ * fStack_158c - local_15d8._4_4_ * fVar29;
                  fStack_1580 = (float)local_1558._0_4_ * fStack_158c -
                                (float)local_15c8._0_4_ * fVar29;
                  fStack_157c = (float)local_1558._4_4_;
                  FUN_1008e1484(&local_1688,local_910 + lVar24 * 8 + -1,&local_1598);
                  *(ulong *)((long)local_8e8 + (long)local_1528 + 8) = uStack_1650;
                  *(ulong *)((long)local_8e8 + (long)local_1528) = local_1658;
                  *(undefined8 *)((long)local_8f8 + (long)local_1528 + 8) = uStack_1660;
                  *(double *)((long)local_8f8 + (long)local_1528) = local_1668;
                  *(undefined8 *)((long)local_910 + (long)local_1528 + 0x10) = uStack_1670;
                  *(ulong *)((long)local_910 + (long)local_1528 + 8) = local_1678;
                  *(long **)((long)local_910 + (long)local_1528) = uStack_1680;
                  *(undefined8 *)((long)local_910 + (long)local_1528 + -8) = local_1688;
                  lVar17 = local_15b0;
                  lVar24 = local_1698;
                }
                fVar41 = 0.0;
                fVar46 = 0.0;
                fVar40 = 1.0;
                fVar29 = 0.0;
                lVar17 = *(long *)(lVar17 + 0xb8);
                plVar10 = *(long **)(lVar17 + 400 + lVar27);
                lVar27 = *(long *)(lVar17 + 0x198 + lVar27) - (long)plVar10 >> 3;
                in_XMM10_Da = local_15a8._0_4_;
                in_XMM10_Db = (float)local_15a8._4_4_;
                in_XMM10_Dc = fStack_15a0;
                in_XMM10_Dd = fStack_159c;
                in_XMM15_Da = (float)local_1548;
                in_XMM15_Db = local_1548._4_4_;
                in_XMM15_Dc = (undefined4)uStack_1540;
                in_XMM15_Dd = uStack_1540._4_4_;
                if (lVar27 != 0) {
                  fVar52 = 1.0;
                  local_1758 = 0.0;
                  fStack_1754 = 0.0;
                  fStack_1750 = 0.0;
                  fStack_174c = 0.0;
                  local_15a8._0_4_ = 0.0;
                  fVar30 = *(float *)(param_1 + 0x2c0);
                  fVar51 = fVar29;
                  fVar53 = fVar40;
                  fVar54 = fVar46;
                  fVar45 = fVar41;
                  do {
                    lVar24 = *plVar10;
                    fVar55 = (float)*(undefined8 *)(lVar24 + 0x14);
                    fVar56 = (float)((ulong)*(undefined8 *)(lVar24 + 0x14) >> 0x20);
                    fVar37 = (float)*(undefined8 *)(lVar24 + 4);
                    fVar31 = fVar55 - fVar37;
                    fVar39 = (float)((ulong)*(undefined8 *)(lVar24 + 4) >> 0x20);
                    fVar35 = fVar56 - fVar39;
                    fVar50 = *(float *)(lVar24 + 0x1c);
                    _local_1528 = ZEXT416((uint)fVar50);
                    fVar43 = fVar50 - *(float *)(lVar24 + 0xc);
                    fVar58 = SQRT(fVar43 * fVar43 + fVar35 * fVar35 + fVar31 * fVar31);
                    fVar47 = 0.0;
                    fVar32 = fVar29;
                    fVar36 = fVar40;
                    if (1e-10 < fVar58) {
                      fVar47 = 1.0 / fVar58;
                      fVar32 = fVar31 * fVar47;
                      fVar36 = fVar35 * fVar47;
                      fVar47 = fVar43 * fVar47;
                    }
                    fVar35 = (float)local_15a8._0_4_ * fVar36 - fVar53 * fVar47;
                    fVar43 = fVar51 * fVar47 - (float)local_15a8._0_4_ * fVar32;
                    fVar31 = fVar53 * fVar32 - fVar51 * fVar36;
                    fVar51 = fVar31 * fVar31 + fVar43 * fVar43 + fVar35 * fVar35;
                    if (0.001 <= fVar51) {
                      fVar51 = SQRT(fVar51);
                      fVar52 = 0.0;
                      local_1758 = fVar29;
                      fStack_1754 = fVar40;
                      fStack_1750 = fVar46;
                      fStack_174c = fVar41;
                      local_1548._4_4_ = 0.0;
                      fVar48 = 0.0;
                      if (1e-10 < fVar51) {
                        fVar51 = 1.0 / fVar51;
                        local_1758 = fVar35 * fVar51;
                        fStack_1754 = fVar43 * fVar51;
                        fStack_1750 = ((float)local_15a8._4_4_ * 0.0 - fVar54 * 0.0) * 0.0;
                        fStack_174c = (fVar53 * 0.0 - fVar45 * fVar36) * 0.0;
                        fVar52 = fVar31 * fVar51;
                        local_1548._4_4_ = fVar53;
                        fVar48 = fVar45;
                      }
                      fVar43 = fStack_1754 * fVar47 - fVar52 * fVar36;
                      fVar49 = fVar32 * fVar52 - fVar47 * local_1758;
                      fVar31 = fVar36 * local_1758 - fVar32 * fStack_1754;
                      fVar35 = SQRT(fVar31 * fVar31 + fVar49 * fVar49 + fVar43 * fVar43);
                      local_15a8._0_4_ = 0.0;
                      local_15a8._4_4_ = 0.0;
                      fStack_15a0 = 0.0;
                      fStack_159c = 0.0;
                      fVar51 = fVar29;
                      fVar53 = fVar40;
                      fVar54 = fVar46;
                      fVar45 = fVar41;
                      if (1e-10 < fVar35) {
                        fVar35 = 1.0 / fVar35;
                        fVar51 = fVar43 * fVar35;
                        fVar53 = fVar49 * fVar35;
                        fVar54 = (fStack_1750 * 0.0 - local_1548._4_4_ * fVar36) * 0.0;
                        fVar45 = (fStack_174c * 0.0 - fStack_1754 * 0.0) * 0.0;
                        local_15a8._0_4_ = fVar31 * fVar35;
                        local_15a8._4_4_ = fVar32 * fStack_1754;
                        fStack_15a0 = fStack_1750 * 0.0;
                        fStack_159c = fStack_174c * 0.0;
                      }
                    }
                    else {
                      fVar43 = fStack_1754 * fVar47 - fVar52 * fVar36;
                      fVar48 = fVar52 * fVar32 - local_1758 * fVar47;
                      fVar31 = fVar36 * local_1758 - fVar32 * fStack_1754;
                      fVar35 = SQRT(fVar31 * fVar31 + fVar48 * fVar48 + fVar43 * fVar43);
                      fVar52 = 0.0;
                      local_15a8._0_4_ = 0.0;
                      local_15a8._4_4_ = 0.0;
                      fStack_15a0 = 0.0;
                      fStack_159c = 0.0;
                      fVar51 = fVar29;
                      fVar53 = fVar40;
                      fVar54 = fVar46;
                      fVar45 = fVar41;
                      if (1e-10 < fVar35) {
                        fVar35 = 1.0 / fVar35;
                        fVar51 = fVar43 * fVar35;
                        fVar53 = fVar48 * fVar35;
                        fVar54 = (fStack_1750 * 0.0 - local_1548._4_4_ * 0.0) * 0.0;
                        fVar45 = (fStack_174c * fVar36 - fStack_1754 * 0.0) * 0.0;
                        local_15a8._0_4_ = fVar31 * fVar35;
                        local_15a8._4_4_ = fVar32 * fStack_1754;
                        fStack_15a0 = fStack_1750 * 0.0;
                        fStack_159c = fStack_174c * 0.0;
                      }
                      fVar43 = (float)local_15a8._0_4_ * fVar36 - fVar53 * fVar47;
                      fVar49 = fVar47 * fVar51 - fVar32 * (float)local_15a8._0_4_;
                      fVar35 = fVar53 * fVar32 - fVar36 * fVar51;
                      fVar31 = SQRT(fVar35 * fVar35 + fVar49 * fVar49 + fVar43 * fVar43);
                      local_1758 = fVar29;
                      fStack_1754 = fVar40;
                      fStack_1750 = fVar46;
                      fStack_174c = fVar41;
                      local_1548._4_4_ = 0.0;
                      fVar48 = 0.0;
                      if (1e-10 < fVar31) {
                        fVar31 = 1.0 / fVar31;
                        local_1758 = fVar43 * fVar31;
                        fStack_1754 = fVar49 * fVar31;
                        fStack_1750 = ((float)local_15a8._4_4_ * fVar36 - fVar54 * 0.0) * 0.0;
                        fStack_174c = (fVar53 * 0.0 - fVar45 * 0.0) * 0.0;
                        fVar52 = fVar35 * fVar31;
                        local_1548._4_4_ = fVar53;
                        fVar48 = fVar45;
                      }
                    }
                    plVar10 = plVar10 + 1;
                    lVar27 = lVar27 + -1;
                  } while (lVar27 != 0);
                  local_16b4 = *(float *)(lVar24 + 0x24) * fVar30;
                  if (local_15e8._0_4_ < 0) {
                    lVar27 = 0;
                  }
                  else {
                    for (; lVar27 = *(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0xa38) + 0x338
                                                                 ) + 8) + 0x240 +
                                             local_15e8._0_8_ * 0x248), lVar27 == 0;
                        local_15e8._0_8_ = SEXT48(*(int *)(lVar17 + 4 + local_15e8._0_8_ * 0x1c0)))
                    {
                    }
                  }
                  _local_15f8 = ZEXT416((uint)(fVar30 * fVar58));
                  fVar29 = fVar30 * (fVar55 + fVar37) * 0.5;
                  fVar40 = fVar30 * (fVar56 + fVar39) * 0.5;
                  local_1838 = ZEXT416(*(uint *)(lVar17 + 0x144 + local_1530));
                  local_1888 = ZEXT416(*(uint *)(lVar17 + 0x148 + local_1530));
                  local_18a8 = ZEXT416(*(uint *)(lVar17 + 0x14c + local_1530));
                  local_1828 = *(undefined8 *)(param_1 + 0x88);
                  uStack_1820 = 0;
                  local_1848 = *(undefined8 *)(param_1 + 0x98);
                  uStack_1840 = 0;
                  local_1868 = *(undefined8 *)(param_1 + 0xa8);
                  uStack_1860 = 0;
                  local_16a4 = *(float *)(param_1 + 0x90);
                  local_16a8 = *(float *)(param_1 + 0xa0);
                  local_16ac = *(float *)(param_1 + 0xb0);
                  local_1858 = ZEXT416(*(uint *)(lVar17 + 0x15c + local_1530));
                  local_1878 = ZEXT416(*(uint *)(lVar17 + 0x160 + local_1530));
                  local_1898 = ZEXT416(*(uint *)(lVar17 + 0x164 + local_1530));
                  local_1768 = (long)*(int *)(param_1 + 0x93d8);
                  local_16b0 = *(int *)(param_1 + 0x2c);
                  uVar33 = 0;
                  local_1548 = CONCAT44(local_1548._4_4_,fVar52);
                  uStack_1540 = CONCAT44(fVar48,fVar48);
                  auVar26 = (undefined1  [8])
                            CONCAT44(0x3f800000,(fVar50 + *(float *)(lVar24 + 0xc)) * 0.5 * fVar30);
                  local_1738 = CONCAT44(fStack_1594,local_1598);
                  local_15e8._4_4_ = fStack_158c;
                  local_15e8._0_4_ = fStack_1590;
                  local_1748 = CONCAT44(fStack_1584,local_1588);
                  local_15d8 = CONCAT44(fStack_157c,fStack_1580);
                  local_1608 = (double)CONCAT44(fStack_1574,local_1578);
                  local_15c8._4_4_ = fStack_156c;
                  local_15c8._0_4_ = fStack_1570;
                  _fStack_1550 = 0;
                  local_1558 = (undefined1  [8])uStack_1560;
                  stack0xffffffffffffea20 = 0;
                  uStack_15d0 = 0;
                  _fStack_15c0 = 0;
                  uStack_1600 = 0;
                  uStack_1740 = 0;
                  uStack_1730 = 0;
                  local_1728 = local_1568;
                  uStack_1720 = 0;
                  fVar46 = (float)local_15a8._0_4_;
                  uVar57 = uVar33;
                  uVar59 = uVar33;
                  local_1710 = lVar17;
                  if (lVar27 != 0) {
                    uStack_1520 = 0;
                    local_1528 = auVar26;
                    uStack_1814 = 0;
                    uStack_1810 = 0;
                    uStack_180c = 0;
                    uStack_1800 = 0;
                    uStack_17fc = 0;
                    uStack_17d4 = 0;
                    uStack_17cc = 0;
                    uStack_17c4 = 0;
                    uStack_17bc = 0;
                    local_1818 = fVar47;
                    local_1808 = fVar32;
                    fStack_1804 = fVar36;
                    local_17f8 = fVar51;
                    fStack_17f4 = fVar53;
                    fStack_17f0 = fVar54;
                    fStack_17ec = fVar45;
                    local_17e8 = fVar29;
                    fStack_17e4 = fVar40;
                    uStack_17e0 = 0;
                    uStack_17dc = 0;
                    local_17d8 = (float)local_15a8._0_4_;
                    fStack_17d0 = (float)local_15a8._4_4_;
                    local_17c8 = fVar52;
                    fStack_17c0 = local_1548._4_4_;
                    FUN_1008044d0(lVar27 + 0x170,&local_118);
                    fVar36 = (float)local_118;
                    fVar31 = (float)((ulong)local_118 >> 0x20);
                    fVar35 = (float)local_108;
                    fVar37 = (float)(local_108 >> 0x20);
                    fVar54 = SUB84(local_f8,0);
                    fVar45 = (float)((ulong)local_f8 >> 0x20);
                    fVar41 = (float)local_1558._0_4_ * fVar54;
                    fVar30 = (float)local_1558._0_4_ * fVar45;
                    fVar51 = fStack_1550 * 0.0;
                    fVar53 = fStack_1550 * 0.0;
                    fVar46 = (float)local_1558._0_4_ * (float)local_f0 +
                             local_1728._4_4_ * (float)local_100 +
                             (float)local_1728 * (float)uStack_110;
                    fVar47 = (float)local_15e8._0_4_ * fVar54;
                    fVar32 = (float)local_15e8._0_4_ * fVar45;
                    local_15e8._0_4_ =
                         (float)local_15e8._0_4_ * (float)local_f0 +
                         local_1738._4_4_ * (float)local_100 + (float)local_1738 * (float)uStack_110
                    ;
                    fVar29 = (float)local_15d8 * fVar54;
                    fVar40 = (float)local_15d8 * fVar45;
                    local_15d8 = CONCAT44(local_15d8._4_4_,
                                          (float)local_15d8 * (float)local_f0 +
                                          local_1748._4_4_ * (float)local_100 +
                                          (float)local_1748 * (float)uStack_110);
                    fVar54 = (float)local_15c8._0_4_ * fVar54;
                    fVar45 = (float)local_15c8._0_4_ * fVar45;
                    fVar52 = fStack_15c0 * 0.0;
                    fVar50 = fStack_15c0 * 0.0;
                    _local_15c8 = ZEXT416((uint)((float)local_f0 * (float)local_15c8._0_4_ +
                                                (float)local_100 * local_1608._4_4_ +
                                                (float)uStack_110 * (float)local_1608));
                    auVar44._4_4_ = local_1558._4_4_;
                    auVar44._0_4_ = fVar46;
                    auVar44._8_4_ = fStack_1550;
                    auVar44._12_4_ = fStack_154c;
                    register0x00001304 = auVar44._4_12_;
                    local_1558._0_4_ = fVar46 + (float)local_e0;
                    local_1738 = CONCAT44(fVar32 + fVar37 * local_1738._4_4_ +
                                                   (float)local_1738 * fVar31,
                                          fVar47 + fVar35 * local_1738._4_4_ +
                                                   (float)local_1738 * fVar36);
                    uStack_1730 = CONCAT44((float)local_15e8._8_4_ * 0.0 +
                                           uStack_1730._4_4_ * 0.0 + (float)uStack_1730 * 0.0,
                                           (float)local_15e8._8_4_ * 0.0 +
                                           uStack_1730._4_4_ * 0.0 + (float)uStack_1730 * 0.0);
                    local_1748 = CONCAT44(fVar40 + fVar37 * local_1748._4_4_ +
                                                   (float)local_1748 * fVar31,
                                          fVar29 + fVar35 * local_1748._4_4_ +
                                                   (float)local_1748 * fVar36);
                    uStack_1740 = CONCAT44((float)uStack_15d0 * 0.0 +
                                           uStack_1740._4_4_ * 0.0 + (float)uStack_1740 * 0.0,
                                           (float)uStack_15d0 * 0.0 +
                                           uStack_1740._4_4_ * 0.0 + (float)uStack_1740 * 0.0);
                    local_1608 = (double)CONCAT44(fVar45 + fVar37 * local_1608._4_4_ +
                                                           (float)local_1608 * fVar31,
                                                  fVar54 + fVar35 * local_1608._4_4_ +
                                                           (float)local_1608 * fVar36);
                    uStack_1600 = CONCAT44(fVar50 + uStack_1600._4_4_ * 0.0 +
                                                    (float)uStack_1600 * 0.0,
                                           fVar52 + uStack_1600._4_4_ * 0.0 +
                                                    (float)uStack_1600 * 0.0);
                    local_1728 = CONCAT44((float)(local_e8 >> 0x20) +
                                          fVar30 + fVar37 * local_1728._4_4_ +
                                                   (float)local_1728 * fVar31,
                                          (float)local_e8 +
                                          fVar41 + fVar35 * local_1728._4_4_ +
                                                   (float)local_1728 * fVar36);
                    uStack_1720 = CONCAT44(fVar53 + uStack_1720._4_4_ * 0.0 +
                                                    (float)uStack_1720 * 0.0 + 0.0,
                                           fVar51 + uStack_1720._4_4_ * 0.0 +
                                                    (float)uStack_1720 * 0.0 + 0.0);
                    fVar47 = local_1818;
                    uVar33 = uStack_1814;
                    fVar51 = local_17f8;
                    fVar53 = fStack_17f4;
                    fVar29 = local_17e8;
                    fVar40 = fStack_17e4;
                    fVar46 = local_17d8;
                    uVar57 = uStack_17d4;
                    fVar52 = local_17c8;
                    uVar59 = uStack_17c4;
                    auVar26 = local_1528;
                    fVar32 = local_1808;
                    fVar36 = fStack_1804;
                  }
                  local_118 = CONCAT44(fVar36,fVar32);
                  uStack_110 = (long *)CONCAT44(uVar33,fVar47);
                  local_108 = CONCAT44(fVar53,fVar51);
                  local_100 = CONCAT44(uVar57,fVar46);
                  local_f8 = (double)CONCAT44(fStack_1754,local_1758);
                  local_f0 = CONCAT44(uVar59,fVar52);
                  local_e8 = CONCAT44(fVar40,fVar29);
                  local_e0 = (ulong)auVar26;
                  FUN_100804570(&local_1688,&local_118);
                  fVar29 = (float)local_15f8._0_4_ * -0.5;
                  local_18c8 = fVar29 * (float)local_1688 + (float)local_1678 * 0.0 +
                               (float)local_1668 * 0.0 + (float)local_1658;
                  fStack_18c4 = fVar29 * local_1688._4_4_ + local_1678._4_4_ * 0.0 +
                                local_1668._4_4_ * 0.0 + local_1658._4_4_;
                  fStack_18c0 = fVar29 * (float)uStack_1680 + (float)uStack_1670 * 0.0 +
                                (float)uStack_1660 * 0.0 + (float)uStack_1650;
                  fStack_18bc = fVar29 * uStack_1680._4_4_ + uStack_1670._4_4_ * 0.0 +
                                uStack_1660._4_4_ * 0.0 + uStack_1650._4_4_;
                  fVar29 = (float)local_15f8._0_4_ * 0.5;
                  local_18b8 = fVar29 * (float)local_1688 + (float)local_1678 * 0.0 +
                               (float)local_1668 * 0.0 + (float)local_1658;
                  fStack_18b4 = fVar29 * local_1688._4_4_ + local_1678._4_4_ * 0.0 +
                                local_1668._4_4_ * 0.0 + local_1658._4_4_;
                  fStack_18b0 = fVar29 * (float)uStack_1680 + (float)uStack_1670 * 0.0 +
                                (float)uStack_1660 * 0.0 + (float)uStack_1650;
                  fStack_18ac = fVar29 * uStack_1680._4_4_ + uStack_1670._4_4_ * 0.0 +
                                uStack_1660._4_4_ * 0.0 + uStack_1650._4_4_;
                  FUN_1007b2860(&local_118);
                  pvVar9 = _pthread_getspecific(DAT_103b88b88);
                  plVar10 = (long *)(**(code **)(**(long **)((long)pvVar9 + 0x58) + 0x10))
                                              (*(long **)((long)pvVar9 + 0x58),0x40);
                  FUN_10089e3b0(plVar10,&local_18c8,&local_18b8);
                  pfVar14 = (float *)(local_1710 + 0x128 + local_1530);
                  local_1528._4_4_ = 0;
                  local_1528._0_4_ = local_15c8._0_4_;
                  uStack_1520._0_4_ = fStack_15c0;
                  uStack_1520._4_4_ = fStack_15bc;
                  local_15f8 = (undefined1  [8])(local_15d8 & 0xffffffff);
                  fStack_15f0 = (float)uStack_15d0;
                  fStack_15ec = (float)uStack_15d0._4_4_;
                  local_1758 = (float)local_15e8._0_4_;
                  fStack_1754 = 0.0;
                  fStack_1750 = (float)local_15e8._8_4_;
                  fStack_174c = (float)uStack_15dc;
                  local_88 = *pfVar14;
                  uStack_110 = plVar10;
                  FUN_10081a8e0(local_88,plVar10,&local_118);
                  uVar18 = (ulong)(20.0 < *pfVar14);
                  local_84 = *(undefined4 *)(&DAT_100b4d798 + uVar18 * 4);
                  local_80 = *(undefined4 *)(&DAT_100b4d7a0 + uVar18 * 4);
                  local_78 = *(undefined4 *)(&DAT_100b4d7a8 + uVar18 * 4);
                  local_70 = 0;
                  if (DAT_1014b3810 < 0xb) {
                    local_70 = *(undefined4 *)(&DAT_100b4d7b0 + uVar18 * 4);
                  }
                  local_64 = 1;
                  local_4c = 4;
                  local_62 = 2 < DAT_1014b3810 | 2;
                  local_1688 = local_1738;
                  uStack_1680 = (long *)CONCAT44(fStack_1754,local_1758);
                  local_1678 = local_1748;
                  uStack_1670 = local_15f8;
                  local_1668 = local_1608;
                  uStack_1660 = local_1528;
                  FUN_1008e30e4(&local_1648,&local_1688);
                  local_f8 = (double)CONCAT44(fStack_1640,fStack_1644);
                  local_f0 = CONCAT44(local_1648,fStack_163c);
                  local_108 = local_1728;
                  local_100 = CONCAT44(0x3f800000,local_1558._0_4_);
                  pvVar9 = _pthread_getspecific(DAT_103b88b88);
                  uVar7 = (**(code **)(**(long **)((long)pvVar9 + 0x58) + 0x10))
                                    (*(long **)((long)pvVar9 + 0x58),0x2d0);
                  local_1528 = (undefined1  [8])uVar7;
                  thunk_FUN_1007aa510(uVar7,&local_118);
                  plVar10 = uStack_110;
                  local_1770 = uVar7;
                  if (0xffff < *(uint *)(uStack_110 + 1)) {
                    puVar1 = (uint *)(uStack_110 + 1);
                    do {
                      uVar13 = *puVar1;
                      uVar16 = uVar13 + 0xffff & 0xffff;
                      cVar5 = _OSAtomicCompareAndSwap32(uVar13,uVar13 & 0xffff0000 | uVar16,puVar1);
                    } while (cVar5 == '\0');
                    if (uVar16 == 0) {
                      (**(code **)(*plVar10 + 0x20))(plVar10);
                    }
                  }
                  auVar26 = local_1528;
                  *(undefined4 *)((long)local_1528 + 0x4c) = 9;
                  pvVar9 = _pthread_getspecific(DAT_103b88b88);
                  puVar11 = (undefined8 *)
                            (**(code **)(**(long **)((long)pvVar9 + 0x58) + 0x10))
                                      (*(long **)((long)pvVar9 + 0x58),0x28);
                  *(undefined4 *)(puVar11 + 1) = 0xffff0001;
                  *puVar11 = &PTR_FUN_100dd6a98;
                  puVar11[2] = &PTR_FUN_100dd6ae8;
                  puVar11[3] = auVar26;
                  *(bool *)(puVar11 + 4) = local_16b0 == 0;
                  puVar22 = puVar11 + 2;
                  *(undefined1 (*) [8])((long)auVar26 + 0x18) = auVar26;
                  if (puVar11 == (undefined8 *)0x0) {
                    puVar22 = (undefined8 *)0x0;
                  }
                  FUN_1007c2ee0(auVar26,puVar22);
                  auVar28 = (undefined1  [8])(local_1768 * 9);
                  FUN_1007b4b40(DAT_1014b37f8[local_1768 * 9 + 1],auVar26);
                  if (0xffff < *(uint *)((long)auVar26 + 8)) {
                    do {
                      uVar13 = *(uint *)((long)auVar26 + 8);
                      uVar16 = uVar13 + 0xffff & 0xffff;
                      cVar5 = _OSAtomicCompareAndSwap32
                                        (uVar13,uVar13 & 0xffff0000 | uVar16,
                                         (uint *)((long)auVar26 + 8));
                    } while (cVar5 == '\0');
                    auVar26 = local_1528;
                    if (uVar16 == 0) {
                      (**(code **)(*(long *)local_1528 + 0x20))(local_1528);
                    }
                  }
                  if (lVar27 != 0) {
                    local_16f8 = (float)local_18a8._0_4_ * (float)local_1868 +
                                 (float)local_1888._0_4_ * (float)local_1848 +
                                 (float)local_1838._0_4_ * (float)local_1828;
                    local_16f4 = (float)local_18a8._0_4_ * local_1868._4_4_ +
                                 (float)local_1888._0_4_ * local_1848._4_4_ +
                                 (float)local_1838._0_4_ * local_1828._4_4_;
                    local_16f0 = (float)local_18a8._0_4_ * local_16ac +
                                 (float)local_1888._0_4_ * local_16a8 +
                                 (float)local_1838._0_4_ * local_16a4;
                    local_16e8 = (float)local_1898._0_4_ * (float)local_1868 +
                                 (float)local_1878._0_4_ * (float)local_1848 +
                                 (float)local_1858._0_4_ * (float)local_1828;
                    local_16e4 = (float)local_1898._0_4_ * local_1868._4_4_ +
                                 (float)local_1878._0_4_ * local_1848._4_4_ +
                                 (float)local_1858._0_4_ * local_1828._4_4_;
                    local_16e0 = (float)local_1898._0_4_ * local_16ac +
                                 (float)local_1878._0_4_ * local_16a8 +
                                 (float)local_1858._0_4_ * local_16a4;
                    pfVar14 = (float *)(local_1710 + 300 + local_1530);
                    local_1708 = (float)local_1728 +
                                 (float)local_1608 * 0.0 +
                                 (float)local_1748 * 0.0 + (float)local_1738 * 0.0;
                    local_1704 = local_1728._4_4_ +
                                 local_1608._4_4_ * 0.0 +
                                 local_1748._4_4_ * 0.0 + local_1738._4_4_ * 0.0;
                    local_1700 = (float)local_1558._0_4_ +
                                 (float)local_15c8._0_4_ * 0.0 +
                                 (float)local_15d8 * 0.0 + (float)local_15e8._0_4_ * 0.0;
                    local_16fc = 0;
                    local_1530 = CONCAT44(local_1530._4_4_,*pfVar14 * 0.017453292);
                    local_15f8._0_4_ = pfVar14[1] * 0.017453292;
                    local_15e8._0_4_ = pfVar14[10] * 0.017453292;
                    local_15d8 = CONCAT44(local_15d8._4_4_,pfVar14[0xb] * 0.017453292);
                    local_15c8._0_4_ = pfVar14[0x10] * 0.017453292;
                    local_1608 = (double)CONCAT44(local_1608._4_4_,pfVar14[0x11] * 0.017453292);
                    local_16ec = 0;
                    local_16dc = 0;
                    FUN_1007fac60(&local_1688,lVar27 + 0x170,&local_1708);
                    FUN_1007faee0(&local_1648,lVar27 + 0x1e0,&local_16f8);
                    fVar40 = fStack_1640 * fStack_1640 +
                             local_1648 * local_1648 + fStack_1644 * fStack_1644;
                    fVar29 = 0.0;
                    if (0.0 < fVar40) {
                      fVar46 = fVar40 * 0.5;
                      fVar29 = (float)(0x5f375a86U - ((int)fVar40 >> 1) &
                                      (int)fVar40 + 0x7f800000 >> 0x1f);
                      fVar29 = fVar29 * 1.5 - fVar29 * fVar29 * fVar46 * fVar29;
                      fVar29 = fVar29 * 1.5 - fVar29 * fVar29 * fVar46 * fVar29;
                      fVar29 = fVar29 * 1.5 - fVar29 * fVar29 * fVar46 * fVar29;
                    }
                    local_1648 = fVar29 * local_1648;
                    fStack_1644 = fVar29 * fStack_1644;
                    fStack_1640 = fVar29 * fStack_1640;
                    fStack_163c = fVar29 * fStack_163c;
                    FUN_1007faee0(&local_17a8,lVar27 + 0x1e0,&local_16e8);
                    fVar29 = fStack_17a0 * fStack_17a0 +
                             local_17a8 * local_17a8 + fStack_17a4 * fStack_17a4;
                    fVar40 = 0.0;
                    if (0.0 < fVar29) {
                      fVar40 = fVar29 * 0.5;
                      fVar29 = (float)(0x5f375a86U - ((int)fVar29 >> 1) &
                                      (int)fVar29 + 0x7f800000 >> 0x1f);
                      fVar29 = fVar29 * 1.5 - fVar29 * fVar29 * fVar40 * fVar29;
                      fVar29 = fVar29 * 1.5 - fVar29 * fVar29 * fVar40 * fVar29;
                      fVar40 = fVar29 * 1.5 - fVar29 * fVar29 * fVar40 * fVar29;
                    }
                    local_17a8 = fVar40 * local_17a8;
                    fStack_17a4 = fVar40 * fStack_17a4;
                    fStack_17a0 = fVar40 * fStack_17a0;
                    fStack_179c = fVar40 * fStack_179c;
                    auVar26 = local_1528;
                    FUN_1007fac60(&local_17b8,(long)local_1528 + 0x170,&local_1708);
                    FUN_1007faee0(&local_16d8,(long)auVar26 + 0x1e0,&local_16f8);
                    fVar40 = fStack_16d0 * fStack_16d0 +
                             local_16d8 * local_16d8 + fStack_16d4 * fStack_16d4;
                    fVar29 = 0.0;
                    if (0.0 < fVar40) {
                      fVar46 = fVar40 * 0.5;
                      fVar29 = (float)(0x5f375a86U - ((int)fVar40 >> 1) &
                                      (int)fVar40 + 0x7f800000 >> 0x1f);
                      fVar29 = fVar29 * 1.5 - fVar29 * fVar29 * fVar46 * fVar29;
                      fVar29 = fVar29 * 1.5 - fVar29 * fVar29 * fVar46 * fVar29;
                      fVar29 = fVar29 * 1.5 - fVar29 * fVar29 * fVar46 * fVar29;
                    }
                    local_1558 = auVar28;
                    local_16d8 = fVar29 * local_16d8;
                    fStack_16d4 = fVar29 * fStack_16d4;
                    fStack_16d0 = fVar29 * fStack_16d0;
                    fStack_16cc = fVar29 * fStack_16cc;
                    FUN_1007faee0(&local_16c8,(long)auVar26 + 0x1e0,&local_16e8);
                    fVar29 = fStack_16c0 * fStack_16c0 +
                             local_16c8 * local_16c8 + fStack_16c4 * fStack_16c4;
                    fVar40 = 0.0;
                    if (0.0 < fVar29) {
                      fVar40 = fVar29 * 0.5;
                      fVar29 = (float)(0x5f375a86U - ((int)fVar29 >> 1) &
                                      (int)fVar29 + 0x7f800000 >> 0x1f);
                      fVar29 = fVar29 * 1.5 - fVar29 * fVar29 * fVar40 * fVar29;
                      fVar29 = fVar29 * 1.5 - fVar29 * fVar29 * fVar40 * fVar29;
                      fVar40 = fVar29 * 1.5 - fVar29 * fVar29 * fVar40 * fVar29;
                    }
                    local_16c8 = fVar40 * local_16c8;
                    fStack_16c4 = fVar40 * fStack_16c4;
                    fStack_16c0 = fVar40 * fStack_16c0;
                    fStack_16bc = fVar40 * fStack_16bc;
                    pvVar9 = _pthread_getspecific(DAT_103b88b88);
                    plVar10 = (long *)(**(code **)(**(long **)((long)pvVar9 + 0x58) + 0x10))
                                                (*(long **)((long)pvVar9 + 0x58),0x1a0);
                    FUN_100838b50(plVar10);
                    FUN_100838e30(plVar10,&local_17b8,&local_1688,&local_16c8,&local_17a8,
                                  &local_16d8,&local_1648);
                    FUN_1008392c0(plVar10);
                    *(undefined4 *)(plVar10 + 0x2f) = local_15e8._0_4_;
                    *(float *)((long)plVar10 + 0x17c) = (float)local_15d8;
                    *(undefined4 *)(plVar10 + 0x27) = local_15c8._0_4_;
                    *(float *)((long)plVar10 + 0x13c) = (float)local_1608;
                    FUN_1008392b0(plVar10);
                    pvVar9 = _pthread_getspecific(DAT_103b88b88);
                    plVar12 = (long *)(**(code **)(**(long **)((long)pvVar9 + 0x58) + 0x10))
                                                (*(long **)((long)pvVar9 + 0x58),0x70);
                    thunk_FUN_1007b9940(plVar12,local_1528,lVar27,plVar10,1);
                    FUN_1007b4bc0(DAT_1014b37f8[(long)local_1558 + 1],plVar12);
                    if (0xffff < *(uint *)(plVar10 + 1)) {
                      do {
                        uVar13 = *(uint *)(plVar10 + 1);
                        uVar16 = uVar13 + 0xffff & 0xffff;
                        cVar5 = _OSAtomicCompareAndSwap32
                                          (uVar13,uVar13 & 0xffff0000 | uVar16,plVar10 + 1);
                      } while (cVar5 == '\0');
                      if (uVar16 == 0) {
                        (**(code **)(*plVar10 + 0x20))(plVar10);
                      }
                    }
                    if (0xffff < *(uint *)(plVar12 + 1)) {
                      do {
                        uVar13 = *(uint *)(plVar12 + 1);
                        uVar16 = uVar13 + 0xffff & 0xffff;
                        cVar5 = _OSAtomicCompareAndSwap32
                                          (uVar13,uVar13 & 0xffff0000 | uVar16,plVar12 + 1);
                      } while (cVar5 == '\0');
                      if (uVar16 == 0) {
                        (**(code **)(*plVar12 + 0x20))(plVar12);
                      }
                    }
                    auVar26 = local_1528;
                    auVar28 = local_1558;
                  }
                  if ((undefined8 *)DAT_1014b37f8[(long)auVar28 + 3] ==
                      (undefined8 *)DAT_1014b37f8[(long)auVar28 + 4]) {
                    FUN_100a6a63a(DAT_1014b37f8 + (long)auVar28 + 2,&local_1770);
                  }
                  else {
                    puVar8 = DAT_1014b37f8 + (long)auVar28 + 3;
                    *(undefined8 *)DAT_1014b37f8[(long)auVar28 + 3] = auVar26;
                    *puVar8 = *puVar8 + 8;
                  }
                  lVar24 = local_1698;
                  lVar17 = *(long *)(param_1 + 0xa38);
                  lVar27 = local_1698 * 0x248;
                  *(undefined1 (*) [8])(*(long *)(*(long *)(lVar17 + 0x338) + 8) + 0x240 + lVar27) =
                       auVar26;
                  fVar29 = *(float *)(param_1 + 0x9200);
                  fVar40 = *(float *)(param_1 + 0x9204);
                  fVar46 = *(float *)(param_1 + 0x9208);
                  uVar33 = *(undefined4 *)(param_1 + 0x920c);
                  *(undefined8 *)(param_1 + 0x93c4) = 0;
                  *(undefined4 *)(param_1 + 0x93cc) = 0;
                  uVar13 = *(uint *)(param_1 + 0x120);
                  if (uVar13 != 0xffffffff) {
                    lVar20 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar13 >> 4) * 8);
                    lVar23 = (ulong)(uVar13 & 0xf) * 0x94a0;
                    uVar7 = *(undefined8 *)(lVar20 + 0x91f0 + lVar23);
                    local_1760[1] = *(undefined8 *)(lVar20 + 0x91f8 + lVar23);
                    *local_1760 = uVar7;
                    fVar29 = 0.0;
                    fVar40 = 0.0;
                    fVar46 = 0.0;
                  }
                  lVar17 = *(long *)(lVar17 + 0x338);
                  fVar41 = *(float *)(lVar17 + 0xac);
                  fVar30 = *(float *)(lVar17 + 0xb0);
                  fVar51 = *(float *)(lVar17 + 0xb4);
                  fVar47 = (float)*(undefined8 *)(param_1 + 0x88);
                  fVar32 = (float)((ulong)*(undefined8 *)(param_1 + 0x88) >> 0x20);
                  fVar53 = (float)*(undefined8 *)(param_1 + 0x98);
                  fVar52 = (float)((ulong)*(undefined8 *)(param_1 + 0x98) >> 0x20);
                  fVar36 = (float)*(undefined8 *)(param_1 + 0xa8);
                  fVar31 = (float)((ulong)*(undefined8 *)(param_1 + 0xa8) >> 0x20);
                  fVar54 = fVar29 + fVar51 * fVar36 + fVar30 * fVar53 + fVar41 * fVar47 +
                           local_1318[local_1698 * 4];
                  fVar45 = fVar51 * fVar31 + fVar30 * fVar52 + fVar41 * fVar32 + fVar40 +
                           local_1318[local_1698 * 4 + 1];
                  fVar41 = fVar51 * *(float *)(param_1 + 0xb0) +
                           fVar30 * *(float *)(param_1 + 0xa0) + fVar41 * *(float *)(param_1 + 0x90)
                           + fVar46 + local_1318[local_1698 * 4 + 2];
                  lVar17 = *(long *)(lVar17 + 8);
                  lVar20 = *(long *)(lVar17 + 0x240 + lVar27);
                  fVar29 = *(float *)(lVar17 + 0x108 + lVar27);
                  fVar40 = *(float *)(lVar17 + 0x10c + lVar27);
                  fVar46 = *(float *)(lVar17 + 0x110 + lVar27);
                  uVar7 = *(undefined8 *)(lVar17 + 0x88 + lVar27);
                  uVar2 = *(undefined8 *)(lVar17 + 0x98 + lVar27);
                  uVar3 = *(undefined8 *)(lVar17 + 0xa8 + lVar27);
                  fVar51 = fVar46 * (float)uVar3 + fVar40 * (float)uVar2 + fVar29 * (float)uVar7;
                  fVar50 = fVar46 * (float)((ulong)uVar3 >> 0x20) +
                           fVar40 * (float)((ulong)uVar2 >> 0x20) +
                           fVar29 * (float)((ulong)uVar7 >> 0x20);
                  fVar29 = fVar46 * *(float *)(lVar17 + 0xb0 + lVar27) +
                           fVar40 * *(float *)(lVar17 + 0xa0 + lVar27) +
                           fVar29 * *(float *)(lVar17 + 0x90 + lVar27);
                  fVar46 = fVar29 * fVar36 + fVar53 * fVar50 + fVar51 * fVar47 +
                           local_1518[local_1698 * 4];
                  fVar30 = fVar29 * fVar31 + fVar52 * fVar50 + fVar51 * fVar32 +
                           local_1518[local_1698 * 4 + 1];
                  fVar29 = fVar29 * *(float *)(param_1 + 0xb0) +
                           fVar50 * *(float *)(param_1 + 0xa0) + fVar51 * *(float *)(param_1 + 0x90)
                           + local_1518[local_1698 * 4 + 2];
                  fVar40 = -50.0;
                  if ((fVar54 < -50.0) || (fVar40 = 50.0, 50.0 < fVar54)) {
                    fVar54 = fVar40;
                  }
                  fVar40 = -50.0;
                  if ((fVar45 < -50.0) || (fVar40 = 50.0, 50.0 < fVar45)) {
                    fVar45 = fVar40;
                  }
                  fVar40 = -50.0;
                  if ((fVar41 < -50.0) || (fVar40 = 50.0, 50.0 < fVar41)) {
                    fVar41 = fVar40;
                  }
                  fVar40 = -10.0;
                  if ((fVar46 < -10.0) || (fVar40 = 10.0, 10.0 < fVar46)) {
                    fVar46 = fVar40;
                  }
                  fVar40 = -10.0;
                  if ((fVar30 < -10.0) || (fVar40 = 10.0, 10.0 < fVar30)) {
                    fVar30 = fVar40;
                  }
                  fVar40 = -10.0;
                  if ((fVar29 < -10.0) || (fVar40 = 10.0, 10.0 < fVar29)) {
                    fVar29 = fVar40;
                  }
                  if (lVar20 != 0) {
                    local_118 = CONCAT44(fVar45,fVar54);
                    uStack_110 = (long *)CONCAT44(uVar33,fVar41);
                    local_1558._4_4_ = fVar30;
                    local_1558._0_4_ = fVar46;
                    fStack_1550 = local_1518[local_1698 * 4 + 2] + 0.0;
                    fStack_154c = local_1518[local_1698 * 4 + 3] + 0.0;
                    _local_1528 = ZEXT416((uint)fVar29);
                    FUN_1007c2f90(lVar20);
                    (**(code **)(*(long *)(lVar20 + 0x150) + 0xa0))(lVar20 + 0x150,&local_118);
                    local_118 = local_1558;
                    uStack_110 = (long *)local_1528;
                    FUN_1007c2f90(lVar20);
                    (**(code **)(*(long *)(lVar20 + 0x150) + 0xa8))(lVar20 + 0x150,&local_118);
                  }
                  in_XMM10_Da = local_15a8._0_4_;
                  in_XMM10_Db = (float)local_15a8._4_4_;
                  in_XMM10_Dc = fStack_15a0;
                  in_XMM10_Dd = fStack_159c;
                  in_XMM15_Da = (float)local_1548;
                  in_XMM15_Db = local_1548._4_4_;
                  in_XMM15_Dc = (undefined4)uStack_1540;
                  in_XMM15_Dd = uStack_1540._4_4_;
                }
                lVar24 = lVar24 + 1;
                lVar17 = local_15b0;
              } while (lVar24 < *(int *)(local_15b0 + 0xac));
            }
          }
          uVar18 = DAT_1014b37f8[(long)*(int *)(param_1 + 0x93d8) * 9 + 1];
          FUN_100819a30(*(undefined8 *)(uVar18 + 0x20),*(undefined4 *)(uVar18 + 0x28),9);
          FUN_10081bb90(0x3fc00000,*(undefined8 *)(uVar18 + 0x20),*(undefined4 *)(uVar18 + 0x28),
                        **(undefined8 **)(uVar18 + 0x10));
          FUN_1007bf770(DAT_1014b3828,uVar18);
          iVar6 = *(int *)(lVar17 + 0xac);
          if (0 < iVar6) {
            local_1548 = param_1 + 0x88;
            lVar24 = 0;
            lVar17 = 0x240;
            _local_15a8 = ZEXT416(0x3f800000);
            do {
              lVar27 = *(long *)(*(long *)(*(long *)(param_1 + 0xa38) + 0x338) + 8);
              if (*(long *)(lVar27 + lVar17) != 0) {
                FUN_1008e1484(&local_118,local_1548,lVar27 + -0x1b8 + lVar17);
                uStack_1520._4_4_ = local_15a8._0_4_;
                uStack_1520._0_4_ = (float)local_e0;
                local_1528 = (undefined1  [8])local_e8;
                uStack_1660 = local_f0;
                local_1668 = local_f8;
                uStack_1670 = local_100;
                local_1678 = local_108;
                uStack_1680 = uStack_110;
                local_1688 = local_118;
                FUN_1008e30e4(&local_1598,&local_1688);
                local_1648 = fStack_1594;
                fStack_1644 = fStack_1590;
                fStack_1640 = fStack_158c;
                fStack_163c = local_1598;
                uVar7 = *(undefined8 *)
                         (*(long *)(*(long *)(*(long *)(param_1 + 0xa38) + 0x338) + 8) + lVar17);
                local_1658 = (ulong)local_1528;
                uStack_1650 = uStack_1520;
                FUN_1008061a0(&local_1688,&local_1648);
                FUN_1007ab920(uVar7,&local_1688);
                iVar6 = *(int *)(local_15b0 + 0xac);
              }
              lVar24 = lVar24 + 1;
              lVar17 = lVar17 + 0x248;
            } while (lVar24 < iVar6);
          }
          if ((DAT_1014b3828 != 0) && (uVar13 = *(uint *)(param_1 + 0x936c), -1 < (int)uVar13)) {
            lVar24 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar13 >> 4) * 8);
            lVar17 = (ulong)(uVar13 & 0xf) * 0x94a0;
            lVar27 = *(long *)(lVar24 + 0xa38 + lVar17);
            if (lVar27 != 0) {
              lVar17 = lVar24 + 200 + lVar17;
              _local_1528 = ZEXT416(*(uint *)(lVar17 + 0x1f8));
              FUN_1008e1484(&local_1648,lVar17,*(long *)(*(long *)(lVar27 + 0x338) + 8) + 0x88);
              fVar29 = SQRT(fStack_1640 * fStack_1640 +
                            local_1648 * local_1648 + fStack_1644 * fStack_1644);
              if (fVar29 <= 1e-10) {
                local_1648 = 0.0;
                fStack_1644 = 1.0;
                fStack_1640 = 0.0;
              }
              else {
                fVar29 = 1.0 / fVar29;
                local_1648 = local_1648 * fVar29;
                fStack_1644 = fStack_1644 * fVar29;
                fStack_1640 = fStack_1640 * fVar29;
              }
              fVar40 = (float)local_1528._0_4_ * 0.0;
              fVar29 = SQRT(fStack_1630 * fStack_1630 +
                            local_1638 * local_1638 + fStack_1634 * fStack_1634);
              if (fVar29 <= 1e-10) {
                local_1638 = 0.0;
                fStack_1634 = 1.0;
                fStack_1630 = 0.0;
              }
              else {
                fVar29 = 1.0 / fVar29;
                local_1638 = local_1638 * fVar29;
                fStack_1634 = fStack_1634 * fVar29;
                fStack_1630 = fStack_1630 * fVar29;
              }
              fVar46 = (float)local_1528._0_4_ * 0.2414;
              local_1658 = CONCAT44((float)local_1528._0_4_ * 0.54429996,fVar40);
              fVar29 = SQRT(fStack_1620 * fStack_1620 +
                            local_1628 * local_1628 + fStack_1624 * fStack_1624);
              local_1528._0_4_ = (float)local_1528._0_4_ * 1.2899961;
              local_1548 = CONCAT44(local_1548._4_4_,fVar46);
              if (fVar29 <= 1e-10) {
                local_1628 = 0.0;
                fStack_1624 = 1.0;
                fStack_1620 = 0.0;
              }
              else {
                fVar29 = 1.0 / fVar29;
                local_1628 = local_1628 * fVar29;
                fStack_1624 = fStack_1624 * fVar29;
                fStack_1620 = fStack_1620 * fVar29;
              }
              local_15a8 = (undefined1  [8])(long)*(int *)(param_1 + 0x93d8);
              fStack_163c = 0.0;
              local_162c = 0;
              local_161c = 0;
              local_160c = 0x3f800000;
              uStack_1650 = CONCAT44(0x3f800000,fVar40);
              local_1688 = 0x3f7fb91200000000;
              uStack_1680 = (long *)0x3d3e8320;
              local_1678 = 0x3d3e832100000000;
              uStack_1670 = 0xbf7fb914;
              local_1668 = 1.58735232019473e-314;
              uStack_1660 = 0;
              FUN_100804570(&local_1598);
              fVar29 = (float)local_1528._0_4_ * -0.5;
              local_16d8 = fVar29 * local_1598 + local_1588 * 0.0 + local_1578 * 0.0 +
                           (float)local_1568;
              fStack_16d4 = fVar29 * fStack_1594 + fStack_1584 * 0.0 + fStack_1574 * 0.0 +
                            local_1568._4_4_;
              fStack_16d0 = fVar29 * fStack_1590 + fStack_1580 * 0.0 + fStack_1570 * 0.0 +
                            (float)uStack_1560;
              fStack_16cc = fVar29 * fStack_158c + fStack_157c * 0.0 + fStack_156c * 0.0 +
                            uStack_1560._4_4_;
              fVar29 = (float)local_1528._0_4_ * 0.5;
              local_16c8 = fVar29 * local_1598 + local_1588 * 0.0 + local_1578 * 0.0 +
                           (float)local_1568;
              fStack_16c4 = fVar29 * fStack_1594 + fStack_1584 * 0.0 + fStack_1574 * 0.0 +
                            local_1568._4_4_;
              fStack_16c0 = fVar29 * fStack_1590 + fStack_1580 * 0.0 + fStack_1570 * 0.0 +
                            (float)uStack_1560;
              fStack_16bc = fVar29 * fStack_158c + fStack_157c * 0.0 + fStack_156c * 0.0 +
                            uStack_1560._4_4_;
              FUN_1007b2860(&local_118);
              pvVar9 = _pthread_getspecific(DAT_103b88b88);
              plVar10 = (long *)(**(code **)(**(long **)((long)pvVar9 + 0x58) + 0x10))
                                          (*(long **)((long)pvVar9 + 0x58),0x40);
              FUN_10089e3b0(local_1548 & 0xffffffff,plVar10,&local_16d8,&local_16c8);
              local_88 = 0.0;
              local_70 = 0;
              local_64 = 4;
              local_4c = 1;
              local_1780 = CONCAT44(local_161c,fStack_1620);
              local_1788 = CONCAT44(fStack_1624,local_1628);
              local_1790 = CONCAT44(local_162c,fStack_1630);
              local_1798 = CONCAT44(fStack_1634,local_1638);
              fStack_17a0 = fStack_1640;
              fStack_179c = fStack_163c;
              local_17a8 = local_1648;
              fStack_17a4 = fStack_1644;
              uStack_110 = plVar10;
              FUN_1008e30e4(&local_17b8);
              local_f8 = local_17b4;
              local_f0 = CONCAT44(local_17b8,local_17ac);
              local_108 = local_1618;
              local_100 = CONCAT44(local_100._4_4_,local_1610);
              pvVar9 = _pthread_getspecific(DAT_103b88b88);
              lVar17 = (**(code **)(**(long **)((long)pvVar9 + 0x58) + 0x10))
                                 (*(long **)((long)pvVar9 + 0x58),0x2d0);
              thunk_FUN_1007aa510(lVar17,&local_118);
              local_17a8 = (float)lVar17;
              fStack_17a4 = (float)((ulong)lVar17 >> 0x20);
              plVar10 = (long *)FUN_100a6ac70(lVar17,0);
              if (0xffff < *(uint *)(plVar10 + 1)) {
                do {
                  uVar13 = *(uint *)(plVar10 + 1);
                  uVar16 = uVar13 + 0xffff & 0xffff;
                  cVar5 = _OSAtomicCompareAndSwap32(uVar13,uVar13 & 0xffff0000 | uVar16,plVar10 + 1)
                  ;
                } while (cVar5 == '\0');
                if (uVar16 == 0) {
                  (**(code **)(*plVar10 + 0x20))(plVar10);
                }
              }
              plVar10 = uStack_110;
              *(undefined4 *)(lVar17 + 0x4c) = 0xf;
              if (0xffff < *(uint *)(uStack_110 + 1)) {
                puVar1 = (uint *)(uStack_110 + 1);
                do {
                  uVar13 = *puVar1;
                  uVar16 = uVar13 + 0xffff & 0xffff;
                  cVar5 = _OSAtomicCompareAndSwap32(uVar13,uVar13 & 0xffff0000 | uVar16,puVar1);
                } while (cVar5 == '\0');
                if (uVar16 == 0) {
                  (**(code **)(*plVar10 + 0x20))(plVar10);
                }
              }
              if (local_15a8._0_4_ != -1) {
                if ((long *)DAT_1014b37f8[(long)local_15a8 * 9 + 6] ==
                    (long *)DAT_1014b37f8[(long)local_15a8 * 9 + 7]) {
                  FUN_100a6a63a(DAT_1014b37f8 + (long)local_15a8 * 9 + 5,&local_17a8);
                }
                else {
                  puVar8 = DAT_1014b37f8 + (long)local_15a8 * 9 + 6;
                  *(long *)DAT_1014b37f8[(long)local_15a8 * 9 + 6] = lVar17;
                  *puVar8 = *puVar8 + 8;
                }
              }
              *(long *)(param_1 + 0x9370) = lVar17;
              *(undefined4 *)(lVar17 + 0x4c) = 0xe;
              FUN_1007bcfa0(DAT_1014b3828,lVar17,0,1);
            }
          }
          *(undefined4 *)(param_1 + 0x93a0) = 1;
          *(undefined1 *)(param_1 + 0x93d4) = 0;
          *(undefined2 *)(param_1 + 0x93c0) = 0x101;
          *(undefined4 *)(*(long *)(*(long *)(param_1 + 0xa38) + 0x338) + 0xa4) = 1;
          goto LAB_100aa3ebb;
        }
      }
      else {
        if (*(int *)(param_1 + 0x34) != 1) {
          if (*(int *)(param_1 + 0x2c) == 0) {
            FUN_100a859a6(param_1);
          }
          FUN_100aa7b9a(*(undefined8 *)(*(long *)(param_1 + 0xa38) + 0x338));
          if ((DAT_101464ca8 != 1) &&
             ((((DAT_101464ca8 != 0 || (*(int *)(param_1 + 0xc) != *(int *)(DAT_1018450c8 + 0xd0)))
               && (lVar17 = *(long *)(param_1 + 0xa38), -1.0 <= *(float *)(lVar17 + 0x98))) &&
              ((-1.0 <= *(float *)(lVar17 + 0x9c) && (-1.0 <= *(float *)(lVar17 + 0xa0))))))) {
            FUN_100aa7c9a(param_1);
          }
        }
        FUN_100a3a272(DAT_1018450c8,param_1,0,0);
        *(undefined4 *)(param_1 + 0x9364) = 4;
        *(undefined8 *)(param_1 + 0x92d8) = (&DAT_101843d90)[*(int *)(param_1 + 0x92d0)];
        *(undefined1 *)(param_1 + 0x9368) = 1;
        if (*(int *)(param_1 + 0x93a0) != 0) goto LAB_100aa3ebb;
      }
    }
  }
  else {
LAB_100aa3ebb:
    lVar17 = (long)*(int *)(param_1 + 0x93a4);
    if (((-1 < lVar17) && (DAT_101465294 != 0)) &&
       (fVar29 = (float)((&DAT_101843d90)[*(int *)(param_1 + 0x9400)] - *(long *)(param_1 + 0x9408))
                 / 100000.0, fVar29 < 0.35)) {
      if ((DAT_1014b3814 < 1) || (0.025 <= *(float *)(param_1 + 0x93b8))) {
        *(float *)(param_1 + 0x93b8) = *(float *)(param_1 + 0x93b8) - DAT_1012c2688;
      }
      else {
        lVar27 = *(long *)(*(long *)(*(long *)(param_1 + 0xa38) + 0x338) + 8);
        lVar24 = *(long *)(lVar27 + 0x240 + lVar17 * 0x248);
        if (lVar24 != 0) {
          local_1528._0_4_ = ((SUB124(ZEXT812(0x3eb33333),0) - fVar29) / 0.35) * 85.0;
          register0x00001284 = SUB128(ZEXT812(0x3eb33333),4);
          uStack_1520._4_4_ = 0;
          local_1118._0_4_ = *(int *)(param_1 + 0x93a4);
          local_1548 = CONCAT44(local_1528._0_4_,local_1528._0_4_);
          uStack_1540 = 0;
          while( true ) {
            if (lVar24 != 0) {
              local_918 = CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x93a8) >> 0x20) *
                                   local_1548._4_4_ * 0.85,
                                   (float)*(undefined8 *)(param_1 + 0x93a8) * (float)local_1548 *
                                   0.85);
              local_910[0] = (ulong)(uint)(*(float *)(param_1 + 0x93b0) * (float)local_1528._0_4_ *
                                          0.85);
              FUN_100aa84de(param_1,&local_918,local_1118);
              lVar27 = *(long *)(*(long *)(*(long *)(param_1 + 0xa38) + 0x338) + 8);
            }
            iVar6 = *(int *)(lVar27 + 0x220 + (long)(int)lVar17 * 0x248);
            lVar17 = (long)iVar6;
            local_1118._0_4_ = iVar6;
            if (lVar17 < 0) break;
            lVar24 = *(long *)(lVar27 + 0x240 + lVar17 * 0x248);
          }
          *(undefined4 *)(param_1 + 0x93b8) = 0x3ccccccd;
        }
        FUN_1008044d0(*(long *)(lVar27 + 0x240) + 0x170,&local_918);
        FUN_1008044d0(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0xa38) + 0x338) + 8) + 0xff0
                               ) + 0x170,local_1118);
        if (((((float)local_8e8[0] < -1e+06) || (1e+06 <= (float)local_8e8[0])) ||
            ((float)local_10e8[0] < -1e+06)) || (1e+06 <= (float)local_10e8[0])) {
          FUN_100aa86d0(param_1,1);
        }
        *(float *)(param_1 + 0x93b8) = *(float *)(param_1 + 0x93b8) - DAT_1012c2688;
        if (*(int *)(param_1 + 0x93a0) == 0) goto LAB_100aa4369;
      }
    }
    puVar8 = DAT_1014b37f8;
    fVar29 = (float)((&DAT_101843d90)[*(int *)(param_1 + 0x9400)] - *(long *)(param_1 + 0x9408)) /
             100000.0;
    if ((*(char *)(param_1 + 0x93d4) == '\0' || fVar29 <= 10.0) && (fVar29 <= 30.0)) {
      if (fVar29 <= 1.0) goto LAB_100aa4369;
      lVar17 = (long)*(int *)(param_1 + 0x93d8);
      *(undefined4 *)((long)DAT_1014b37f8 + lVar17 * 0x48 + 4) = 2;
      uVar18 = puVar8[lVar17 * 9 + 1];
      if (0 < *(int *)(uVar18 + 0x18)) {
        lVar24 = 0;
        do {
          cVar5 = FUN_1007c2f70(*(undefined8 *)(*(long *)(uVar18 + 0x10) + lVar24 * 8));
          if (cVar5 != '\0') {
            *(undefined4 *)((long)DAT_1014b37f8 + lVar17 * 0x48 + 4) = 1;
            goto LAB_100aa4369;
          }
          lVar24 = lVar24 + 1;
        } while (lVar24 < *(int *)(uVar18 + 0x18));
        if (*(int *)((long)DAT_1014b37f8 + lVar17 * 0x48 + 4) != 2) goto LAB_100aa4369;
      }
    }
    FUN_100aa86d0(param_1,0);
  }
LAB_100aa4369:
  if ((*(long *)(param_1 + 0x7f0) != 0) && (*(int *)(param_1 + 0x9364) == 4)) {
    uVar7 = FUN_1008213d0();
    FUN_100a6af7e(uVar7);
    plVar10 = *(long **)(param_1 + 0x7f0);
    if (0xffff < *(uint *)(plVar10 + 1)) {
      do {
        uVar13 = *(uint *)(plVar10 + 1);
        uVar16 = uVar13 + 0xffff & 0xffff;
        cVar5 = _OSAtomicCompareAndSwap32(uVar13,uVar13 & 0xffff0000 | uVar16,plVar10 + 1);
      } while (cVar5 == '\0');
      if (uVar16 == 0) {
        (**(code **)(*plVar10 + 0x20))(plVar10);
      }
    }
    *(undefined8 *)(param_1 + 0x7f0) = 0;
  }
LAB_100aa43df:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

