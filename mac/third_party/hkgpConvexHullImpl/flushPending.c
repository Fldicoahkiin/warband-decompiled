// hkgpConvexHullImpl::flushPending()  macOS 0x100008e30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_100008e30(char *param_1)

{
  long lVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  code *pcVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined8 uVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  bool bVar22;
  int iVar23;
  long *plVar24;
  int iVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  undefined8 *puVar29;
  long *plVar30;
  int iVar31;
  long lVar32;
  int iVar33;
  long lVar34;
  undefined8 *puVar35;
  undefined8 *puVar36;
  long *plVar37;
  int iVar38;
  undefined8 *puVar39;
  undefined8 *puVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  undefined8 *puVar45;
  int iVar46;
  int iVar47;
  undefined8 *puVar48;
  undefined8 *puVar49;
  bool bVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float *local_330;
  int local_274;
  undefined8 *local_268;
  undefined1 local_250 [24];
  undefined1 local_238 [512];
  long local_38;
  
  plVar30 = (long *)PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar17 = *(int *)(param_1 + 0x60);
  if (iVar17 < 4) {
    FUN_1007f0e10(local_250,local_238,0x200);
    FUN_1008177c0(local_250,"Internal error");
    iVar15 = FUN_100812210(0x642cf968,local_238,
                           "../../Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHullInternals.h"
                           ,0x287);
    if (iVar15 != 0) {
      pcVar14 = (code *)swi(3);
      uVar18 = (*pcVar14)();
      return uVar18;
    }
    FUN_1007f0eb0(local_250);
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
    if (iVar17 < 1) {
      uVar18 = 0;
      goto LAB_10000a4ad;
    }
  }
  else {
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
  }
  local_330 = (float *)(param_1 + 0x100);
  bVar22 = false;
  iVar15 = 0;
LAB_100008f26:
  local_274 = iVar15 + 1;
  if (local_274 < iVar17) {
    lVar32 = *(long *)(param_1 + 0x58);
    lVar19 = (long)iVar15 * 0x40;
    iVar6 = *(int *)(lVar32 + 0x20 + lVar19);
    iVar7 = *(int *)(lVar32 + 0x24 + lVar19);
    iVar8 = *(int *)(lVar32 + 0x28 + lVar19);
    iVar46 = iVar15;
LAB_100008f94:
    iVar46 = iVar46 + 2;
    if (iVar46 < iVar17) {
      lVar20 = (long)local_274 * 0x40;
      puVar2 = (uint *)(lVar32 + 0x20 + lVar20);
      lVar19 = lVar32 + 0x24;
      lVar1 = lVar32 + 0x28;
      do {
        iVar16 = *puVar2 - iVar6;
        uVar9 = *(uint *)(lVar19 + lVar20);
        iVar31 = uVar9 - iVar7;
        uVar10 = *(uint *)(lVar1 + lVar20);
        iVar47 = uVar10 - iVar8;
        lVar34 = (long)iVar46 * 0x40;
        uVar11 = *(uint *)(lVar32 + 0x20 + lVar34);
        uVar12 = *(uint *)(lVar32 + 0x24 + lVar34);
        iVar42 = uVar12 - iVar7;
        uVar13 = *(uint *)(lVar32 + 0x28 + lVar34);
        iVar41 = uVar13 - iVar8;
        iVar23 = iVar41 * iVar31 - iVar42 * iVar47;
        iVar25 = uVar11 - iVar6;
        iVar41 = iVar47 * iVar25 - iVar41 * iVar16;
        iVar16 = iVar42 * iVar16 - iVar25 * iVar31;
        if ((iVar23 != 0 || iVar16 != 0) || iVar41 != 0) {
          if (*param_1 != '\0') {
            lVar34 = lVar32 + 0x20 + lVar34;
            fVar59 = *(float *)(param_1 + 0x130);
            fVar51 = *(float *)(param_1 + 0x134);
            fVar52 = *(float *)(param_1 + 0x138);
            fVar57 = *(float *)(param_1 + 0x110);
            fVar54 = *(float *)(param_1 + 0x114);
            fVar62 = (float)iVar6 * fVar59 + fVar57;
            fVar60 = (float)iVar7 * fVar51 + fVar54;
            fVar56 = *(float *)(param_1 + 0x118);
            fVar61 = (float)iVar8 * fVar52 + fVar56;
            fVar53 = ((float)(int)((uint)*(byte *)((long)puVar2 + 7) << 0x18 |
                                  (uint)*(byte *)((long)puVar2 + 6) << 0x10 |
                                  (uint)*(byte *)((long)puVar2 + 5) << 8 | uVar9 & 0xff) * fVar51 +
                     fVar54) - fVar60;
            fVar58 = ((float)(int)((uint)*(byte *)((long)puVar2 + 0xb) << 0x18 |
                                  (uint)*(byte *)((long)puVar2 + 10) << 0x10 |
                                  (uint)*(byte *)((long)puVar2 + 9) << 8 | uVar10 & 0xff) * fVar52 +
                     fVar56) - fVar61;
            fVar55 = ((float)(int)((uint)*(byte *)(lVar34 + 7) << 0x18 |
                                  (uint)*(byte *)(lVar34 + 6) << 0x10 |
                                  (uint)*(byte *)(lVar34 + 5) << 8 | uVar12 & 0xff) * fVar51 +
                     fVar54) - fVar60;
            fVar52 = ((float)(int)((uint)*(byte *)(lVar34 + 0xb) << 0x18 |
                                  (uint)*(byte *)(lVar34 + 10) << 0x10 |
                                  (uint)*(byte *)(lVar34 + 9) << 8 | uVar13 & 0xff) * fVar52 +
                     fVar56) - fVar61;
            fVar51 = fVar53 * fVar52 - fVar58 * fVar55;
            fVar54 = ((float)(int)((uint)*(byte *)((long)puVar2 + 3) << 0x18 |
                                  (uint)*(byte *)((long)puVar2 + 2) << 0x10 |
                                  (uint)*(byte *)((long)puVar2 + 1) << 8 | *puVar2 & 0xff) * fVar59
                     + fVar57) - fVar62;
            fVar57 = ((float)(int)((uint)*(byte *)(lVar34 + 3) << 0x18 |
                                  (uint)*(byte *)(lVar34 + 2) << 0x10 |
                                  (uint)*(byte *)(lVar34 + 1) << 8 | uVar11 & 0xff) * fVar59 +
                     fVar57) - fVar62;
            fVar59 = fVar58 * fVar57 - fVar52 * fVar54;
            fVar52 = fVar55 * fVar54 - fVar57 * fVar53;
            fVar54 = fVar52 * fVar52 + fVar59 * fVar59 + fVar51 * fVar51;
            fVar57 = 0.0;
            if (0.0 < fVar54) {
              fVar56 = fVar54 * 0.5;
              fVar57 = (float)(0x5f375a86U - ((int)fVar54 >> 1) & (int)fVar54 + 0x7f800000 >> 0x1f);
              fVar57 = fVar57 * 1.5 - fVar57 * fVar57 * fVar56 * fVar57;
              fVar57 = fVar57 * 1.5 - fVar57 * fVar57 * fVar56 * fVar57;
              fVar57 = fVar57 * 1.5 - fVar57 * fVar57 * fVar56 * fVar57;
            }
            fVar51 = fVar51 * fVar57;
            fVar59 = fVar59 * fVar57;
            fVar52 = fVar52 * fVar57;
            if (*(float *)(param_1 + 0x108) * *(float *)(param_1 + 0x108) +
                *(float *)(param_1 + 0x104) * *(float *)(param_1 + 0x104) + *local_330 * *local_330
                < fVar52 * fVar52 + fVar59 * fVar59 + fVar51 * fVar51) {
              *(float *)(param_1 + 0x100) = fVar51;
              *(float *)(param_1 + 0x104) = fVar59;
              *(float *)(param_1 + 0x108) = fVar52;
              *(float *)(param_1 + 0x10c) = -(fVar62 * fVar51 + fVar60 * fVar59 + fVar61 * fVar52);
            }
          }
          do {
            lVar32 = (long)iVar46 << 6;
            iVar25 = iVar46 + 1;
            do {
              iVar31 = iVar25;
              if (iVar17 <= iVar31) {
                if (bVar22) goto LAB_10000a3dc;
                uVar18 = 0;
                plVar30 = (long *)PTR____stack_chk_guard_100c10798;
                goto LAB_10000a4ad;
              }
              lVar34 = *(long *)(param_1 + 0x58);
              piVar3 = (int *)(lVar34 + 0x60 + lVar32);
              piVar4 = (int *)(lVar34 + 100 + lVar32);
              piVar5 = (int *)(lVar34 + 0x68 + lVar32);
              lVar32 = lVar32 + 0x40;
              lVar34 = ((long)*piVar3 * (long)iVar23 -
                       ((long)iVar16 * (long)iVar8 + (long)iVar23 * (long)iVar6 +
                       (long)iVar41 * (long)iVar7)) + (long)*piVar4 * (long)iVar41 +
                       (long)*piVar5 * (long)iVar16;
              iVar25 = iVar31 + 1;
            } while (lVar34 == 0);
            lVar21 = *(long *)(param_1 + 0x28);
            if ((lVar21 == 0) ||
               (local_268 = *(undefined8 **)(lVar21 + 0xa00), local_268 == (undefined8 *)0x0)) {
              lVar21 = (**(code **)(DAT_103b87f60 + 0x10))();
              if (lVar21 != 0) {
                iVar25 = 0x20;
                plVar30 = (long *)(lVar21 + 0x9b0);
                plVar37 = (long *)0;
                do {
                  plVar24 = plVar30;
                  *plVar24 = (long)plVar37;
                  iVar25 = iVar25 + -1;
                  plVar30 = plVar24 + -10;
                  plVar37 = plVar24;
                } while (0 < iVar25);
                *(undefined4 *)(lVar21 + 0xa18) = 0;
                *(long *)(lVar21 + 0xa00) = lVar21;
                *(undefined8 *)(lVar21 + 0xa08) = 0;
                *(undefined8 *)(lVar21 + 0xa10) = *(undefined8 *)(param_1 + 0x28);
                *(long *)(param_1 + 0x28) = lVar21;
                if (*(long *)(lVar21 + 0xa10) != 0) {
                  *(long *)(*(long *)(lVar21 + 0xa10) + 0xa08) = lVar21;
                }
                local_268 = *(undefined8 **)(lVar21 + 0xa00);
                goto LAB_100009595;
              }
              _DAT_0000002c = 0;
              _DAT_00000034 = 0xffffffff;
              local_268 = (undefined8 *)0x0;
            }
            else {
LAB_100009595:
              *(undefined8 *)(lVar21 + 0xa00) = *local_268;
              local_268[8] = lVar21;
              *(int *)(lVar21 + 0xa18) = *(int *)(lVar21 + 0xa18) + 1;
              *(undefined4 *)((long)local_268 + 0x2c) = 0;
              *(undefined4 *)((long)local_268 + 0x34) = 0xffffffff;
              if (local_268 != (undefined8 *)0x0) {
                local_268[1] = 0;
                *local_268 = *(undefined8 *)(param_1 + 0x30);
                if (*(long *)(param_1 + 0x30) != 0) {
                  *(undefined8 **)(*(long *)(param_1 + 0x30) + 8) = local_268;
                }
                *(undefined8 **)(param_1 + 0x30) = local_268;
                *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
              }
            }
            lVar21 = *(long *)(param_1 + 0x28);
            if ((lVar21 == 0) ||
               (puVar48 = *(undefined8 **)(lVar21 + 0xa00), puVar48 == (undefined8 *)0x0)) {
              lVar21 = (**(code **)(DAT_103b87f60 + 0x10))();
              if (lVar21 != 0) {
                iVar25 = 0x20;
                plVar30 = (long *)(lVar21 + 0x9b0);
                plVar37 = (long *)0;
                do {
                  plVar24 = plVar30;
                  *plVar24 = (long)plVar37;
                  iVar25 = iVar25 + -1;
                  plVar30 = plVar24 + -10;
                  plVar37 = plVar24;
                } while (0 < iVar25);
                *(undefined4 *)(lVar21 + 0xa18) = 0;
                *(long *)(lVar21 + 0xa00) = lVar21;
                *(undefined8 *)(lVar21 + 0xa08) = 0;
                *(undefined8 *)(lVar21 + 0xa10) = *(undefined8 *)(param_1 + 0x28);
                *(long *)(param_1 + 0x28) = lVar21;
                if (*(long *)(lVar21 + 0xa10) != 0) {
                  *(long *)(*(long *)(lVar21 + 0xa10) + 0xa08) = lVar21;
                }
                puVar48 = *(undefined8 **)(lVar21 + 0xa00);
                goto LAB_1000096b5;
              }
              _DAT_0000002c = 0;
              _DAT_00000034 = 0xffffffff;
              puVar48 = (undefined8 *)0x0;
            }
            else {
LAB_1000096b5:
              *(undefined8 *)(lVar21 + 0xa00) = *puVar48;
              puVar48[8] = lVar21;
              *(int *)(lVar21 + 0xa18) = *(int *)(lVar21 + 0xa18) + 1;
              *(undefined4 *)((long)puVar48 + 0x2c) = 0;
              *(undefined4 *)((long)puVar48 + 0x34) = 0xffffffff;
              if (puVar48 != (undefined8 *)0x0) {
                puVar48[1] = 0;
                *puVar48 = *(undefined8 *)(param_1 + 0x30);
                if (*(long *)(param_1 + 0x30) != 0) {
                  *(undefined8 **)(*(long *)(param_1 + 0x30) + 8) = puVar48;
                }
                *(undefined8 **)(param_1 + 0x30) = puVar48;
                *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
              }
            }
            lVar21 = *(long *)(param_1 + 0x28);
            if ((lVar21 == 0) ||
               (puVar39 = *(undefined8 **)(lVar21 + 0xa00), puVar39 == (undefined8 *)0x0)) {
              lVar21 = (**(code **)(DAT_103b87f60 + 0x10))();
              if (lVar21 != 0) {
                iVar25 = 0x20;
                plVar30 = (long *)(lVar21 + 0x9b0);
                plVar37 = (long *)0;
                do {
                  plVar24 = plVar30;
                  *plVar24 = (long)plVar37;
                  iVar25 = iVar25 + -1;
                  plVar30 = plVar24 + -10;
                  plVar37 = plVar24;
                } while (0 < iVar25);
                *(undefined4 *)(lVar21 + 0xa18) = 0;
                *(long *)(lVar21 + 0xa00) = lVar21;
                *(undefined8 *)(lVar21 + 0xa08) = 0;
                *(undefined8 *)(lVar21 + 0xa10) = *(undefined8 *)(param_1 + 0x28);
                *(long *)(param_1 + 0x28) = lVar21;
                if (*(long *)(lVar21 + 0xa10) != 0) {
                  *(long *)(*(long *)(lVar21 + 0xa10) + 0xa08) = lVar21;
                }
                puVar39 = *(undefined8 **)(lVar21 + 0xa00);
                goto LAB_1000097b5;
              }
              _DAT_0000002c = 0;
              _DAT_00000034 = 0xffffffff;
              puVar39 = (undefined8 *)0x0;
            }
            else {
LAB_1000097b5:
              *(undefined8 *)(lVar21 + 0xa00) = *puVar39;
              puVar39[8] = lVar21;
              *(int *)(lVar21 + 0xa18) = *(int *)(lVar21 + 0xa18) + 1;
              *(undefined4 *)((long)puVar39 + 0x2c) = 0;
              *(undefined4 *)((long)puVar39 + 0x34) = 0xffffffff;
              if (puVar39 != (undefined8 *)0x0) {
                puVar39[1] = 0;
                *puVar39 = *(undefined8 *)(param_1 + 0x30);
                if (*(long *)(param_1 + 0x30) != 0) {
                  *(undefined8 **)(*(long *)(param_1 + 0x30) + 8) = puVar39;
                }
                *(undefined8 **)(param_1 + 0x30) = puVar39;
                *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
              }
            }
            lVar21 = *(long *)(param_1 + 0x28);
            if ((lVar21 == 0) ||
               (puVar35 = *(undefined8 **)(lVar21 + 0xa00), puVar35 == (undefined8 *)0x0)) {
              lVar21 = (**(code **)(DAT_103b87f60 + 0x10))();
              if (lVar21 != 0) {
                iVar25 = 0x20;
                plVar30 = (long *)(lVar21 + 0x9b0);
                plVar37 = (long *)0;
                do {
                  plVar24 = plVar30;
                  *plVar24 = (long)plVar37;
                  iVar25 = iVar25 + -1;
                  plVar30 = plVar24 + -10;
                  plVar37 = plVar24;
                } while (0 < iVar25);
                *(undefined4 *)(lVar21 + 0xa18) = 0;
                *(long *)(lVar21 + 0xa00) = lVar21;
                *(undefined8 *)(lVar21 + 0xa08) = 0;
                *(undefined8 *)(lVar21 + 0xa10) = *(undefined8 *)(param_1 + 0x28);
                *(long *)(param_1 + 0x28) = lVar21;
                if (*(long *)(lVar21 + 0xa10) != 0) {
                  *(long *)(*(long *)(lVar21 + 0xa10) + 0xa08) = lVar21;
                }
                puVar35 = *(undefined8 **)(lVar21 + 0xa00);
                goto LAB_1000098c8;
              }
              _DAT_0000002c = 0;
              _DAT_00000034 = 0xffffffff;
              puVar35 = (undefined8 *)0x0;
            }
            else {
LAB_1000098c8:
              *(undefined8 *)(lVar21 + 0xa00) = *puVar35;
              puVar35[8] = lVar21;
              *(int *)(lVar21 + 0xa18) = *(int *)(lVar21 + 0xa18) + 1;
              *(undefined4 *)((long)puVar35 + 0x2c) = 0;
              *(undefined4 *)((long)puVar35 + 0x34) = 0xffffffff;
              if (puVar35 != (undefined8 *)0x0) {
                puVar35[1] = 0;
                *puVar35 = *(undefined8 *)(param_1 + 0x30);
                if (*(long *)(param_1 + 0x30) != 0) {
                  *(undefined8 **)(*(long *)(param_1 + 0x30) + 8) = puVar35;
                }
                *(undefined8 **)(param_1 + 0x30) = puVar35;
                *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
              }
            }
            lVar21 = *(long *)(param_1 + 0x58);
            lVar26 = (long)iVar15 * 0x40;
            puVar45 = (undefined8 *)(lVar21 + 0x10 + lVar26);
            uVar18 = puVar45[1];
            local_268[2] = *puVar45;
            local_268[3] = uVar18;
            local_268[6] = *(undefined8 *)(lVar21 + 0x30 + lVar26);
            uVar18 = *(undefined8 *)(lVar21 + 0x20 + lVar26);
            local_268[5] = *(undefined8 *)(lVar21 + 0x28 + lVar26);
            local_268[4] = uVar18;
            *(undefined4 *)(local_268 + 6) = 0;
            lVar21 = *(long *)(param_1 + 0x58);
            lVar27 = (long)local_274 * 0x40;
            puVar45 = (undefined8 *)(lVar21 + 0x10 + lVar27);
            uVar18 = puVar45[1];
            puVar48[2] = *puVar45;
            puVar48[3] = uVar18;
            puVar48[6] = *(undefined8 *)(lVar21 + 0x30 + lVar27);
            uVar18 = *(undefined8 *)(lVar21 + 0x20 + lVar27);
            puVar48[5] = *(undefined8 *)(lVar21 + 0x28 + lVar27);
            puVar48[4] = uVar18;
            *(undefined4 *)(puVar48 + 6) = 0;
            lVar21 = *(long *)(param_1 + 0x58);
            lVar28 = (long)iVar46 * 0x40;
            puVar45 = (undefined8 *)(lVar21 + 0x10 + lVar28);
            uVar18 = puVar45[1];
            puVar39[2] = *puVar45;
            puVar39[3] = uVar18;
            puVar39[6] = *(undefined8 *)(lVar21 + 0x30 + lVar28);
            uVar18 = *(undefined8 *)(lVar21 + 0x20 + lVar28);
            puVar39[5] = *(undefined8 *)(lVar21 + 0x28 + lVar28);
            puVar39[4] = uVar18;
            *(undefined4 *)(puVar39 + 6) = 0;
            lVar21 = *(long *)(param_1 + 0x58);
            *(undefined1 (*) [16])(puVar35 + 2) = *(undefined1 (*) [16])(lVar21 + 0x10 + lVar32);
            puVar35[6] = *(undefined8 *)(lVar21 + 0x30 + lVar32);
            uVar18 = *(undefined8 *)(lVar21 + 0x20 + lVar32);
            puVar35[5] = *(undefined8 *)(lVar21 + 0x28 + lVar32);
            puVar35[4] = uVar18;
            *(undefined4 *)(puVar35 + 6) = 0;
            puVar45 = local_268;
            if (0 < lVar34) {
              puVar45 = puVar48;
              puVar48 = local_268;
            }
            lVar34 = *(long *)(param_1 + 0x40);
            if ((lVar34 == 0) ||
               (puVar49 = *(undefined8 **)(lVar34 + 0x1000), puVar49 == (undefined8 *)0x0)) {
              lVar34 = (**(code **)(DAT_103b87f60 + 0x10))();
              if (lVar34 != 0) {
                iVar25 = 0x20;
                plVar30 = (long *)(lVar34 + 0xf80);
                plVar37 = (long *)0;
                do {
                  plVar24 = plVar30;
                  *plVar24 = (long)plVar37;
                  iVar25 = iVar25 + -1;
                  plVar30 = plVar24 + -0x10;
                  plVar37 = plVar24;
                } while (0 < iVar25);
                *(undefined4 *)(lVar34 + 0x1018) = 0;
                *(long *)(lVar34 + 0x1000) = lVar34;
                *(undefined8 *)(lVar34 + 0x1008) = 0;
                *(undefined8 *)(lVar34 + 0x1010) = *(undefined8 *)(param_1 + 0x40);
                *(long *)(param_1 + 0x40) = lVar34;
                if (*(long *)(lVar34 + 0x1010) != 0) {
                  *(long *)(*(long *)(lVar34 + 0x1010) + 0x1008) = lVar34;
                }
                puVar49 = *(undefined8 **)(lVar34 + 0x1000);
                goto LAB_100009af5;
              }
              _DAT_00000058 = 0xffffffff;
              _DAT_00000064 = 0xffffffff;
              puVar49 = (undefined8 *)0x0;
            }
            else {
LAB_100009af5:
              *(undefined8 *)(lVar34 + 0x1000) = *puVar49;
              puVar49[0xe] = lVar34;
              *(int *)(lVar34 + 0x1018) = *(int *)(lVar34 + 0x1018) + 1;
              *(undefined4 *)(puVar49 + 0xb) = 0xffffffff;
              *(undefined4 *)((long)puVar49 + 100) = 0xffffffff;
              if (puVar49 != (undefined8 *)0x0) {
                puVar49[1] = 0;
                *puVar49 = *(undefined8 *)(param_1 + 0x48);
                if (*(long *)(param_1 + 0x48) != 0) {
                  *(undefined8 **)(*(long *)(param_1 + 0x48) + 8) = puVar49;
                }
                *(undefined8 **)(param_1 + 0x48) = puVar49;
                *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
              }
            }
            lVar34 = *(long *)(param_1 + 0x40);
            if ((lVar34 == 0) ||
               (puVar29 = *(undefined8 **)(lVar34 + 0x1000), puVar29 == (undefined8 *)0x0)) {
              lVar34 = (**(code **)(DAT_103b87f60 + 0x10))();
              if (lVar34 != 0) {
                iVar25 = 0x20;
                plVar30 = (long *)(lVar34 + 0xf80);
                plVar37 = (long *)0;
                do {
                  plVar24 = plVar30;
                  *plVar24 = (long)plVar37;
                  iVar25 = iVar25 + -1;
                  plVar30 = plVar24 + -0x10;
                  plVar37 = plVar24;
                } while (0 < iVar25);
                *(undefined4 *)(lVar34 + 0x1018) = 0;
                *(long *)(lVar34 + 0x1000) = lVar34;
                *(undefined8 *)(lVar34 + 0x1008) = 0;
                *(undefined8 *)(lVar34 + 0x1010) = *(undefined8 *)(param_1 + 0x40);
                *(long *)(param_1 + 0x40) = lVar34;
                if (*(long *)(lVar34 + 0x1010) != 0) {
                  *(long *)(*(long *)(lVar34 + 0x1010) + 0x1008) = lVar34;
                }
                puVar29 = *(undefined8 **)(lVar34 + 0x1000);
                goto LAB_100009c05;
              }
              _DAT_00000058 = 0xffffffff;
              _DAT_00000064 = 0xffffffff;
              puVar29 = (undefined8 *)0x0;
            }
            else {
LAB_100009c05:
              *(undefined8 *)(lVar34 + 0x1000) = *puVar29;
              puVar29[0xe] = lVar34;
              *(int *)(lVar34 + 0x1018) = *(int *)(lVar34 + 0x1018) + 1;
              *(undefined4 *)(puVar29 + 0xb) = 0xffffffff;
              *(undefined4 *)((long)puVar29 + 100) = 0xffffffff;
              if (puVar29 != (undefined8 *)0x0) {
                puVar29[1] = 0;
                *puVar29 = *(undefined8 *)(param_1 + 0x48);
                if (*(long *)(param_1 + 0x48) != 0) {
                  *(undefined8 **)(*(long *)(param_1 + 0x48) + 8) = puVar29;
                }
                *(undefined8 **)(param_1 + 0x48) = puVar29;
                *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
              }
            }
            lVar34 = *(long *)(param_1 + 0x40);
            if ((lVar34 == 0) ||
               (puVar36 = *(undefined8 **)(lVar34 + 0x1000), puVar36 == (undefined8 *)0x0)) {
              lVar34 = (**(code **)(DAT_103b87f60 + 0x10))();
              if (lVar34 != 0) {
                iVar25 = 0x20;
                plVar30 = (long *)(lVar34 + 0xf80);
                plVar37 = (long *)0;
                do {
                  plVar24 = plVar30;
                  *plVar24 = (long)plVar37;
                  iVar25 = iVar25 + -1;
                  plVar30 = plVar24 + -0x10;
                  plVar37 = plVar24;
                } while (0 < iVar25);
                *(undefined4 *)(lVar34 + 0x1018) = 0;
                *(long *)(lVar34 + 0x1000) = lVar34;
                *(undefined8 *)(lVar34 + 0x1008) = 0;
                *(undefined8 *)(lVar34 + 0x1010) = *(undefined8 *)(param_1 + 0x40);
                *(long *)(param_1 + 0x40) = lVar34;
                if (*(long *)(lVar34 + 0x1010) != 0) {
                  *(long *)(*(long *)(lVar34 + 0x1010) + 0x1008) = lVar34;
                }
                puVar36 = *(undefined8 **)(lVar34 + 0x1000);
                goto LAB_100009d1d;
              }
              _DAT_00000058 = 0xffffffff;
              _DAT_00000064 = 0xffffffff;
              puVar36 = (undefined8 *)0x0;
            }
            else {
LAB_100009d1d:
              *(undefined8 *)(lVar34 + 0x1000) = *puVar36;
              puVar36[0xe] = lVar34;
              *(int *)(lVar34 + 0x1018) = *(int *)(lVar34 + 0x1018) + 1;
              *(undefined4 *)(puVar36 + 0xb) = 0xffffffff;
              *(undefined4 *)((long)puVar36 + 100) = 0xffffffff;
              if (puVar36 != (undefined8 *)0x0) {
                puVar36[1] = 0;
                *puVar36 = *(undefined8 *)(param_1 + 0x48);
                if (*(long *)(param_1 + 0x48) != 0) {
                  *(undefined8 **)(*(long *)(param_1 + 0x48) + 8) = puVar36;
                }
                *(undefined8 **)(param_1 + 0x48) = puVar36;
                *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
              }
            }
            lVar34 = *(long *)(param_1 + 0x40);
            if ((lVar34 == 0) ||
               (puVar40 = *(undefined8 **)(lVar34 + 0x1000), puVar40 == (undefined8 *)0x0)) {
              lVar34 = (**(code **)(DAT_103b87f60 + 0x10))();
              if (lVar34 != 0) {
                iVar25 = 0x20;
                plVar30 = (long *)(lVar34 + 0xf80);
                plVar37 = (long *)0;
                do {
                  plVar24 = plVar30;
                  *plVar24 = (long)plVar37;
                  iVar25 = iVar25 + -1;
                  plVar30 = plVar24 + -0x10;
                  plVar37 = plVar24;
                } while (0 < iVar25);
                *(undefined4 *)(lVar34 + 0x1018) = 0;
                *(long *)(lVar34 + 0x1000) = lVar34;
                *(undefined8 *)(lVar34 + 0x1008) = 0;
                *(undefined8 *)(lVar34 + 0x1010) = *(undefined8 *)(param_1 + 0x40);
                *(long *)(param_1 + 0x40) = lVar34;
                if (*(long *)(lVar34 + 0x1010) != 0) {
                  *(long *)(*(long *)(lVar34 + 0x1010) + 0x1008) = lVar34;
                }
                puVar40 = *(undefined8 **)(lVar34 + 0x1000);
                goto LAB_100009e35;
              }
              _DAT_00000058 = 0xffffffff;
              _DAT_00000064 = 0xffffffff;
              puVar40 = (undefined8 *)0x0;
            }
            else {
LAB_100009e35:
              *(undefined8 *)(lVar34 + 0x1000) = *puVar40;
              puVar40[0xe] = lVar34;
              *(int *)(lVar34 + 0x1018) = *(int *)(lVar34 + 0x1018) + 1;
              *(undefined4 *)(puVar40 + 0xb) = 0xffffffff;
              *(undefined4 *)((long)puVar40 + 100) = 0xffffffff;
              if (puVar40 != (undefined8 *)0x0) {
                puVar40[1] = 0;
                *puVar40 = *(undefined8 *)(param_1 + 0x48);
                if (*(long *)(param_1 + 0x48) != 0) {
                  *(undefined8 **)(*(long *)(param_1 + 0x48) + 8) = puVar40;
                }
                *(undefined8 **)(param_1 + 0x48) = puVar40;
                *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
              }
            }
            puVar49[2] = puVar45;
            puVar49[3] = puVar48;
            puVar49[4] = puVar39;
            puVar49[0xc] = 0xffffffff00000000;
            *(int *)(puVar45 + 6) = *(int *)(puVar45 + 6) + 1;
            *(int *)(puVar48 + 6) = *(int *)(puVar48 + 6) + 1;
            *(int *)(puVar39 + 6) = *(int *)(puVar39 + 6) + 1;
            iVar44 = *(int *)(puVar48 + 4) - *(int *)(puVar45 + 4);
            iVar43 = *(int *)((long)puVar48 + 0x24) - *(int *)((long)puVar45 + 0x24);
            iVar42 = *(int *)(puVar48 + 5) - *(int *)(puVar45 + 5);
            iVar33 = *(int *)(puVar39 + 4) - *(int *)(puVar45 + 4);
            iVar38 = *(int *)((long)puVar39 + 0x24) - *(int *)((long)puVar45 + 0x24);
            iVar47 = *(int *)(puVar39 + 5) - *(int *)(puVar45 + 5);
            iVar25 = iVar47 * iVar43 - iVar38 * iVar42;
            *(int *)(puVar49 + 8) = iVar25;
            iVar42 = iVar42 * iVar33 - iVar47 * iVar44;
            *(int *)((long)puVar49 + 0x44) = iVar42;
            iVar47 = iVar38 * iVar44 - iVar33 * iVar43;
            *(int *)(puVar49 + 9) = iVar47;
            puVar49[10] = 0;
            if ((iVar25 != 0 || iVar47 != 0) || iVar42 != 0) {
              puVar49[10] = -((long)iVar47 * (long)*(int *)(puVar45 + 5) +
                             (long)iVar42 * (long)*(int *)((long)puVar45 + 0x24) +
                             (long)iVar25 * (long)*(int *)(puVar45 + 4));
            }
            puVar29[2] = puVar45;
            puVar29[3] = puVar35;
            puVar29[4] = puVar48;
            puVar29[0xc] = 0xffffffff00000000;
            *(int *)(puVar45 + 6) = *(int *)(puVar45 + 6) + 1;
            *(int *)(puVar35 + 6) = *(int *)(puVar35 + 6) + 1;
            *(int *)(puVar48 + 6) = *(int *)(puVar48 + 6) + 1;
            iVar38 = *(int *)(puVar35 + 4) - *(int *)(puVar45 + 4);
            iVar43 = *(int *)((long)puVar35 + 0x24) - *(int *)((long)puVar45 + 0x24);
            iVar42 = *(int *)(puVar35 + 5) - *(int *)(puVar45 + 5);
            iVar25 = *(int *)(puVar48 + 4) - *(int *)(puVar45 + 4);
            iVar44 = *(int *)((long)puVar48 + 0x24) - *(int *)((long)puVar45 + 0x24);
            iVar47 = *(int *)(puVar48 + 5) - *(int *)(puVar45 + 5);
            iVar33 = iVar47 * iVar43 - iVar44 * iVar42;
            *(int *)(puVar29 + 8) = iVar33;
            iVar42 = iVar42 * iVar25 - iVar47 * iVar38;
            *(int *)((long)puVar29 + 0x44) = iVar42;
            iVar25 = iVar44 * iVar38 - iVar25 * iVar43;
            *(int *)(puVar29 + 9) = iVar25;
            puVar29[10] = 0;
            if ((iVar33 != 0 || iVar25 != 0) || iVar42 != 0) {
              puVar29[10] = -((long)iVar25 * (long)*(int *)(puVar45 + 5) +
                             (long)iVar42 * (long)*(int *)((long)puVar45 + 0x24) +
                             (long)iVar33 * (long)*(int *)(puVar45 + 4));
            }
            puVar36[2] = puVar45;
            puVar36[3] = puVar39;
            puVar36[4] = puVar35;
            puVar36[0xc] = 0xffffffff00000000;
            *(int *)(puVar45 + 6) = *(int *)(puVar45 + 6) + 1;
            *(int *)(puVar39 + 6) = *(int *)(puVar39 + 6) + 1;
            *(int *)(puVar35 + 6) = *(int *)(puVar35 + 6) + 1;
            iVar44 = *(int *)(puVar39 + 4) - *(int *)(puVar45 + 4);
            iVar43 = *(int *)((long)puVar39 + 0x24) - *(int *)((long)puVar45 + 0x24);
            iVar42 = *(int *)(puVar39 + 5) - *(int *)(puVar45 + 5);
            iVar25 = *(int *)(puVar35 + 4) - *(int *)(puVar45 + 4);
            iVar38 = *(int *)((long)puVar35 + 0x24) - *(int *)((long)puVar45 + 0x24);
            iVar47 = *(int *)(puVar35 + 5) - *(int *)(puVar45 + 5);
            iVar33 = iVar47 * iVar43 - iVar38 * iVar42;
            *(int *)(puVar36 + 8) = iVar33;
            iVar42 = iVar42 * iVar25 - iVar47 * iVar44;
            *(int *)((long)puVar36 + 0x44) = iVar42;
            iVar25 = iVar38 * iVar44 - iVar25 * iVar43;
            *(int *)(puVar36 + 9) = iVar25;
            puVar36[10] = 0;
            if ((iVar33 != 0 || iVar25 != 0) || iVar42 != 0) {
              puVar36[10] = -((long)iVar25 * (long)*(int *)(puVar45 + 5) +
                             (long)iVar42 * (long)*(int *)((long)puVar45 + 0x24) +
                             (long)iVar33 * (long)*(int *)(puVar45 + 4));
            }
            puVar40[2] = puVar48;
            puVar40[3] = puVar35;
            puVar40[4] = puVar39;
            puVar40[0xc] = 0xffffffff00000000;
            *(int *)(puVar48 + 6) = *(int *)(puVar48 + 6) + 1;
            *(int *)(puVar35 + 6) = *(int *)(puVar35 + 6) + 1;
            *(int *)(puVar39 + 6) = *(int *)(puVar39 + 6) + 1;
            iVar44 = *(int *)(puVar35 + 4) - *(int *)(puVar48 + 4);
            iVar43 = *(int *)((long)puVar35 + 0x24) - *(int *)((long)puVar48 + 0x24);
            iVar42 = *(int *)(puVar35 + 5) - *(int *)(puVar48 + 5);
            iVar25 = *(int *)(puVar39 + 4) - *(int *)(puVar48 + 4);
            iVar38 = *(int *)((long)puVar39 + 0x24) - *(int *)((long)puVar48 + 0x24);
            iVar47 = *(int *)(puVar39 + 5) - *(int *)(puVar48 + 5);
            iVar33 = iVar47 * iVar43 - iVar38 * iVar42;
            *(int *)(puVar40 + 8) = iVar33;
            iVar42 = iVar42 * iVar25 - iVar47 * iVar44;
            *(int *)((long)puVar40 + 0x44) = iVar42;
            iVar25 = iVar38 * iVar44 - iVar25 * iVar43;
            *(int *)(puVar40 + 9) = iVar25;
            puVar40[10] = 0;
            if ((iVar33 != 0 || iVar25 != 0) || iVar42 != 0) {
              puVar40[10] = -((long)iVar25 * (long)*(int *)(puVar48 + 5) +
                             (long)iVar42 * (long)*(int *)((long)puVar48 + 0x24) +
                             (long)iVar33 * (long)*(int *)(puVar48 + 4));
            }
            puVar49[5] = (long)puVar29 + 2;
            if (puVar29 != (undefined8 *)0x0) {
              puVar29[7] = puVar49;
            }
            puVar49[6] = (long)puVar40 + 2;
            if (puVar40 != (undefined8 *)0x0) {
              puVar40[7] = (long)puVar49 + 1;
            }
            puVar49[7] = puVar36;
            if (puVar36 == (undefined8 *)0x0) {
              puVar29[5] = 2;
            }
            else {
              puVar36[5] = (long)puVar49 + 2;
              puVar29[5] = (long)puVar36 + 2;
              puVar36[7] = puVar29;
            }
            puVar36[6] = (long)puVar40 + 1;
            if (puVar40 != (undefined8 *)0x0) {
              puVar40[6] = (long)puVar36 + 1;
            }
            puVar40[5] = (long)puVar29 + 1;
            if (puVar29 != (undefined8 *)0x0) {
              puVar29[6] = puVar40;
            }
            iVar42 = *(int *)(param_1 + 0x60);
            iVar25 = iVar42 + -1;
            *(int *)(param_1 + 0x60) = iVar25;
            if (iVar42 != iVar31 + 1) {
              lVar34 = *(long *)(param_1 + 0x58);
              lVar21 = (long)iVar25 * 0x40;
              uVar18 = ((undefined8 *)(lVar34 + lVar21))[1];
              *(undefined8 *)(lVar34 + lVar32) = *(undefined8 *)(lVar34 + lVar21);
              ((undefined8 *)(lVar34 + lVar32))[1] = uVar18;
              puVar48 = (undefined8 *)(lVar34 + 0x10 + lVar21);
              uVar18 = puVar48[1];
              puVar39 = (undefined8 *)(lVar34 + 0x10 + lVar32);
              *puVar39 = *puVar48;
              puVar39[1] = uVar18;
              puVar48 = (undefined8 *)(lVar34 + 0x20 + lVar21);
              uVar18 = puVar48[1];
              puVar39 = (undefined8 *)(lVar34 + 0x20 + lVar32);
              *puVar39 = *puVar48;
              puVar39[1] = uVar18;
              *(undefined1 (*) [16])(lVar34 + 0x30 + lVar32) =
                   *(undefined1 (*) [16])(lVar34 + 0x30 + lVar21);
              iVar31 = *(int *)(param_1 + 0x60);
            }
            iVar31 = iVar31 + -1;
            *(int *)(param_1 + 0x60) = iVar31;
            if (iVar31 != iVar46) {
              lVar32 = *(long *)(param_1 + 0x58);
              lVar34 = (long)iVar31 * 0x40;
              uVar18 = ((undefined8 *)(lVar32 + lVar34))[1];
              *(undefined8 *)(lVar32 + lVar28) = *(undefined8 *)(lVar32 + lVar34);
              ((undefined8 *)(lVar32 + lVar28))[1] = uVar18;
              puVar48 = (undefined8 *)(lVar32 + 0x10 + lVar34);
              uVar18 = puVar48[1];
              puVar39 = (undefined8 *)(lVar32 + 0x10 + lVar28);
              *puVar39 = *puVar48;
              puVar39[1] = uVar18;
              puVar48 = (undefined8 *)(lVar32 + 0x20 + lVar34);
              uVar18 = puVar48[1];
              puVar39 = (undefined8 *)(lVar32 + 0x20 + lVar28);
              *puVar39 = *puVar48;
              puVar39[1] = uVar18;
              *(undefined1 (*) [16])(lVar32 + 0x30 + lVar28) =
                   *(undefined1 (*) [16])(lVar32 + 0x30 + lVar34);
              iVar46 = *(int *)(param_1 + 0x60);
            }
            iVar46 = iVar46 + -1;
            *(int *)(param_1 + 0x60) = iVar46;
            if (iVar46 != local_274) {
              lVar32 = *(long *)(param_1 + 0x58);
              lVar34 = (long)iVar46 * 0x40;
              uVar18 = ((undefined8 *)(lVar32 + lVar34))[1];
              *(undefined8 *)(lVar32 + lVar27) = *(undefined8 *)(lVar32 + lVar34);
              ((undefined8 *)(lVar32 + lVar27))[1] = uVar18;
              puVar48 = (undefined8 *)(lVar32 + 0x10 + lVar34);
              uVar18 = puVar48[1];
              puVar39 = (undefined8 *)(lVar32 + 0x10 + lVar27);
              *puVar39 = *puVar48;
              puVar39[1] = uVar18;
              puVar48 = (undefined8 *)(lVar32 + 0x20 + lVar34);
              uVar18 = puVar48[1];
              puVar39 = (undefined8 *)(lVar32 + 0x20 + lVar27);
              *puVar39 = *puVar48;
              puVar39[1] = uVar18;
              *(undefined1 (*) [16])(lVar32 + 0x30 + lVar27) =
                   *(undefined1 (*) [16])(lVar32 + 0x30 + lVar34);
              local_274 = *(int *)(param_1 + 0x60);
            }
            iVar25 = local_274 + -1;
            *(int *)(param_1 + 0x60) = iVar25;
            bVar22 = true;
            bVar50 = iVar25 != iVar15;
            local_274 = iVar17;
            iVar15 = iVar17;
            iVar46 = iVar17;
            if (bVar50) {
              lVar32 = *(long *)(param_1 + 0x58);
              lVar34 = (long)iVar25 * 0x40;
              uVar18 = ((undefined8 *)(lVar32 + lVar34))[1];
              *(undefined8 *)(lVar32 + lVar26) = *(undefined8 *)(lVar32 + lVar34);
              ((undefined8 *)(lVar32 + lVar26))[1] = uVar18;
              puVar48 = (undefined8 *)(lVar32 + 0x10 + lVar34);
              uVar18 = puVar48[1];
              puVar39 = (undefined8 *)(lVar32 + 0x10 + lVar26);
              *puVar39 = *puVar48;
              puVar39[1] = uVar18;
              puVar48 = (undefined8 *)(lVar32 + 0x20 + lVar34);
              uVar18 = puVar48[1];
              puVar39 = (undefined8 *)(lVar32 + 0x20 + lVar26);
              *puVar39 = *puVar48;
              puVar39[1] = uVar18;
              *(undefined1 (*) [16])(lVar32 + 0x30 + lVar26) =
                   *(undefined1 (*) [16])(lVar32 + 0x30 + lVar34);
            }
          } while( true );
        }
LAB_10000a3dc:
        iVar46 = iVar46 + 1;
        if (iVar17 <= iVar46) goto code_r0x00010000a3e8;
        lVar32 = *(long *)(param_1 + 0x58);
      } while( true );
    }
    iVar46 = local_274;
    goto LAB_10000a403;
  }
  goto LAB_10000a420;
code_r0x00010000a3e8:
  iVar46 = local_274;
LAB_10000a403:
  local_274 = iVar46 + 1;
  if (iVar17 <= local_274) goto code_r0x00010000a410;
  lVar32 = *(long *)(param_1 + 0x58);
  goto LAB_100008f94;
code_r0x00010000a410:
  plVar30 = (long *)PTR____stack_chk_guard_100c10798;
LAB_10000a420:
  iVar15 = iVar15 + 1;
  if (iVar17 <= iVar15) goto code_r0x00010000a42b;
  goto LAB_100008f26;
code_r0x00010000a42b:
  if (bVar22) {
    iVar17 = *(int *)(param_1 + 0x60);
    while (0 < iVar17) {
      FUN_10000a6f0(param_1,(long)(iVar17 + -1) * 0x40 + *(long *)(param_1 + 0x58));
      iVar17 = *(int *)(param_1 + 0x60) + -1;
      *(int *)(param_1 + 0x60) = iVar17;
    }
    param_1[0x60] = '\0';
    param_1[0x61] = '\0';
    param_1[0x62] = '\0';
    param_1[99] = '\0';
    if (-1 < *(int *)(param_1 + 100)) {
      (**(code **)(DAT_103b87f60 + 0x28))
                (&DAT_103b87f60,*(undefined8 *)(param_1 + 0x58),*(int *)(param_1 + 100) << 6);
    }
    param_1[0x58] = '\0';
    param_1[0x59] = '\0';
    param_1[0x5a] = '\0';
    param_1[0x5b] = '\0';
    param_1[0x5c] = '\0';
    param_1[0x5d] = '\0';
    param_1[0x5e] = '\0';
    param_1[0x5f] = '\0';
    param_1[100] = '\0';
    param_1[0x65] = '\0';
    param_1[0x66] = '\0';
    param_1[0x67] = -0x80;
    uVar18 = 1;
  }
  else {
    uVar18 = 0;
  }
LAB_10000a4ad:
  if (*plVar30 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar18;
}

