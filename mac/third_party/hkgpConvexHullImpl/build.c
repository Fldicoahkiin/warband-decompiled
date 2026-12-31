// hkgpConvexHullImpl::build(hkVector4f const*, int, bool, hkgpConvexHullImpl const*)  macOS 0x100007540

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_100007540(char *param_1,float *param_2,uint param_3,char param_4,long param_5)

{
  long *plVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  bool bVar7;
  char cVar8;
  bool bVar9;
  undefined4 uVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  undefined4 *puVar14;
  float *pfVar15;
  undefined8 *puVar16;
  uint uVar17;
  undefined8 *puVar18;
  long *plVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int *piVar25;
  uint uVar26;
  long lVar27;
  long *plVar28;
  long *plVar29;
  long lVar30;
  int iVar31;
  long *plVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined1 auVar36 [16];
  float fVar37;
  float fVar38;
  float fVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  undefined1 auVar46 [16];
  float fVar47;
  float fVar48;
  undefined4 uVar49;
  float fVar50;
  long local_118;
  uint local_110;
  uint uStack_10c;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  long local_c0;
  uint local_b8;
  int local_b4;
  undefined1 local_a9;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 local_88;
  undefined1 local_78 [16];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  long local_38;
  
  plVar32 = (long *)PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (param_3 == 0) {
    FUN_100003590(param_1,param_4);
  }
  else {
    if (((ulong)param_2 & 0xf) != 0) {
      local_c0 = 0;
      local_b8 = 0;
      local_b4 = -0x80000000;
      if (0 < (int)param_3) {
        FUN_1007fb270(&DAT_103b87f60,&local_c0,param_3,0x10);
        lVar12 = 0xc;
        uVar17 = param_3;
        do {
          *(undefined4 *)(local_c0 + -0xc + lVar12) = *(undefined4 *)((long)param_2 + lVar12 + -0xc)
          ;
          *(undefined4 *)(local_c0 + -8 + lVar12) = *(undefined4 *)((long)param_2 + lVar12 + -8);
          *(undefined4 *)(local_c0 + -4 + lVar12) = *(undefined4 *)((long)param_2 + lVar12 + -4);
          *(undefined4 *)(local_c0 + lVar12) = *(undefined4 *)((long)param_2 + lVar12);
          lVar12 = lVar12 + 0x10;
          uVar17 = uVar17 - 1;
        } while (uVar17 != 0);
      }
      local_b8 = param_3;
      uVar10 = FUN_100007540(param_1,local_c0,param_3,param_4,param_5);
      local_b8 = 0;
      if (-1 < local_b4) {
        (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_c0,local_b4 << 4);
      }
      local_c0 = 0;
      local_b4 = 0x80000000;
      goto LAB_100008af4;
    }
    FUN_100003590(param_1,param_4);
    if (0 < (int)param_3) {
      if (param_5 == 0) {
        if (param_1[0xc] == '\0') {
          FUN_100006a90(param_1,param_2,param_3);
        }
        else {
          param_1[0x118] = '\0';
          param_1[0x119] = '\0';
          param_1[0x11a] = '\0';
          param_1[0x11b] = '\0';
          param_1[0x11c] = '\0';
          param_1[0x11d] = '\0';
          param_1[0x11e] = '\0';
          param_1[0x11f] = '\0';
          param_1[0x110] = '\0';
          param_1[0x111] = '\0';
          param_1[0x112] = '\0';
          param_1[0x113] = '\0';
          param_1[0x114] = '\0';
          param_1[0x115] = '\0';
          param_1[0x116] = '\0';
          param_1[0x117] = '\0';
          param_1[0x120] = '\0';
          param_1[0x121] = '\0';
          param_1[0x122] = -0x80;
          param_1[0x123] = '?';
          param_1[0x124] = '\0';
          param_1[0x125] = '\0';
          param_1[0x126] = -0x80;
          param_1[0x127] = '?';
          param_1[0x128] = '\0';
          param_1[0x129] = '\0';
          param_1[0x12a] = -0x80;
          param_1[299] = '?';
          param_1[300] = '\0';
          param_1[0x12d] = '\0';
          param_1[0x12e] = -0x80;
          param_1[0x12f] = '?';
          param_1[300] = '\0';
          param_1[0x12d] = '\0';
          param_1[0x12e] = '\0';
          param_1[0x12f] = '\0';
          param_1[0x130] = '\0';
          param_1[0x131] = '\0';
          param_1[0x132] = -0x80;
          param_1[0x133] = '?';
          param_1[0x134] = '\0';
          param_1[0x135] = '\0';
          param_1[0x136] = -0x80;
          param_1[0x137] = '?';
          param_1[0x138] = '\0';
          param_1[0x139] = '\0';
          param_1[0x13a] = -0x80;
          param_1[0x13b] = '?';
          param_1[0x13c] = '\0';
          param_1[0x13d] = '\0';
          param_1[0x13e] = -0x80;
          param_1[0x13f] = '?';
          param_1[0x13c] = '\0';
          param_1[0x13d] = '\0';
          param_1[0x13e] = '\0';
          param_1[0x13f] = '\0';
        }
      }
      else {
        uVar5 = *(undefined8 *)(param_5 + 0x118);
        *(undefined8 *)(param_1 + 0x110) = *(undefined8 *)(param_5 + 0x110);
        *(undefined8 *)(param_1 + 0x118) = uVar5;
        uVar5 = *(undefined8 *)(param_5 + 0x128);
        *(undefined8 *)(param_1 + 0x120) = *(undefined8 *)(param_5 + 0x120);
        *(undefined8 *)(param_1 + 0x128) = uVar5;
        uVar5 = *(undefined8 *)(param_5 + 0x138);
        *(undefined8 *)(param_1 + 0x130) = *(undefined8 *)(param_5 + 0x130);
        *(undefined8 *)(param_1 + 0x138) = uVar5;
      }
      iVar24 = 3;
      if ((int)(param_3 - 1) < 4) {
        iVar24 = param_3 - 1;
      }
      *(int *)(param_1 + 0x1c8) = iVar24;
      param_1[0xf8] = '\0';
      param_1[0xf9] = '\0';
      param_1[0xfa] = '\0';
      param_1[0xfb] = '\0';
      param_1[0xfc] = '\0';
      param_1[0xfd] = '\0';
      param_1[0xfe] = '\0';
      param_1[0xff] = '\0';
      param_1[0xf0] = '\0';
      param_1[0xf1] = '\0';
      param_1[0xf2] = '\0';
      param_1[0xf3] = '\0';
      param_1[0xf4] = '\0';
      param_1[0xf5] = '\0';
      param_1[0xf6] = '\0';
      param_1[0xf7] = '\0';
      if (param_4 == '\0') {
        param_1[0x108] = '\0';
        param_1[0x109] = '\0';
        param_1[0x10a] = '\0';
        param_1[0x10b] = '\0';
        param_1[0x10c] = '\0';
        param_1[0x10d] = '\0';
        param_1[0x10e] = '\0';
        param_1[0x10f] = '\0';
        param_1[0x100] = '\0';
        param_1[0x101] = '\0';
        param_1[0x102] = '\0';
        param_1[0x103] = '\0';
        param_1[0x104] = '\0';
        param_1[0x105] = '\0';
        param_1[0x106] = '\0';
        param_1[0x107] = '\0';
        if ((int)param_3 < 2) {
          bVar9 = false;
          goto LAB_10000787f;
        }
        *(float *)(param_1 + 0xf0) = param_2[4] - *param_2;
        *(float *)(param_1 + 0xf4) = param_2[5] - param_2[1];
        *(float *)(param_1 + 0xf8) = param_2[6] - param_2[2];
        *(float *)(param_1 + 0xfc) = param_2[7] - param_2[3];
        if ((int)param_3 < 3) {
          bVar9 = false;
          goto LAB_10000787f;
        }
        param_1[0x100] = '\0';
        param_1[0x101] = '\0';
        param_1[0x102] = -0x80;
        param_1[0x103] = '?';
        param_1[0x104] = '\0';
        param_1[0x105] = '\0';
        param_1[0x106] = '\0';
        param_1[0x107] = '\0';
        param_1[0x108] = '\0';
        param_1[0x109] = '\0';
        param_1[0x10a] = '\0';
        param_1[0x10b] = '\0';
        param_1[0x10c] = '\0';
        param_1[0x10d] = '\0';
        param_1[0x10e] = '\0';
        param_1[0x10f] = '\0';
        *(float *)(param_1 + 0x10c) = -*param_2;
        if (param_1[1] == '\0') {
          bVar9 = false;
          goto LAB_10000787f;
        }
        FUN_100008b40(param_1,param_2,param_3);
      }
      else {
        param_1[0x1c8] = '\x02';
        param_1[0x1c9] = '\0';
        param_1[0x1ca] = '\0';
        param_1[0x1cb] = '\0';
      }
      bVar9 = true;
LAB_10000787f:
      plVar1 = (long *)(param_1 + 0x58);
      param_1[0x60] = '\0';
      param_1[0x61] = '\0';
      param_1[0x62] = '\0';
      param_1[99] = '\0';
      iVar24 = 0;
      if ((int)(*(uint *)(param_1 + 100) & 0x3fffffff) < (int)param_3) {
        uVar17 = (*(uint *)(param_1 + 100) & 0x3fffffff) * 2;
        if ((int)uVar17 < (int)param_3) {
          uVar17 = param_3;
        }
        FUN_1007fb270(&DAT_103b87f60,plVar1,uVar17,0x40);
        iVar24 = *(int *)(param_1 + 0x60);
      }
      iVar11 = param_3 - iVar24;
      if (0 < iVar11) {
        puVar14 = (undefined4 *)(*plVar1 + 0x34 + (long)iVar24 * 0x40);
        do {
          puVar14[-2] = 0;
          *puVar14 = 0xffffffff;
          puVar14 = puVar14 + 0x10;
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
      }
      *(uint *)(param_1 + 0x60) = param_3;
      uVar17 = 0;
      lVar12 = 0x20;
      pfVar15 = param_2;
      do {
        lVar13 = *(long *)(param_1 + 0x58);
        local_a9 = 0;
        FUN_100003880(local_78,param_1,pfVar15,&local_a9);
        puVar16 = (undefined8 *)(lVar13 + -0x10 + lVar12);
        *puVar16 = local_68;
        puVar16[1] = uStack_60;
        *(undefined8 *)(lVar13 + 0x10 + lVar12) = local_48;
        *(undefined8 *)(lVar13 + 8 + lVar12) = local_50;
        *(undefined8 *)(lVar13 + lVar12) = local_58;
        if (param_1[8] != '\0') {
          *(uint *)(*plVar1 + -4 + lVar12) = uVar17 | 0x3f000000;
        }
        uVar17 = uVar17 + 1;
        pfVar15 = pfVar15 + 4;
        lVar12 = lVar12 + 0x40;
      } while (param_3 != uVar17);
      if (((param_4 == '\0') && (param_1[0xb] != '\0')) && (1 < *(int *)(param_1 + 0x60))) {
        hkAlgorithm::
        quickSortRecursive<hkgpConvexHullImpl::Vertex,hkAlgorithm::less<hkgpConvexHullImpl::Vertex>>
                  (*plVar1,0,*(int *)(param_1 + 0x60) + -1);
      }
      plVar32 = (long *)PTR____stack_chk_guard_100c10798;
      iVar24 = param_3 * 2;
LAB_100007a01:
      uVar10 = *(undefined4 *)(param_1 + 0x1c8);
      if ((int)param_3 < 2) {
        do {
          switch(uVar10) {
          case 0:
            goto switchD_100007a43_caseD_0;
          case 1:
            lVar12 = *plVar1;
            local_d8 = *(undefined8 *)(lVar12 + 0x10);
            uStack_d0 = *(undefined8 *)(lVar12 + 0x18);
            local_90 = *(undefined8 *)(lVar12 + 0x28);
            local_88 = *(undefined8 *)(lVar12 + 0x30);
            local_f8 = *(undefined8 *)(lVar12 + 0x10);
            uStack_f0 = *(undefined8 *)(lVar12 + 0x18);
            local_a8 = *(undefined8 *)(lVar12 + 0x28);
            local_a0 = *(undefined8 *)(lVar12 + 0x30);
            uVar10 = 0;
            param_1[0x1c8] = '\0';
            param_1[0x1c9] = '\0';
            param_1[0x1ca] = '\0';
            param_1[0x1cb] = '\0';
            break;
          case 2:
            goto switchD_100007a43_caseD_2;
          case 3:
            cVar8 = FUN_100008e30(param_1);
            if (cVar8 != '\0') goto switchD_100007a43_default;
            uVar10 = 2;
            if (*param_1 == '\0') goto LAB_100008704;
            param_1[0x1c8] = '\x02';
            param_1[0x1c9] = '\0';
            param_1[0x1ca] = '\0';
            param_1[0x1cb] = '\0';
            break;
          default:
            goto switchD_100007a43_default;
          }
        } while( true );
      }
LAB_100007a27:
      switch(uVar10) {
      case 0:
        goto switchD_100007a43_caseD_0;
      case 1:
        lVar12 = *(long *)(param_1 + 0x58);
        fVar33 = *(float *)(param_1 + 0xf0);
        fVar37 = *(float *)(param_1 + 0xf4);
        fVar38 = *(float *)(param_1 + 0xf8);
        pfVar15 = (float *)(lVar12 + 0x58);
        uVar20 = 0;
        uVar26 = 1;
        uVar17 = 0;
        do {
          lVar13 = (long)(int)uVar17 * 0x40;
          fVar42 = *pfVar15 * fVar38 + pfVar15[-1] * fVar37 + pfVar15[-2] * fVar33;
          if (fVar42 < *(float *)(lVar12 + 0x18 + lVar13) * fVar38 +
                       *(float *)(lVar12 + 0x14 + lVar13) * fVar37 +
                       *(float *)(lVar12 + 0x10 + lVar13) * fVar33) {
            uVar17 = uVar26;
          }
          lVar13 = (long)(int)uVar20 * 0x40;
          if (*(float *)(lVar12 + 0x18 + lVar13) * fVar38 +
              *(float *)(lVar12 + 0x14 + lVar13) * fVar37 +
              *(float *)(lVar12 + 0x10 + lVar13) * fVar33 < fVar42) {
            uVar20 = uVar26;
          }
          uVar26 = uVar26 + 1;
          pfVar15 = pfVar15 + 0x10;
        } while (param_3 != uVar26);
        lVar13 = (long)(int)uVar17 * 0x40;
        iVar11 = *(int *)(lVar12 + 0x20 + lVar13);
        iVar23 = *(int *)(lVar12 + 0x24 + lVar13);
        puVar16 = (undefined8 *)(lVar12 + 0x10 + lVar13);
        local_d8 = *puVar16;
        uStack_d0 = puVar16[1];
        local_90 = *(undefined8 *)(lVar12 + 0x28 + lVar13);
        local_88 = *(undefined8 *)(lVar12 + 0x30 + lVar13);
        lVar13 = (long)(int)uVar20 * 0x40;
        puVar16 = (undefined8 *)(lVar12 + 0x10 + lVar13);
        local_f8 = *puVar16;
        uStack_f0 = puVar16[1];
        iVar31 = *(int *)(lVar12 + 0x20 + lVar13);
        iVar21 = *(int *)(lVar12 + 0x24 + lVar13);
        local_a8 = *(undefined8 *)(lVar12 + 0x28 + lVar13);
        local_a0 = *(undefined8 *)(lVar12 + 0x30 + lVar13);
        if ((iVar11 == iVar31) && (uVar10 = 0, iVar23 == iVar21)) goto LAB_100007a20;
        lVar12 = *(long *)(param_1 + 0x28);
        if ((lVar12 != 0) &&
           (puVar16 = *(undefined8 **)(lVar12 + 0xa00), puVar16 != (undefined8 *)0x0))
        goto LAB_10000889f;
        lVar12 = (**(code **)(DAT_103b87f60 + 0x10))();
        if (lVar12 == 0) {
          _DAT_0000002c = 0;
          _DAT_00000034 = 0xffffffff;
          puVar16 = (undefined8 *)0x0;
        }
        else {
          iVar24 = 0x20;
          plVar1 = (long *)(lVar12 + 0x9b0);
          plVar29 = (long *)0;
          do {
            plVar28 = plVar1;
            *plVar28 = (long)plVar29;
            iVar24 = iVar24 + -1;
            plVar1 = plVar28 + -10;
            plVar29 = plVar28;
          } while (0 < iVar24);
          *(undefined4 *)(lVar12 + 0xa18) = 0;
          *(long *)(lVar12 + 0xa00) = lVar12;
          *(undefined8 *)(lVar12 + 0xa08) = 0;
          *(undefined8 *)(lVar12 + 0xa10) = *(undefined8 *)(param_1 + 0x28);
          *(long *)(param_1 + 0x28) = lVar12;
          if (*(long *)(lVar12 + 0xa10) != 0) {
            *(long *)(*(long *)(lVar12 + 0xa10) + 0xa08) = lVar12;
          }
          puVar16 = *(undefined8 **)(lVar12 + 0xa00);
LAB_10000889f:
          *(undefined8 *)(lVar12 + 0xa00) = *puVar16;
          puVar16[8] = lVar12;
          *(int *)(lVar12 + 0xa18) = *(int *)(lVar12 + 0xa18) + 1;
          *(undefined4 *)((long)puVar16 + 0x2c) = 0;
          *(undefined4 *)((long)puVar16 + 0x34) = 0xffffffff;
          if (puVar16 != (undefined8 *)0x0) {
            puVar16[1] = 0;
            *puVar16 = *(undefined8 *)(param_1 + 0x30);
            if (*(long *)(param_1 + 0x30) != 0) {
              *(undefined8 **)(*(long *)(param_1 + 0x30) + 8) = puVar16;
            }
            *(undefined8 **)(param_1 + 0x30) = puVar16;
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
          }
        }
        lVar12 = *(long *)(param_1 + 0x28);
        if ((lVar12 == 0) ||
           (puVar18 = *(undefined8 **)(lVar12 + 0xa00), puVar18 == (undefined8 *)0x0)) {
          lVar12 = (**(code **)(DAT_103b87f60 + 0x10))();
          if (lVar12 != 0) {
            iVar24 = 0x20;
            plVar1 = (long *)(lVar12 + 0x9b0);
            plVar29 = (long *)0;
            do {
              plVar28 = plVar1;
              *plVar28 = (long)plVar29;
              iVar24 = iVar24 + -1;
              plVar1 = plVar28 + -10;
              plVar29 = plVar28;
            } while (0 < iVar24);
            *(undefined4 *)(lVar12 + 0xa18) = 0;
            *(long *)(lVar12 + 0xa00) = lVar12;
            *(undefined8 *)(lVar12 + 0xa08) = 0;
            *(undefined8 *)(lVar12 + 0xa10) = *(undefined8 *)(param_1 + 0x28);
            *(long *)(param_1 + 0x28) = lVar12;
            if (*(long *)(lVar12 + 0xa10) != 0) {
              *(long *)(*(long *)(lVar12 + 0xa10) + 0xa08) = lVar12;
            }
            puVar18 = *(undefined8 **)(lVar12 + 0xa00);
            goto LAB_1000089f2;
          }
          _DAT_0000002c = 0;
          _DAT_00000034 = 0xffffffff;
          puVar18 = (undefined8 *)0x0;
        }
        else {
LAB_1000089f2:
          *(undefined8 *)(lVar12 + 0xa00) = *puVar18;
          puVar18[8] = lVar12;
          *(int *)(lVar12 + 0xa18) = *(int *)(lVar12 + 0xa18) + 1;
          *(undefined4 *)((long)puVar18 + 0x2c) = 0;
          *(undefined4 *)((long)puVar18 + 0x34) = 0xffffffff;
          if (puVar18 != (undefined8 *)0x0) {
            puVar18[1] = 0;
            *puVar18 = *(undefined8 *)(param_1 + 0x30);
            if (*(long *)(param_1 + 0x30) != 0) {
              *(undefined8 **)(*(long *)(param_1 + 0x30) + 8) = puVar18;
            }
            *(undefined8 **)(param_1 + 0x30) = puVar18;
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
          }
        }
        puVar16[2] = local_d8;
        puVar16[3] = uStack_d0;
        *(int *)(puVar16 + 4) = iVar11;
        *(int *)((long)puVar16 + 0x24) = iVar23;
        puVar16[6] = local_88;
        puVar16[5] = local_90;
        *(undefined4 *)(puVar16 + 6) = 0;
        puVar18[2] = local_f8;
        puVar18[3] = uStack_f0;
        *(int *)(puVar18 + 4) = iVar31;
        *(int *)((long)puVar18 + 0x24) = iVar21;
        puVar18[6] = local_a0;
        puVar18[5] = local_a8;
        *(undefined4 *)(puVar18 + 6) = 0;
        break;
      case 2:
        goto switchD_100007a43_caseD_2;
      case 3:
        cVar8 = FUN_100008e30(param_1);
        if (cVar8 == '\0') {
          uVar10 = 2;
          if (*param_1 != '\0') goto LAB_100007a20;
LAB_100008704:
          param_1[0x1c8] = -1;
          param_1[0x1c9] = -1;
          param_1[0x1ca] = -1;
          param_1[0x1cb] = -1;
        }
      default:
        break;
      }
    }
  }
  goto switchD_100007a43_default;
switchD_100007a43_caseD_2:
  if (!bVar9) {
    FUN_100008b40(param_1,param_2,param_3,param_1 + 0x100);
    bVar9 = true;
  }
  local_118 = 0;
  local_110 = 0;
  uStack_10c = 0x80000000;
  fVar33 = ABS(*(float *)(param_1 + 0x100));
  fVar37 = ABS(*(float *)(param_1 + 0x104));
  cVar8 = fVar33 <= fVar37;
  if ((float)(~-(uint)(fVar37 < fVar33) & (uint)fVar37 | (uint)fVar33 & -(uint)(fVar37 < fVar33)) <=
      ABS(*(float *)(param_1 + 0x108))) {
    cVar8 = '\x02';
  }
  if (cVar8 == '\x01') {
    iVar11 = *(int *)(param_1 + 0x60);
    lVar12 = 0x28;
    if (iVar11 < 1) goto LAB_100007d88;
    do {
      lVar13 = *(long *)(param_1 + 0x58);
      uVar10 = *(undefined4 *)(lVar13 + -4 + lVar12);
      *(undefined4 *)(lVar13 + -4 + lVar12) = *(undefined4 *)(lVar13 + lVar12);
      *(undefined4 *)(lVar13 + lVar12) = uVar10;
      lVar12 = lVar12 + 0x40;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  else if (cVar8 == '\0') {
    iVar11 = *(int *)(param_1 + 0x60);
    lVar12 = 0x28;
    if (iVar11 < 1) goto LAB_100007d88;
    do {
      lVar13 = *(long *)(param_1 + 0x58);
      uVar10 = *(undefined4 *)(lVar13 + -8 + lVar12);
      *(undefined4 *)(lVar13 + -8 + lVar12) = *(undefined4 *)(lVar13 + lVar12);
      *(undefined4 *)(lVar13 + lVar12) = uVar10;
      lVar12 = lVar12 + 0x40;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  if (1 < *(int *)(param_1 + 0x60)) {
    hkAlgorithm::
    quickSortRecursive<hkgpConvexHullImpl::Vertex,hkAlgorithm::less<hkgpConvexHullImpl::Vertex>>
              (*plVar1,0,*(int *)(param_1 + 0x60) + -1);
  }
LAB_100007d88:
  if ((int)(uStack_10c & 0x3fffffff) < iVar24) {
    iVar11 = (uStack_10c & 0x3fffffff) * 2;
    if (iVar11 < iVar24) {
      iVar11 = iVar24;
    }
    FUN_1007fb270(&DAT_103b87f60,&local_118,iVar11,0x40);
  }
  if (0 < (int)(iVar24 - local_110)) {
    iVar11 = iVar24 - local_110;
    puVar14 = (undefined4 *)(local_118 + 0x34 + (long)(int)local_110 * 0x40);
    do {
      puVar14[-2] = 0;
      *puVar14 = 0xffffffff;
      puVar14 = puVar14 + 0x10;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  lVar12 = 0;
  iVar11 = 0;
  do {
    piVar25 = (int *)(local_118 + -0x1c + (long)iVar11 * 0x40);
    lVar13 = (long)iVar11 * 0x100000000;
    do {
      iVar23 = iVar11;
      lVar30 = lVar13;
      if (iVar23 < 2) {
        lVar27 = *plVar1;
        break;
      }
      lVar27 = *plVar1;
      piVar2 = piVar25 + -1;
      piVar3 = piVar25 + -0x11;
      piVar4 = piVar25 + -0x10;
      iVar31 = *piVar25;
      piVar25 = piVar25 + -0x10;
      lVar13 = lVar30 + -0x100000000;
      iVar11 = iVar23 + -1;
    } while ((*(int *)(lVar27 + 0x24 + lVar12 * 0x40) - *piVar4) * (*piVar2 - *piVar3) -
             (*(int *)(lVar27 + 0x20 + lVar12 * 0x40) - *piVar3) * (iVar31 - *piVar4) < 1);
    lVar30 = (lVar30 >> 0x20) * 0x40;
    lVar13 = lVar12 * 0x40;
    puVar16 = (undefined8 *)(lVar27 + 0x10 + lVar13);
    uVar5 = puVar16[1];
    puVar18 = (undefined8 *)(local_118 + 0x10 + lVar30);
    *puVar18 = *puVar16;
    puVar18[1] = uVar5;
    *(undefined8 *)(local_118 + 0x30 + lVar30) = *(undefined8 *)(lVar27 + 0x30 + lVar13);
    uVar5 = *(undefined8 *)(lVar27 + 0x20 + lVar13);
    *(undefined8 *)(local_118 + 0x28 + lVar30) = *(undefined8 *)(lVar27 + 0x28 + lVar13);
    *(undefined8 *)(local_118 + 0x20 + lVar30) = uVar5;
    lVar12 = lVar12 + 1;
    iVar11 = iVar23 + 1;
  } while ((uint)lVar12 != param_3);
  iVar11 = iVar23 + 1;
  if (-1 < (int)(param_3 - 2)) {
    lVar12 = (long)(int)(param_3 - 2);
    do {
      piVar25 = (int *)(local_118 + -0x1c + (long)iVar11 * 0x40);
      lVar13 = (long)iVar11 * 0x100000000;
      do {
        iVar31 = iVar11;
        lVar30 = lVar13;
        if (iVar31 < iVar23 + 2) {
          lVar27 = *plVar1;
          break;
        }
        lVar27 = *plVar1;
        piVar2 = piVar25 + -1;
        piVar3 = piVar25 + -0x11;
        piVar4 = piVar25 + -0x10;
        iVar21 = *piVar25;
        piVar25 = piVar25 + -0x10;
        lVar13 = lVar30 + -0x100000000;
        iVar11 = iVar31 + -1;
      } while ((*(int *)(lVar27 + 0x24 + lVar12 * 0x40) - *piVar4) * (*piVar2 - *piVar3) -
               (*(int *)(lVar27 + 0x20 + lVar12 * 0x40) - *piVar3) * (iVar21 - *piVar4) < 1);
      lVar30 = (lVar30 >> 0x20) * 0x40;
      lVar13 = lVar12 * 0x40;
      puVar16 = (undefined8 *)(lVar27 + 0x10 + lVar13);
      uVar5 = puVar16[1];
      puVar18 = (undefined8 *)(local_118 + 0x10 + lVar30);
      *puVar18 = *puVar16;
      puVar18[1] = uVar5;
      *(undefined8 *)(local_118 + 0x30 + lVar30) = *(undefined8 *)(lVar27 + 0x30 + lVar13);
      uVar5 = *(undefined8 *)(lVar27 + 0x20 + lVar13);
      *(undefined8 *)(local_118 + 0x28 + lVar30) = *(undefined8 *)(lVar27 + 0x28 + lVar13);
      *(undefined8 *)(local_118 + 0x20 + lVar30) = uVar5;
      iVar11 = iVar31 + 1;
      iVar21 = (int)lVar12;
      lVar12 = lVar12 + -1;
    } while (0 < iVar21);
    iVar11 = iVar31 + 1;
  }
  if (iVar11 < 4) {
    fVar33 = ABS(*(float *)(param_1 + 0x100));
    fVar37 = ABS(*(float *)(param_1 + 0x104));
    cVar8 = fVar33 <= fVar37;
    if ((float)(~-(uint)(fVar37 < fVar33) & (uint)fVar37 | (uint)fVar33 & -(uint)(fVar37 < fVar33))
        <= ABS(*(float *)(param_1 + 0x108))) {
      cVar8 = '\x02';
    }
    if (cVar8 == '\x01') {
      iVar11 = *(int *)(param_1 + 0x60);
      lVar12 = 0x28;
      if (0 < iVar11) {
        do {
          lVar13 = *(long *)(param_1 + 0x58);
          uVar10 = *(undefined4 *)(lVar13 + -4 + lVar12);
          *(undefined4 *)(lVar13 + -4 + lVar12) = *(undefined4 *)(lVar13 + lVar12);
          *(undefined4 *)(lVar13 + lVar12) = uVar10;
          lVar12 = lVar12 + 0x40;
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
      }
    }
    else if (cVar8 == '\0') {
      iVar11 = *(int *)(param_1 + 0x60);
      lVar12 = 0x28;
      if (0 < iVar11) {
        do {
          lVar13 = *(long *)(param_1 + 0x58);
          uVar10 = *(undefined4 *)(lVar13 + -8 + lVar12);
          *(undefined4 *)(lVar13 + -8 + lVar12) = *(undefined4 *)(lVar13 + lVar12);
          *(undefined4 *)(lVar13 + lVar12) = uVar10;
          lVar12 = lVar12 + 0x40;
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
      }
    }
    param_1[0x1c8] = '\x01';
    param_1[0x1c9] = '\0';
    param_1[0x1ca] = '\0';
    param_1[0x1cb] = '\0';
    bVar7 = true;
  }
  else {
    lVar12 = *(long *)(param_1 + 0x58);
    *(long *)(param_1 + 0x58) = local_118;
    local_110 = *(uint *)(param_1 + 0x60);
    *(int *)(param_1 + 0x60) = iVar24;
    uVar17 = *(uint *)(param_1 + 100);
    *(uint *)(param_1 + 100) = uStack_10c;
    iVar31 = iVar11 + -1;
    uVar20 = uStack_10c & 0x3fffffff;
    lVar13 = local_118;
    local_118 = lVar12;
    uStack_10c = uVar17;
    iVar23 = iVar24;
    if ((int)uVar20 < iVar31) {
      iVar23 = uVar20 * 2;
      if (iVar23 < iVar31) {
        iVar23 = iVar31;
      }
      FUN_1007fb270(&DAT_103b87f60,plVar1,iVar23,0x40);
      lVar13 = *(long *)(param_1 + 0x58);
      iVar23 = *(int *)(param_1 + 0x60);
    }
    uVar17 = local_110;
    if (0 < iVar31 - iVar23) {
      iVar21 = (iVar11 + -1) - iVar23;
      puVar14 = (undefined4 *)(lVar13 + 0x34 + (long)iVar23 * 0x40);
      do {
        puVar14[-2] = 0;
        *puVar14 = 0xffffffff;
        puVar14 = puVar14 + 0x10;
        iVar21 = iVar21 + -1;
      } while (iVar21 != 0);
    }
    *(int *)(param_1 + 0x60) = iVar31;
    fVar33 = ABS(*(float *)(param_1 + 0x100));
    fVar37 = ABS(*(float *)(param_1 + 0x104));
    cVar8 = fVar33 <= fVar37;
    if ((float)(~-(uint)(fVar37 < fVar33) & (uint)fVar37 | (uint)fVar33 & -(uint)(fVar37 < fVar33))
        <= ABS(*(float *)(param_1 + 0x108))) {
      cVar8 = '\x02';
    }
    if (cVar8 == '\x01') {
      if (0 < iVar31) {
        iVar11 = iVar11 + -1;
        lVar12 = 0x28;
        do {
          lVar13 = *(long *)(param_1 + 0x58);
          uVar10 = *(undefined4 *)(lVar13 + -4 + lVar12);
          *(undefined4 *)(lVar13 + -4 + lVar12) = *(undefined4 *)(lVar13 + lVar12);
          *(undefined4 *)(lVar13 + lVar12) = uVar10;
          lVar12 = lVar12 + 0x40;
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
      }
    }
    else if ((cVar8 == '\0') && (0 < iVar31)) {
      lVar12 = 0x28;
      do {
        lVar13 = *(long *)(param_1 + 0x58);
        uVar10 = *(undefined4 *)(lVar13 + -8 + lVar12);
        *(undefined4 *)(lVar13 + -8 + lVar12) = *(undefined4 *)(lVar13 + lVar12);
        *(undefined4 *)(lVar13 + lVar12) = uVar10;
        lVar12 = lVar12 + 0x40;
        iVar31 = iVar31 + -1;
      } while (iVar31 != 0);
    }
    uVar20 = *(uint *)(param_1 + 0x60);
    auVar36 = ZEXT816(0);
    if ((int)uVar20 < 1) {
      fVar33 = 0.0;
      auVar40 = ZEXT816(0);
    }
    else {
      fVar33 = (float)(int)uVar20;
      fVar37 = (float)((int)((int)fVar33 + 0x7f800000U ^ (uint)fVar33) >> 0x1f &
                      0x7f000000U - (int)fVar33);
      fVar37 = (2.0 - fVar33 * fVar37) * fVar37;
      fVar37 = (2.0 - fVar33 * fVar37) * fVar37;
      fVar37 = (2.0 - fVar33 * fVar37) * fVar37;
      pfVar15 = (float *)(*plVar1 + 0x1c);
      auVar40 = (undefined1  [16])0x0;
      iVar11 = 0;
      do {
        fVar42 = pfVar15[-3] + auVar40._0_4_;
        fVar44 = auVar40._4_4_ + pfVar15[-2];
        fVar38 = auVar40._8_4_ + pfVar15[-1];
        auVar41._4_4_ = fVar38;
        auVar41._0_4_ = fVar42;
        auVar41._8_4_ = fVar38;
        auVar41._12_4_ = auVar40._12_4_ + *pfVar15;
        auVar40._8_8_ = auVar41._8_8_;
        auVar40._4_4_ = fVar44;
        auVar40._0_4_ = fVar42;
        pfVar15 = pfVar15 + 0x10;
        iVar11 = iVar11 + 1;
      } while (iVar11 < (int)uVar20);
      fVar33 = 0.0;
      auVar40 = ZEXT816(0);
      if (0 < (int)uVar20) {
        fVar44 = fVar37 * fVar44;
        lVar12 = *plVar1;
        pfVar15 = (float *)(lVar12 + 0x18);
        fVar48 = 0.0;
        uVar10 = 0;
        uVar49 = 0;
        auVar40 = (undefined1  [16])0x0;
        fVar50 = 0.0;
        iVar11 = uVar20 - 1;
        iVar23 = 0;
        do {
          lVar13 = (long)iVar11 * 0x40;
          fVar45 = *(float *)(lVar12 + 0x10 + lVar13) - fVar37 * fVar42;
          fVar34 = *(float *)(lVar12 + 0x14 + lVar13) - fVar44;
          fVar47 = *(float *)(lVar12 + 0x18 + lVar13) - fVar37 * fVar38;
          fVar43 = pfVar15[-2] - fVar37 * fVar42;
          fVar39 = pfVar15[-1] - fVar44;
          fVar33 = *pfVar15 - fVar37 * fVar38;
          fVar35 = fVar34 * fVar33 - fVar47 * fVar39;
          auVar36 = ZEXT416((uint)fVar35);
          fVar33 = fVar47 * fVar43 - fVar33 * fVar45;
          fVar39 = fVar39 * fVar45 - fVar43 * fVar34;
          fVar34 = auVar40._0_4_;
          fVar35 = fVar39 * fVar39 + fVar35 * fVar35 + fVar33 * fVar33;
          fVar43 = fVar34 * fVar34 + fVar50 * fVar50 + fVar48 * fVar48;
          if (fVar35 <= fVar43) {
            fVar33 = fVar50;
          }
          auVar46._0_4_ = ~-(uint)(fVar43 < fVar35) & (uint)fVar34;
          auVar46._4_4_ = 0;
          auVar46._8_4_ = ~(uint)fVar35 & auVar40._8_4_;
          auVar46._12_4_ = ~(uint)fVar35 & auVar40._12_4_;
          if (fVar35 <= fVar43) {
            auVar36._4_4_ = 0;
            auVar36._0_4_ = fVar48;
            auVar36._8_4_ = uVar10;
            auVar36._12_4_ = uVar49;
          }
          auVar40 = auVar46 | ZEXT416((uint)fVar39 & -(uint)(fVar43 < fVar35));
          iVar31 = iVar23 + 1;
          pfVar15 = pfVar15 + 0x10;
          fVar48 = auVar36._0_4_;
          uVar10 = auVar36._8_4_;
          uVar49 = auVar36._12_4_;
          fVar50 = fVar33;
          iVar11 = iVar23;
          iVar23 = iVar31;
        } while (iVar31 < (int)uVar20);
      }
    }
    uVar26 = uVar20;
    if ((int)(auVar40._0_4_ * *(float *)(param_1 + 0x108) +
             fVar33 * *(float *)(param_1 + 0x104) + auVar36._0_4_ * *(float *)(param_1 + 0x100)) < 0
       ) {
      if ((int)local_110 <= (int)uVar20) {
        uVar26 = local_110;
      }
      if ((int)(uStack_10c & 0x3fffffff) < (int)uVar20) {
        uVar22 = (uStack_10c & 0x3fffffff) * 2;
        if ((int)uVar22 < (int)uVar20) {
          uVar22 = uVar20;
        }
        FUN_1007fb270(&DAT_103b87f60,&local_118,uVar22,0x40);
      }
      lVar12 = *plVar1;
      if (0 < (int)uVar26) {
        uVar22 = ~uVar17;
        if ((int)uVar22 <= (int)~uVar20) {
          uVar22 = ~uVar20;
        }
        uVar22 = ~uVar22;
        puVar18 = (undefined8 *)(lVar12 + 0x20);
        puVar16 = (undefined8 *)(local_118 + 0x20);
        do {
          uVar5 = puVar18[-1];
          puVar16[-2] = puVar18[-2];
          puVar16[-1] = uVar5;
          puVar16[2] = puVar18[2];
          uVar5 = *puVar18;
          puVar16[1] = puVar18[1];
          *puVar16 = uVar5;
          puVar18 = puVar18 + 8;
          puVar16 = puVar16 + 8;
          uVar22 = uVar22 - 1;
        } while (uVar22 != 0);
        lVar12 = *plVar1;
      }
      if (0 < (int)(uVar20 - uVar26)) {
        uVar17 = ~uVar17;
        if ((int)uVar17 <= (int)~uVar20) {
          uVar17 = ~uVar20;
        }
        iVar11 = uVar20 + 1 + uVar17;
        puVar16 = (undefined8 *)(lVar12 + 0x10 + (long)(int)~uVar17 * 0x40);
        puVar18 = (undefined8 *)(local_118 + 0x10 + (long)(int)~uVar17 * 0x40);
        do {
          puVar18[4] = puVar16[4];
          uVar5 = *puVar16;
          uVar6 = puVar16[1];
          *(undefined1 (*) [16])(puVar18 + 2) = *(undefined1 (*) [16])(puVar16 + 2);
          *puVar18 = uVar5;
          puVar18[1] = uVar6;
          puVar16 = puVar16 + 8;
          puVar18 = puVar18 + 8;
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
      }
      if (0 < (int)uVar20) {
        iVar11 = 1;
        iVar23 = -1;
        lVar12 = 0x10;
        while( true ) {
          lVar13 = *plVar1;
          lVar30 = (long)(int)(uVar20 + iVar23) * 0x40;
          puVar16 = (undefined8 *)(local_118 + 0x10 + lVar30);
          uVar5 = puVar16[1];
          *(undefined8 *)(lVar13 + lVar12) = *puVar16;
          ((undefined8 *)(lVar13 + lVar12))[1] = uVar5;
          *(undefined8 *)(lVar13 + 0x20 + lVar12) = *(undefined8 *)(local_118 + 0x30 + lVar30);
          uVar5 = *(undefined8 *)(local_118 + 0x20 + lVar30);
          *(undefined8 *)(lVar13 + 0x18 + lVar12) = *(undefined8 *)(local_118 + 0x28 + lVar30);
          *(undefined8 *)(lVar13 + 0x10 + lVar12) = uVar5;
          if ((int)uVar20 <= iVar11) break;
          iVar23 = iVar23 + -1;
          lVar12 = lVar12 + 0x40;
          iVar11 = iVar11 + 1;
        }
      }
      uVar26 = *(uint *)(param_1 + 0x60);
      local_110 = uVar20;
    }
    lVar12 = 0;
    if (0 < (int)uVar26) {
      do {
        lVar13 = *(long *)(param_1 + 0x28);
        if ((lVar13 == 0) ||
           (puVar16 = *(undefined8 **)(lVar13 + 0xa00), puVar16 == (undefined8 *)0x0)) {
          lVar13 = (**(code **)(DAT_103b87f60 + 0x10))(&DAT_103b87f60);
          if (lVar13 != 0) {
            iVar11 = 0x20;
            plVar29 = (long *)(lVar13 + 0x9b0);
            plVar28 = (long *)0;
            do {
              plVar19 = plVar29;
              *plVar19 = (long)plVar28;
              iVar11 = iVar11 + -1;
              plVar29 = plVar19 + -10;
              plVar28 = plVar19;
            } while (0 < iVar11);
            *(undefined4 *)(lVar13 + 0xa18) = 0;
            *(long *)(lVar13 + 0xa00) = lVar13;
            *(undefined8 *)(lVar13 + 0xa08) = 0;
            *(undefined8 *)(lVar13 + 0xa10) = *(undefined8 *)(param_1 + 0x28);
            *(long *)(param_1 + 0x28) = lVar13;
            if (*(long *)(lVar13 + 0xa10) != 0) {
              *(long *)(*(long *)(lVar13 + 0xa10) + 0xa08) = lVar13;
            }
            puVar16 = *(undefined8 **)(lVar13 + 0xa00);
            goto LAB_100008605;
          }
          _DAT_0000002c = 0;
          _DAT_00000034 = 0xffffffff;
          puVar16 = (undefined8 *)0x0;
        }
        else {
LAB_100008605:
          *(undefined8 *)(lVar13 + 0xa00) = *puVar16;
          puVar16[8] = lVar13;
          *(int *)(lVar13 + 0xa18) = *(int *)(lVar13 + 0xa18) + 1;
          *(undefined4 *)((long)puVar16 + 0x2c) = 0;
          *(undefined4 *)((long)puVar16 + 0x34) = 0xffffffff;
          if (puVar16 != (undefined8 *)0x0) {
            puVar16[1] = 0;
            *puVar16 = *(undefined8 *)(param_1 + 0x30);
            if (*(long *)(param_1 + 0x30) != 0) {
              *(undefined8 **)(*(long *)(param_1 + 0x30) + 8) = puVar16;
            }
            *(undefined8 **)(param_1 + 0x30) = puVar16;
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
          }
        }
        lVar13 = *(long *)(param_1 + 0x58);
        lVar30 = lVar12 * 0x40;
        puVar18 = (undefined8 *)(lVar13 + 0x10 + lVar30);
        uVar5 = puVar18[1];
        puVar16[2] = *puVar18;
        puVar16[3] = uVar5;
        puVar16[6] = *(undefined8 *)(lVar13 + 0x30 + lVar30);
        uVar5 = *(undefined8 *)(lVar13 + 0x20 + lVar30);
        puVar16[5] = *(undefined8 *)(lVar13 + 0x28 + lVar30);
        puVar16[4] = uVar5;
        *(undefined4 *)(puVar16 + 6) = 0;
        lVar12 = lVar12 + 1;
      } while ((int)lVar12 < *(int *)(param_1 + 0x60));
    }
    param_1[0x60] = '\0';
    param_1[0x61] = '\0';
    param_1[0x62] = '\0';
    param_1[99] = '\0';
    bVar7 = false;
  }
  local_110 = 0;
  if (-1 < (int)uStack_10c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_118,uStack_10c << 6);
  }
  local_118 = 0;
  uStack_10c = 0x80000000;
  if (!bVar7) goto switchD_100007a43_default;
  goto LAB_100007a01;
LAB_100007a20:
  *(undefined4 *)(param_1 + 0x1c8) = uVar10;
  goto LAB_100007a27;
switchD_100007a43_caseD_0:
  lVar12 = *(long *)(param_1 + 0x28);
  if ((lVar12 != 0) && (puVar16 = *(undefined8 **)(lVar12 + 0xa00), puVar16 != (undefined8 *)0x0))
  goto LAB_1000087ac;
  lVar12 = (**(code **)(DAT_103b87f60 + 0x10))();
  if (lVar12 == 0) {
    _DAT_0000002c = 0;
    _DAT_00000034 = 0xffffffff;
    puVar16 = (undefined8 *)0x0;
  }
  else {
    iVar24 = 0x20;
    plVar29 = (long *)(lVar12 + 0x9b0);
    plVar28 = (long *)0;
    do {
      plVar19 = plVar29;
      *plVar19 = (long)plVar28;
      iVar24 = iVar24 + -1;
      plVar29 = plVar19 + -10;
      plVar28 = plVar19;
    } while (0 < iVar24);
    *(undefined4 *)(lVar12 + 0xa18) = 0;
    *(long *)(lVar12 + 0xa00) = lVar12;
    *(undefined8 *)(lVar12 + 0xa08) = 0;
    *(undefined8 *)(lVar12 + 0xa10) = *(undefined8 *)(param_1 + 0x28);
    *(long *)(param_1 + 0x28) = lVar12;
    if (*(long *)(lVar12 + 0xa10) != 0) {
      *(long *)(*(long *)(lVar12 + 0xa10) + 0xa08) = lVar12;
    }
    puVar16 = *(undefined8 **)(lVar12 + 0xa00);
LAB_1000087ac:
    *(undefined8 *)(lVar12 + 0xa00) = *puVar16;
    puVar16[8] = lVar12;
    *(int *)(lVar12 + 0xa18) = *(int *)(lVar12 + 0xa18) + 1;
    *(undefined4 *)((long)puVar16 + 0x2c) = 0;
    *(undefined4 *)((long)puVar16 + 0x34) = 0xffffffff;
    if (puVar16 != (undefined8 *)0x0) {
      puVar16[1] = 0;
      *puVar16 = *(undefined8 *)(param_1 + 0x30);
      if (*(long *)(param_1 + 0x30) != 0) {
        *(undefined8 **)(*(long *)(param_1 + 0x30) + 8) = puVar16;
      }
      *(undefined8 **)(param_1 + 0x30) = puVar16;
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
    }
  }
  lVar12 = *plVar1;
  uVar5 = *(undefined8 *)(lVar12 + 0x18);
  puVar16[2] = *(undefined8 *)(lVar12 + 0x10);
  puVar16[3] = uVar5;
  puVar16[6] = *(undefined8 *)(lVar12 + 0x30);
  uVar5 = *(undefined8 *)(lVar12 + 0x20);
  puVar16[5] = *(undefined8 *)(lVar12 + 0x28);
  puVar16[4] = uVar5;
  *(undefined4 *)(puVar16 + 6) = 0;
switchD_100007a43_default:
  if (*(int *)(param_1 + 0x1c8) != -1) {
    if (param_1[9] != '\0') {
      FUN_1000056b0(param_1);
    }
    if (param_1[10] != '\0') {
      FUN_100003ba0(param_1);
    }
  }
  uVar10 = *(undefined4 *)(param_1 + 0x1c8);
LAB_100008af4:
  if (*plVar32 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar10;
}

