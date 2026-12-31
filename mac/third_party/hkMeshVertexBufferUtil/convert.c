// hkMeshVertexBufferUtil::convert(hkMeshVertexBuffer::LockedVertices::Buffer const&, hkMeshVertexBuffer::LockedVertices::Buffer const&, int)  macOS 0x1007362c0

/* WARNING: Removing unreachable block (ram,0x000100736bb1) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1007362c0(long *param_1,long *param_2,int param_3)

{
  undefined8 *puVar1;
  byte bVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  int iVar7;
  ushort *puVar8;
  uint *puVar9;
  undefined8 uVar10;
  undefined1 *puVar11;
  ulong uVar12;
  float *pfVar13;
  undefined1 *puVar14;
  undefined4 *puVar15;
  uint3 *puVar16;
  byte bVar17;
  long lVar18;
  long lVar19;
  byte *pbVar20;
  ulong uVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  uint *puVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  uint3 *puVar29;
  long lVar30;
  char cVar31;
  uint uVar32;
  long lVar33;
  undefined4 *puVar34;
  uint uVar35;
  long lVar36;
  ulong uVar37;
  byte bVar38;
  int iVar39;
  ulong uVar40;
  ulong uVar41;
  long lVar42;
  ulong uVar43;
  undefined1 uVar44;
  undefined1 uVar46;
  undefined1 uVar47;
  undefined1 uVar48;
  float fVar45;
  undefined1 uVar49;
  undefined1 uVar50;
  undefined1 uVar51;
  undefined1 uVar52;
  float fVar53;
  undefined1 auVar54 [16];
  undefined1 auVar62 [16];
  undefined1 auVar61 [16];
  undefined1 auVar60 [16];
  undefined1 auVar59 [16];
  undefined1 auVar58 [16];
  undefined1 auVar57 [16];
  undefined1 auVar56 [16];
  undefined1 auVar55 [16];
  undefined1 auVar69 [16];
  undefined1 auVar68 [16];
  undefined1 auVar67 [16];
  undefined1 auVar66 [16];
  undefined1 auVar65 [16];
  undefined1 auVar64 [16];
  undefined1 auVar63 [16];
  undefined1 auVar70 [16];
  undefined1 auVar78 [16];
  undefined1 auVar77 [16];
  undefined1 auVar76 [16];
  undefined1 auVar75 [16];
  undefined1 auVar74 [16];
  undefined1 auVar73 [16];
  undefined1 auVar72 [16];
  undefined1 auVar71 [16];
  undefined1 auVar86 [16];
  undefined1 auVar85 [16];
  undefined1 auVar84 [16];
  undefined1 auVar83 [16];
  undefined1 auVar82 [16];
  undefined1 auVar81 [16];
  undefined1 auVar80 [16];
  undefined1 auVar79 [16];
  float fVar87;
  undefined1 local_250 [24];
  undefined1 local_238 [512];
  long local_38;
  
  auVar70 = _DAT_100b43be0;
  auVar67 = _DAT_100b43bd0;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  bVar17 = *(byte *)((long)param_2 + 0xc);
  bVar2 = *(byte *)((long)param_1 + 0xc);
  uVar32 = (uint)bVar17;
  if ((bVar2 == uVar32) &&
     (bVar38 = *(byte *)((long)param_1 + 0xd), bVar38 == *(byte *)((long)param_2 + 0xd))) {
LAB_100736435:
    uVar35 = 4;
    if (uVar32 != 8) {
      uVar35 = (uint)bVar38 * (uint)(byte)(&DAT_100b43960)[bVar17] + 3 & 0x1fffc;
    }
  }
  else {
    if (1 < (byte)(bVar17 - 3 | bVar2 - 3)) {
      if ((bVar2 == uVar32) &&
         (bVar38 = *(byte *)((long)param_2 + 0xd), bVar38 <= *(byte *)((long)param_1 + 0xd)))
      goto LAB_100736435;
      switch(bVar2) {
      case 2:
        uVar44 = DAT_100b43be0;
        uVar46 = DAT_100b43be0._1_1_;
        uVar47 = DAT_100b43be0._2_1_;
        uVar48 = DAT_100b43be0._3_1_;
        uVar49 = DAT_100b43be0._4_1_;
        uVar50 = DAT_100b43be0._5_1_;
        uVar51 = DAT_100b43be0._6_1_;
        uVar52 = DAT_100b43be0._7_1_;
        switch(uVar32) {
        case 3:
          bVar17 = *(byte *)((long)param_1 + 0xd);
          if (((bVar17 == *(byte *)((long)param_2 + 0xd)) && (0 < param_3)) && (bVar17 != 0)) {
            lVar28 = param_2[1];
            lVar33 = param_1[1];
            lVar42 = *param_2;
            lVar18 = *param_1;
            uVar22 = (ulong)(bVar17 - 1) + 1;
            uVar40 = (ulong)(bVar17 - 1);
            lVar19 = 0;
            if (bVar17 < 2) {
              uVar40 = 0;
              uVar22 = 1;
            }
            lVar30 = lVar18;
            lVar24 = lVar42;
            do {
              uVar43 = uVar22 & 0xfffffffffffffff0;
              uVar41 = 0;
              if (uVar43 != 0) {
                lVar23 = (int)lVar28 * lVar19;
                lVar36 = (int)lVar33 * lVar19;
                if (uVar40 + lVar36 + lVar18 < (ulong)(lVar42 + lVar23)) {
                  uVar37 = 0;
                }
                else {
                  uVar37 = 0;
                  uVar41 = 0;
                  if ((ulong)(lVar36 + lVar18) <= lVar23 + uVar40 * 2 + lVar42) goto LAB_1007371a8;
                }
                do {
                  uVar41 = *(ulong *)(lVar30 + uVar37);
                  auVar62._8_6_ = 0;
                  auVar62._0_8_ = uVar41;
                  auVar62[0xe] = (char)(uVar41 >> 0x38);
                  auVar62[0xf] = uVar52;
                  auVar61._14_2_ = auVar62._14_2_;
                  auVar61._8_5_ = 0;
                  auVar61._0_8_ = uVar41;
                  auVar61[0xd] = uVar51;
                  auVar60._13_3_ = auVar61._13_3_;
                  auVar60._8_4_ = 0;
                  auVar60._0_8_ = uVar41;
                  auVar60[0xc] = (char)(uVar41 >> 0x30);
                  auVar59._12_4_ = auVar60._12_4_;
                  auVar59._8_3_ = 0;
                  auVar59._0_8_ = uVar41;
                  auVar59[0xb] = uVar50;
                  auVar58._11_5_ = auVar59._11_5_;
                  auVar58._8_2_ = 0;
                  auVar58._0_8_ = uVar41;
                  auVar58[10] = (char)(uVar41 >> 0x28);
                  auVar57._10_6_ = auVar58._10_6_;
                  auVar57[8] = 0;
                  auVar57._0_8_ = uVar41;
                  auVar57[9] = uVar49;
                  auVar56._9_7_ = auVar57._9_7_;
                  auVar56[8] = (char)(uVar41 >> 0x20);
                  auVar56._0_8_ = uVar41;
                  auVar55._8_8_ = auVar56._8_8_;
                  auVar55[7] = uVar48;
                  auVar55[6] = (char)(uVar41 >> 0x18);
                  auVar55[5] = uVar47;
                  auVar55[4] = (char)(uVar41 >> 0x10);
                  auVar55[3] = uVar46;
                  auVar55[2] = (char)(uVar41 >> 8);
                  auVar55[0] = (undefined1)uVar41;
                  auVar55[1] = uVar44;
                  uVar41 = *(ulong *)(lVar30 + 8 + uVar37);
                  auVar78._8_6_ = 0;
                  auVar78._0_8_ = uVar41;
                  auVar78[0xe] = (char)(uVar41 >> 0x38);
                  auVar78[0xf] = uVar52;
                  auVar77._14_2_ = auVar78._14_2_;
                  auVar77._8_5_ = 0;
                  auVar77._0_8_ = uVar41;
                  auVar77[0xd] = uVar51;
                  auVar76._13_3_ = auVar77._13_3_;
                  auVar76._8_4_ = 0;
                  auVar76._0_8_ = uVar41;
                  auVar76[0xc] = (char)(uVar41 >> 0x30);
                  auVar75._12_4_ = auVar76._12_4_;
                  auVar75._8_3_ = 0;
                  auVar75._0_8_ = uVar41;
                  auVar75[0xb] = uVar50;
                  auVar74._11_5_ = auVar75._11_5_;
                  auVar74._8_2_ = 0;
                  auVar74._0_8_ = uVar41;
                  auVar74[10] = (char)(uVar41 >> 0x28);
                  auVar73._10_6_ = auVar74._10_6_;
                  auVar73[8] = 0;
                  auVar73._0_8_ = uVar41;
                  auVar73[9] = uVar49;
                  auVar72._9_7_ = auVar73._9_7_;
                  auVar72[8] = (char)(uVar41 >> 0x20);
                  auVar72._0_8_ = uVar41;
                  auVar71._8_8_ = auVar72._8_8_;
                  auVar71[7] = uVar48;
                  auVar71[6] = (char)(uVar41 >> 0x18);
                  auVar71[5] = uVar47;
                  auVar71[4] = (char)(uVar41 >> 0x10);
                  auVar71[3] = uVar46;
                  auVar71[2] = (char)(uVar41 >> 8);
                  auVar71[0] = (undefined1)uVar41;
                  auVar71[1] = uVar44;
                  *(undefined1 (*) [16])(lVar24 + uVar37 * 2) = auVar55 & auVar70;
                  *(undefined1 (*) [16])(lVar24 + 0x10 + uVar37 * 2) = auVar71 & auVar70;
                  uVar37 = uVar37 + 0x10;
                } while (uVar43 != uVar37);
                uVar41 = uVar43;
              }
LAB_1007371a8:
              if (uVar22 != uVar41) {
                do {
                  *(ushort *)(lVar24 + uVar41 * 2) = (ushort)*(byte *)(lVar30 + uVar41);
                  uVar41 = uVar41 + 1;
                } while ((int)uVar41 < (int)(uint)bVar17);
              }
              lVar19 = lVar19 + 1;
              lVar24 = lVar24 + (int)lVar28;
              lVar30 = lVar30 + (int)lVar33;
            } while ((int)lVar19 != param_3);
          }
          break;
        case 4:
          bVar17 = *(byte *)((long)param_1 + 0xd);
          bVar2 = *(byte *)((long)param_2 + 0xd);
          if ((bVar17 <= bVar2) && (0 < param_3)) {
            lVar42 = *param_1;
            lVar18 = *param_2;
            lVar28 = param_2[1];
            lVar33 = param_1[1];
            uVar22 = 1;
            if (1 < bVar17) {
              uVar22 = (ulong)(bVar17 - 1) + 1;
            }
            uVar32 = (uint)bVar17;
            uVar40 = (ulong)(uVar32 - 1);
            lVar19 = 0;
            if (uVar32 < 2) {
              uVar40 = 0;
            }
            lVar30 = lVar18;
            lVar24 = lVar42;
            do {
              if (bVar17 != 0) {
                uVar43 = uVar22 & 0xfffffffffffffff0;
                uVar41 = 0;
                if (uVar43 != 0) {
                  lVar23 = (int)lVar28 * lVar19;
                  lVar36 = (int)lVar33 * lVar19;
                  if (uVar40 + lVar36 + lVar42 < (ulong)(lVar18 + lVar23)) {
                    uVar37 = 0;
                  }
                  else {
                    uVar37 = 0;
                    uVar41 = 0;
                    if ((ulong)(lVar36 + lVar42) <= lVar23 + uVar40 * 2 + lVar18)
                    goto LAB_1007372f2;
                  }
                  do {
                    uVar41 = *(ulong *)(lVar24 + uVar37);
                    auVar69._8_6_ = 0;
                    auVar69._0_8_ = uVar41;
                    auVar69[0xe] = (char)(uVar41 >> 0x38);
                    auVar69[0xf] = uVar52;
                    auVar68._14_2_ = auVar69._14_2_;
                    auVar68._8_5_ = 0;
                    auVar68._0_8_ = uVar41;
                    auVar68[0xd] = uVar51;
                    auVar67._13_3_ = auVar68._13_3_;
                    auVar67._8_4_ = 0;
                    auVar67._0_8_ = uVar41;
                    auVar67[0xc] = (char)(uVar41 >> 0x30);
                    auVar66._12_4_ = auVar67._12_4_;
                    auVar66._8_3_ = 0;
                    auVar66._0_8_ = uVar41;
                    auVar66[0xb] = uVar50;
                    auVar65._11_5_ = auVar66._11_5_;
                    auVar65._8_2_ = 0;
                    auVar65._0_8_ = uVar41;
                    auVar65[10] = (char)(uVar41 >> 0x28);
                    auVar64._10_6_ = auVar65._10_6_;
                    auVar64[8] = 0;
                    auVar64._0_8_ = uVar41;
                    auVar64[9] = uVar49;
                    auVar63._9_7_ = auVar64._9_7_;
                    auVar63[8] = (char)(uVar41 >> 0x20);
                    auVar63._0_8_ = uVar41;
                    auVar54._8_8_ = auVar63._8_8_;
                    auVar54[7] = uVar48;
                    auVar54[6] = (char)(uVar41 >> 0x18);
                    auVar54[5] = uVar47;
                    auVar54[4] = (char)(uVar41 >> 0x10);
                    auVar54[3] = uVar46;
                    auVar54[2] = (char)(uVar41 >> 8);
                    auVar54[0] = (undefined1)uVar41;
                    auVar54[1] = uVar44;
                    uVar41 = *(ulong *)(lVar24 + 8 + uVar37);
                    auVar86._8_6_ = 0;
                    auVar86._0_8_ = uVar41;
                    auVar86[0xe] = (char)(uVar41 >> 0x38);
                    auVar86[0xf] = uVar52;
                    auVar85._14_2_ = auVar86._14_2_;
                    auVar85._8_5_ = 0;
                    auVar85._0_8_ = uVar41;
                    auVar85[0xd] = uVar51;
                    auVar84._13_3_ = auVar85._13_3_;
                    auVar84._8_4_ = 0;
                    auVar84._0_8_ = uVar41;
                    auVar84[0xc] = (char)(uVar41 >> 0x30);
                    auVar83._12_4_ = auVar84._12_4_;
                    auVar83._8_3_ = 0;
                    auVar83._0_8_ = uVar41;
                    auVar83[0xb] = uVar50;
                    auVar82._11_5_ = auVar83._11_5_;
                    auVar82._8_2_ = 0;
                    auVar82._0_8_ = uVar41;
                    auVar82[10] = (char)(uVar41 >> 0x28);
                    auVar81._10_6_ = auVar82._10_6_;
                    auVar81[8] = 0;
                    auVar81._0_8_ = uVar41;
                    auVar81[9] = uVar49;
                    auVar80._9_7_ = auVar81._9_7_;
                    auVar80[8] = (char)(uVar41 >> 0x20);
                    auVar80._0_8_ = uVar41;
                    auVar79._8_8_ = auVar80._8_8_;
                    auVar79[7] = uVar48;
                    auVar79[6] = (char)(uVar41 >> 0x18);
                    auVar79[5] = uVar47;
                    auVar79[4] = (char)(uVar41 >> 0x10);
                    auVar79[3] = uVar46;
                    auVar79[2] = (char)(uVar41 >> 8);
                    auVar79[0] = (undefined1)uVar41;
                    auVar79[1] = uVar44;
                    *(undefined1 (*) [16])(lVar30 + uVar37 * 2) = auVar54 & auVar70;
                    *(undefined1 (*) [16])(lVar30 + 0x10 + uVar37 * 2) = auVar79 & auVar70;
                    uVar37 = uVar37 + 0x10;
                  } while (uVar43 != uVar37);
                  uVar41 = uVar43;
                }
LAB_1007372f2:
                if (uVar22 != uVar41) {
                  do {
                    *(ushort *)(lVar30 + uVar41 * 2) = (ushort)*(byte *)(lVar24 + uVar41);
                    uVar41 = uVar41 + 1;
                  } while ((int)uVar41 < (int)uVar32);
                }
              }
              if (uVar32 < bVar2) {
                uVar41 = (ulong)bVar17;
                do {
                  *(ushort *)(lVar30 + uVar41 * 2) = (ushort)*(byte *)(lVar24 + -1 + (ulong)bVar17);
                  uVar41 = uVar41 + 1;
                } while ((int)uVar41 < (int)(uint)bVar2);
              }
              lVar19 = lVar19 + 1;
              lVar30 = lVar30 + (int)lVar28;
              lVar24 = lVar24 + (int)lVar33;
            } while ((int)lVar19 != param_3);
          }
          break;
        case 7:
        case 8:
          bVar2 = *(byte *)((long)param_1 + 0xd);
          if ((bVar2 == *(byte *)((long)param_2 + 0xd)) && ((byte)(bVar17 - 7) < 2)) {
            puVar9 = (uint *)*param_2;
            puVar16 = (uint3 *)*param_1;
            if (bVar2 - 1 < 4) {
              lVar18 = (long)(int)param_1[1];
              lVar42 = (long)(int)param_2[1];
              switch((uint)bVar2) {
              case 1:
                if (0 < param_3) {
                  do {
                    *puVar9 = (uint)(byte)*puVar16;
                    puVar16 = (uint3 *)((long)puVar16 + lVar18);
                    puVar9 = (uint *)((long)puVar9 + lVar42);
                    param_3 = param_3 + -1;
                  } while (param_3 != 0);
                }
                break;
              case 2:
                if (0 < param_3) {
                  pbVar20 = (byte *)((long)puVar16 + 1);
                  do {
                    *puVar9 = (uint)CONCAT11(*pbVar20,pbVar20[-1]);
                    puVar9 = (uint *)((long)puVar9 + lVar42);
                    pbVar20 = pbVar20 + lVar18;
                    param_3 = param_3 + -1;
                  } while (param_3 != 0);
                }
                break;
              case 3:
                if (0 < param_3) {
                  puVar8 = (ushort *)((long)puVar16 + 2);
                  do {
                    *puVar9 = (uint)CONCAT12((byte)*puVar8,puVar8[-1]);
                    puVar9 = (uint *)((long)puVar9 + lVar42);
                    puVar8 = (ushort *)((long)puVar8 + lVar18);
                    param_3 = param_3 + -1;
                  } while (param_3 != 0);
                }
                break;
              case 4:
                if (0 < param_3) {
                  pbVar20 = (byte *)((long)puVar16 + 3);
                  do {
                    *puVar9 = CONCAT13(*pbVar20,*(undefined3 *)(pbVar20 + -3));
                    puVar9 = (uint *)((long)puVar9 + lVar42);
                    pbVar20 = pbVar20 + lVar18;
                    param_3 = param_3 + -1;
                  } while (param_3 != 0);
                }
              }
            }
            else if (0 < param_3) {
              bVar17 = bVar2 >> 2;
              bVar38 = bVar2 & 3;
              lVar42 = 4;
              if (7 < bVar2) {
                lVar42 = (ulong)(bVar17 - 1) * 4 + 4;
              }
              iVar39 = 0;
              do {
                lVar18 = 0;
                puVar25 = puVar9;
                puVar29 = puVar16;
                if (bVar17 != 0) {
                  do {
                    puVar9[lVar18] =
                         CONCAT13(*(byte *)((long)puVar16 + lVar18 * 4 + 3),
                                  CONCAT12(*(byte *)((long)puVar16 + lVar18 * 4 + 2),
                                           CONCAT11(*(byte *)((long)puVar16 + lVar18 * 4 + 1),
                                                    (byte)puVar16[lVar18])));
                    lVar18 = lVar18 + 1;
                  } while ((int)lVar18 < (int)(uint)bVar17);
                  puVar25 = (uint *)((long)puVar9 + lVar42);
                  puVar29 = (uint3 *)(lVar42 + (long)puVar16);
                }
                if (bVar38 == 1) {
                  uVar32 = (uint)(byte)*puVar29;
LAB_10073659e:
                  *puVar25 = uVar32;
                }
                else {
                  if (bVar38 == 2) {
                    uVar32 = (uint)(ushort)*puVar29;
                    goto LAB_10073659e;
                  }
                  if (bVar38 == 3) {
                    uVar32 = (uint)*puVar29;
                    goto LAB_10073659e;
                  }
                }
                iVar39 = iVar39 + 1;
              } while (iVar39 != param_3);
            }
          }
          break;
        case 10:
          lVar28 = (long)(int)param_1[1];
          lVar33 = (long)(int)param_2[1];
          lVar42 = *param_1;
          lVar18 = *param_2;
          bVar17 = *(byte *)((long)param_1 + 0xd);
          bVar2 = *(byte *)((long)param_2 + 0xd);
          if ((uint)bVar17 == (uint)bVar2) {
            if (0 < param_3) {
              iVar39 = 0;
              do {
                lVar19 = 0;
                if (bVar17 != 0) {
                  do {
                    *(float *)(lVar18 + lVar19 * 4) =
                         (float)*(byte *)(lVar42 + lVar19) * 0.003921569;
                    lVar19 = lVar19 + 1;
                  } while ((int)lVar19 < (int)(uint)bVar17);
                }
                iVar39 = iVar39 + 1;
                lVar18 = lVar18 + lVar33;
                lVar42 = lVar42 + lVar28;
              } while (iVar39 != param_3);
            }
            break;
          }
          if (*(char *)((long)param_1 + 0xe) == '\a') {
            cVar31 = *(char *)((long)param_2 + 0xe);
            if (cVar31 == '\b') {
              if (((uint)bVar17 == bVar2 - 1) && (0 < param_3)) {
                iVar39 = 0;
                do {
                  lVar19 = 0;
                  if (bVar2 != 0) {
                    do {
                      *(float *)(lVar18 + lVar19 * 4) =
                           (float)*(byte *)(lVar42 + lVar19) * 0.003921569;
                      lVar19 = lVar19 + 1;
                    } while ((int)lVar19 < (int)(uint)bVar2);
                  }
                  iVar39 = iVar39 + 1;
                  lVar18 = lVar18 + lVar33;
                  lVar42 = lVar42 + lVar28;
                } while (iVar39 != param_3);
              }
              break;
            }
LAB_100737656:
            if (cVar31 != '\a') break;
          }
          else if (*(char *)((long)param_1 + 0xe) != '\b') {
            cVar31 = *(char *)((long)param_2 + 0xe);
            goto LAB_100737656;
          }
          if (((uint)bVar2 == bVar17 - 1) && (0 < param_3)) {
            iVar39 = 0;
            do {
              fVar45 = 0.0;
              lVar19 = 0;
              if (bVar2 != 0) {
                do {
                  fVar45 = fVar45 + (float)*(byte *)(lVar42 + lVar19);
                  *(float *)(lVar18 + lVar19 * 4) = (float)*(byte *)(lVar42 + lVar19) * 0.003921569;
                  lVar19 = lVar19 + 1;
                } while ((int)lVar19 < (int)(uint)bVar2);
              }
              *(float *)(lVar18 + (ulong)bVar2 * 4) = (255.0 - fVar45) * 0.003921569;
              iVar39 = iVar39 + 1;
              lVar18 = lVar18 + lVar33;
              lVar42 = lVar42 + lVar28;
            } while (iVar39 != param_3);
          }
        }
        goto switchD_10073665f_caseD_3;
      case 3:
      case 4:
        if (uVar32 - 7 < 2) {
          if (((*(char *)((long)param_1 + 0xd) == '\x04') &&
              (*(char *)((long)param_2 + 0xd) == '\x04')) &&
             ((bVar2 == 3 && (((byte)(bVar17 - 7) < 2 && (0 < param_3)))))) {
            lVar42 = param_2[1];
            puVar9 = (uint *)*param_2;
            puVar8 = (ushort *)(*param_1 + 6);
            lVar18 = param_1[1];
            do {
              *puVar9 = (puVar8[-2] & 0xff) << 8 | (uint)(byte)puVar8[-3] |
                        (puVar8[-1] & 0xff) << 0x10 | (uint)*puVar8 << 0x18;
              puVar9 = (uint *)((long)puVar9 + ((long)(int)lVar42 >> 1));
              puVar8 = puVar8 + (int)lVar18;
              param_3 = param_3 + -1;
            } while (param_3 != 0);
          }
        }
        else if (((uVar32 == 2) &&
                 (bVar17 = *(byte *)((long)param_1 + 0xd), bVar17 == *(byte *)((long)param_2 + 0xd))
                 ) && (0 < param_3)) {
          lVar42 = *param_1;
          lVar18 = *param_2;
          lVar28 = param_2[1];
          lVar33 = param_1[1];
          uVar22 = 1;
          if (1 < bVar17) {
            uVar22 = (ulong)(bVar17 - 1) + 1;
          }
          uVar32 = (uint)bVar17;
          uVar40 = (ulong)(uVar32 - 1);
          lVar19 = 0;
          if (uVar32 < 2) {
            uVar40 = 0;
          }
          lVar30 = lVar42;
          lVar24 = lVar18;
          do {
            if (bVar17 != 0) {
              uVar43 = uVar22 & 0xfffffffffffffff0;
              uVar41 = 0;
              if (uVar43 != 0) {
                lVar36 = (int)lVar28 * lVar19;
                lVar23 = (int)lVar33 * lVar19;
                if (uVar40 * 2 + lVar23 + lVar42 < (ulong)(lVar18 + lVar36)) {
                  uVar37 = 0;
                }
                else {
                  uVar37 = 0;
                  uVar41 = 0;
                  if ((ulong)(lVar23 + lVar42) <= lVar36 + uVar40 + lVar18) goto LAB_1007369f0;
                }
                do {
                  auVar70 = *(undefined1 (*) [16])(lVar30 + 0x10 + uVar37 * 2);
                  auVar54 = pshufb(*(undefined1 (*) [16])(lVar30 + uVar37 * 2),auVar67);
                  *(long *)(lVar24 + uVar37) = auVar54._0_8_;
                  auVar70 = pshufb(auVar70,auVar67);
                  *(long *)(lVar24 + 8 + uVar37) = auVar70._0_8_;
                  uVar37 = uVar37 + 0x10;
                } while (uVar43 != uVar37);
                uVar41 = uVar43;
              }
LAB_1007369f0:
              if (uVar22 != uVar41) {
                do {
                  *(undefined1 *)(lVar24 + uVar41) = *(undefined1 *)(lVar30 + uVar41 * 2);
                  uVar41 = uVar41 + 1;
                } while ((int)uVar41 < (int)uVar32);
              }
            }
            lVar19 = lVar19 + 1;
            lVar24 = lVar24 + (int)lVar28;
            lVar30 = lVar30 + (int)lVar33;
          } while ((int)lVar19 != param_3);
        }
        goto switchD_10073665f_caseD_3;
      default:
switchD_100736397_caseD_5:
        if (bVar2 == 8) {
          if (*(char *)((long)param_1 + 0xd) == '\x04') {
            if (bVar17 == 2) goto switchD_1007365cb_caseD_2;
          }
          else if (*(char *)((long)param_1 + 0xd) == '\x01') {
            if (bVar17 == 10) {
              if (0 < param_3) {
                pfVar13 = (float *)*param_2;
                puVar9 = (uint *)*param_1;
                lVar42 = param_2[1];
                lVar18 = param_1[1];
                do {
                  uVar32 = *puVar9;
                  uVar22 = CONCAT44(uVar32 >> 0x10,uVar32) & 0xff000000ff;
                  *pfVar13 = (float)(int)uVar22 * 0.003921569;
                  pfVar13[1] = (float)(uVar32 >> 8 & 0xff) * 0.003921569;
                  pfVar13[2] = (float)(int)(uVar22 >> 0x20) * 0.003921569;
                  pfVar13[3] = (float)(uVar32 >> 0x18) * 0.003921569;
                  puVar9 = (uint *)((long)puVar9 + ((long)(int)lVar18 & 0xfffffffffffffffcU));
                  pfVar13 = (float *)((long)pfVar13 + ((long)(int)lVar42 & 0xfffffffffffffffcU));
                  param_3 = param_3 + -1;
                } while (param_3 != 0);
              }
              goto switchD_10073665f_caseD_3;
            }
            if (bVar17 == 6) {
              lVar42 = *param_1;
              iVar39 = (int)param_1[1];
              puVar34 = (undefined4 *)*param_2;
              lVar18 = param_2[1];
              if ((iVar39 != (int)lVar18) || (iVar39 != 4)) {
                if (param_3 * iVar39 != 0) {
                  lVar28 = 0;
                  do {
                    *puVar34 = *(undefined4 *)(lVar42 + lVar28);
                    puVar34 = (undefined4 *)((long)puVar34 + (long)(int)lVar18);
                    lVar28 = lVar28 + iVar39;
                  } while (param_3 * iVar39 != lVar28);
                }
                goto switchD_10073665f_caseD_3;
              }
              goto LAB_100736b9b;
            }
          }
        }
        else if ((bVar2 == 6) && (*(char *)((long)param_1 + 0xd) == '\x01')) {
          if (bVar17 == 8) {
            lVar42 = *param_1;
            iVar39 = (int)param_1[1];
            puVar34 = (undefined4 *)*param_2;
            lVar18 = param_2[1];
            if ((iVar39 != (int)lVar18) || (iVar39 != 4)) {
              if (param_3 * iVar39 != 0) {
                lVar28 = 0;
                do {
                  *puVar34 = *(undefined4 *)(lVar42 + lVar28);
                  puVar34 = (undefined4 *)((long)puVar34 + (long)(int)lVar18);
                  lVar28 = lVar28 + iVar39;
                } while (param_3 * iVar39 != lVar28);
              }
              goto switchD_10073665f_caseD_3;
            }
LAB_100736b9b:
            FUN_10080c4b0(puVar34,lVar42,param_3 << 2);
            goto switchD_10073665f_caseD_3;
          }
          if ((*(char *)((long)param_1 + 0xe) == '\x03') && (bVar17 == 10)) {
            if (0 < param_3) {
              puVar9 = (uint *)*param_1;
              pfVar13 = (float *)*param_2;
              lVar42 = param_2[1];
              lVar18 = param_1[1];
              do {
                uVar32 = *puVar9;
                uVar22 = CONCAT44(uVar32 >> 0x10,uVar32) & 0xff000000ff;
                *pfVar13 = (float)(int)uVar22 * 0.003921569;
                pfVar13[1] = (float)(uVar32 >> 8 & 0xff) * 0.003921569;
                pfVar13[2] = (float)(int)(uVar22 >> 0x20) * 0.003921569;
                pfVar13[3] = (float)(uVar32 >> 0x18) * 0.003921569;
                puVar9 = (uint *)((long)puVar9 + ((long)(int)lVar18 & 0xfffffffffffffffcU));
                pfVar13 = (float *)((long)pfVar13 + ((long)(int)lVar42 & 0xfffffffffffffffcU));
                param_3 = param_3 + -1;
              } while (param_3 != 0);
            }
            goto switchD_10073665f_caseD_3;
          }
        }
        break;
      case 7:
        switch(bVar17) {
        case 2:
switchD_1007365cb_caseD_2:
          FUN_100737820(param_1,param_2,param_3);
          break;
        case 3:
          if (((*(char *)((long)param_1 + 0xd) == '\x04') &&
              (*(char *)((long)param_2 + 0xd) == '\x04')) && ((uVar32 == 3 && (0 < param_3)))) {
            lVar42 = param_2[1];
            puVar34 = (undefined4 *)*param_1;
            lVar18 = param_1[1];
            puVar8 = (ushort *)(*param_2 + 6);
            do {
              uVar3 = *puVar34;
              puVar8[-3] = (ushort)uVar3 & 0xff;
              puVar8[-2] = (ushort)((uint)uVar3 >> 8) & 0xff;
              puVar8[-1] = (ushort)((uint)uVar3 >> 0x10) & 0xff;
              *puVar8 = (ushort)(byte)((uint)uVar3 >> 0x18);
              puVar34 = (undefined4 *)((long)puVar34 + (long)(int)lVar18);
              puVar8 = (ushort *)((long)puVar8 + ((long)(int)lVar42 & 0xfffffffffffffffeU));
              param_3 = param_3 + -1;
            } while (param_3 != 0);
          }
          break;
        case 8:
          if (((*(char *)((long)param_1 + 0xd) == *(char *)((long)param_2 + 0xd)) && (uVar32 == 8))
             && ((*(char *)((long)param_1 + 0xd) == '\x04' && (0 < param_3)))) {
            puVar11 = (undefined1 *)(*param_2 + 3);
            lVar42 = param_2[1];
            puVar14 = (undefined1 *)(*param_1 + 3);
            lVar18 = param_1[1];
            do {
              puVar11[-3] = puVar14[-3];
              puVar11[-2] = puVar14[-2];
              puVar11[-1] = puVar14[-1];
              *puVar11 = *puVar14;
              puVar11 = puVar11 + (int)lVar42;
              puVar14 = puVar14 + (int)lVar18;
              param_3 = param_3 + -1;
            } while (param_3 != 0);
          }
          break;
        case 10:
          if ((((*(char *)((long)param_1 + 0xd) == *(char *)((long)param_2 + 0xd)) && (uVar32 == 10)
               ) && (*(char *)((long)param_1 + 0xd) == '\x04')) && (0 < param_3)) {
            lVar42 = param_2[1];
            pfVar13 = (float *)(*param_2 + 0xc);
            pbVar20 = (byte *)(*param_1 + 3);
            lVar18 = param_1[1];
            do {
              bVar17 = pbVar20[-2];
              bVar2 = pbVar20[-1];
              bVar38 = *pbVar20;
              pfVar13[-3] = (float)pbVar20[-3];
              pfVar13[-2] = (float)bVar17;
              pfVar13[-1] = (float)bVar2;
              *pfVar13 = (float)bVar38;
              pfVar13 = (float *)((long)pfVar13 + ((long)(int)lVar42 & 0xfffffffffffffffcU));
              pbVar20 = pbVar20 + (int)lVar18;
              param_3 = param_3 + -1;
            } while (param_3 != 0);
          }
        }
        goto switchD_10073665f_caseD_3;
      case 10:
        switch(bVar17) {
        case 2:
          lVar28 = (long)(int)param_1[1];
          lVar33 = (long)(int)param_2[1];
          lVar42 = *param_1;
          lVar18 = *param_2;
          bVar17 = *(byte *)((long)param_1 + 0xd);
          bVar2 = *(byte *)((long)param_2 + 0xd);
          if ((uint)bVar17 == (uint)bVar2) {
            if (0 < param_3) {
              iVar39 = 0;
              do {
                lVar19 = 0;
                if (bVar17 != 0) {
                  do {
                    fVar45 = *(float *)(lVar42 + lVar19 * 4) * 255.0;
                    iVar7 = ((uint)fVar45 >> 0x17 & 0xff) - 0x7f;
                    if (iVar7 < 0) {
                      cVar31 = '\0';
                    }
                    else {
                      uVar32 = (uint)fVar45 & 0x7fffff | 0x800000;
                      cVar31 = (char)((uint)fVar45 >> 0x17);
                      if (iVar7 < 0x18) {
                        cVar31 = (char)(uVar32 >> (0x96U - cVar31 & 0x1f));
                      }
                      else {
                        cVar31 = (char)(uVar32 << (cVar31 + 0x6aU & 0x1f));
                      }
                      cVar31 = cVar31 * ((~(byte)((uint)fVar45 >> 0x1e) & 2) - 1);
                    }
                    *(char *)(lVar18 + lVar19) = cVar31;
                    lVar19 = lVar19 + 1;
                  } while ((int)lVar19 < (int)(uint)bVar17);
                }
                iVar39 = iVar39 + 1;
                lVar18 = lVar18 + lVar33;
                lVar42 = lVar42 + lVar28;
              } while (iVar39 != param_3);
            }
            break;
          }
          if (*(char *)((long)param_1 + 0xe) == '\a') {
            cVar31 = *(char *)((long)param_2 + 0xe);
            if (cVar31 == '\b') {
              if (((uint)bVar17 == bVar2 - 1) && (0 < param_3)) {
                iVar39 = 0;
                do {
                  lVar19 = 0;
                  if (bVar2 != 0) {
                    do {
                      fVar45 = *(float *)(lVar42 + lVar19 * 4) * 255.0;
                      iVar7 = ((uint)fVar45 >> 0x17 & 0xff) - 0x7f;
                      if (iVar7 < 0) {
                        cVar31 = '\0';
                      }
                      else {
                        uVar32 = (uint)fVar45 & 0x7fffff | 0x800000;
                        cVar31 = (char)((uint)fVar45 >> 0x17);
                        if (iVar7 < 0x18) {
                          cVar31 = (char)(uVar32 >> (0x96U - cVar31 & 0x1f));
                        }
                        else {
                          cVar31 = (char)(uVar32 << (cVar31 + 0x6aU & 0x1f));
                        }
                        cVar31 = cVar31 * ((~(byte)((uint)fVar45 >> 0x1e) & 2) - 1);
                      }
                      *(char *)(lVar18 + lVar19) = cVar31;
                      lVar19 = lVar19 + 1;
                    } while ((int)lVar19 < (int)(uint)bVar2);
                  }
                  iVar39 = iVar39 + 1;
                  lVar18 = lVar18 + lVar33;
                  lVar42 = lVar42 + lVar28;
                } while (iVar39 != param_3);
              }
              break;
            }
LAB_100737534:
            if (cVar31 != '\a') break;
          }
          else if (*(char *)((long)param_1 + 0xe) != '\b') {
            cVar31 = *(char *)((long)param_2 + 0xe);
            goto LAB_100737534;
          }
          if (((uint)bVar2 == bVar17 - 1) && (0 < param_3)) {
            iVar39 = 0;
            do {
              fVar45 = 0.0;
              lVar19 = 0;
              if (bVar2 != 0) {
                do {
                  fVar53 = *(float *)(lVar42 + lVar19 * 4) * 255.0;
                  fVar45 = fVar45 + fVar53;
                  iVar7 = ((uint)fVar53 >> 0x17 & 0xff) - 0x7f;
                  if (iVar7 < 0) {
                    cVar31 = '\0';
                  }
                  else {
                    uVar32 = (uint)fVar53 & 0x7fffff | 0x800000;
                    cVar31 = (char)((uint)fVar53 >> 0x17);
                    if (iVar7 < 0x18) {
                      cVar31 = (char)(uVar32 >> (0x96U - cVar31 & 0x1f));
                    }
                    else {
                      cVar31 = (char)(uVar32 << (cVar31 + 0x6aU & 0x1f));
                    }
                    cVar31 = cVar31 * ((~(byte)((uint)fVar53 >> 0x1e) & 2) - 1);
                  }
                  *(char *)(lVar18 + lVar19) = cVar31;
                  lVar19 = lVar19 + 1;
                } while ((int)lVar19 < (int)(uint)bVar2);
              }
              fVar45 = 255.0 - fVar45;
              iVar7 = ((uint)fVar45 >> 0x17 & 0xff) - 0x7f;
              if (iVar7 < 0) {
                cVar31 = '\0';
              }
              else {
                uVar32 = (uint)fVar45 & 0x7fffff | 0x800000;
                cVar31 = (char)((uint)fVar45 >> 0x17);
                if (iVar7 < 0x18) {
                  cVar31 = (char)(uVar32 >> (0x96U - cVar31 & 0x1f));
                }
                else {
                  cVar31 = (char)(uVar32 << (cVar31 + 0x6aU & 0x1f));
                }
                cVar31 = cVar31 * ((~(byte)((uint)fVar45 >> 0x1e) & 2) - 1);
              }
              *(char *)(lVar18 + (ulong)bVar2) = cVar31;
              iVar39 = iVar39 + 1;
              lVar18 = lVar18 + lVar33;
              lVar42 = lVar42 + lVar28;
            } while (iVar39 != param_3);
          }
          break;
        case 8:
          if (((*(char *)((long)param_1 + 0xd) == '\x04') &&
              (*(char *)((long)param_2 + 0xd) == '\x01')) && ((uVar32 == 8 && (0 < param_3)))) {
            puVar9 = (uint *)*param_2;
            lVar42 = param_2[1];
            lVar18 = param_1[1];
            pfVar13 = (float *)(*param_1 + 0xc);
            do {
              fVar45 = 0.0;
              if (0.0 <= pfVar13[-3] * 255.0) {
                fVar45 = pfVar13[-3] * 255.0;
              }
              fVar53 = 255.0;
              if (fVar45 <= 255.0) {
                fVar53 = fVar45;
              }
              fVar45 = 0.0;
              if (0.0 <= pfVar13[-2] * 255.0) {
                fVar45 = pfVar13[-2] * 255.0;
              }
              fVar87 = 255.0;
              if (fVar45 <= 255.0) {
                fVar87 = fVar45;
              }
              fVar45 = 0.0;
              if (0.0 <= pfVar13[-1] * 255.0) {
                fVar45 = pfVar13[-1] * 255.0;
              }
              fVar5 = 255.0;
              if (fVar45 <= 255.0) {
                fVar5 = fVar45;
              }
              fVar45 = 0.0;
              if (0.0 <= *pfVar13 * 255.0) {
                fVar45 = *pfVar13 * 255.0;
              }
              fVar4 = 255.0;
              if (fVar45 <= 255.0) {
                fVar4 = fVar45;
              }
              *puVar9 = (int)(fVar4 + 8388608.0) << 0x18 |
                        ((uint)(fVar5 + 8388608.0) & 0xff) << 0x10 |
                        ((uint)(fVar87 + 8388608.0) & 0xff) << 8 | (uint)(fVar53 + 8388608.0) & 0xff
              ;
              puVar9 = (uint *)((long)puVar9 + ((long)(int)lVar42 & 0xfffffffffffffffcU));
              pfVar13 = (float *)((long)pfVar13 + ((long)(int)lVar18 & 0xfffffffffffffffcU));
              param_3 = param_3 + -1;
            } while (param_3 != 0);
          }
          break;
        case 10:
          bVar17 = *(byte *)((long)param_1 + 0xd);
          bVar2 = *(byte *)((long)param_2 + 0xd);
          if ((((uint)bVar17 <= (uint)bVar2) && (uVar32 == 10)) && (0 < param_3)) {
            lVar42 = *param_1;
            lVar18 = *param_2;
            lVar28 = param_2[1];
            uVar32 = (uint)bVar2;
            if ((uint)bVar2 < bVar17 + 1) {
              uVar32 = bVar17 + 1;
            }
            uVar35 = (uint)bVar17;
            uVar22 = 1;
            if (1 < uVar35) {
              uVar22 = (ulong)(bVar17 - 1) + 1;
            }
            uVar41 = (long)(int)lVar28 & 0xfffffffffffffffc;
            uVar40 = (ulong)bVar17 * 4 + 0x3fffffffc & 0x3fffffffc;
            lVar33 = 0;
            if (uVar35 < 2) {
              uVar40 = 0;
            }
            uVar43 = (long)(int)param_1[1] & 0xfffffffffffffffc;
            lVar19 = lVar42;
            lVar30 = lVar18;
            do {
              if (bVar17 != 0) {
                uVar12 = uVar22 & 0xfffffffffffffff8;
                uVar37 = 0;
                if (uVar12 != 0) {
                  lVar24 = uVar41 * lVar33;
                  lVar36 = uVar43 * lVar33;
                  if (uVar40 + lVar36 + lVar42 < (ulong)(lVar18 + lVar24)) {
                    uVar21 = 0;
                  }
                  else {
                    uVar21 = 0;
                    uVar37 = 0;
                    if ((ulong)(lVar36 + lVar42) <= lVar24 + uVar40 + lVar18) goto LAB_100736fcd;
                  }
                  do {
                    puVar1 = (undefined8 *)(lVar19 + 0x10 + uVar21 * 4);
                    uVar10 = *puVar1;
                    uVar6 = puVar1[1];
                    *(undefined1 (*) [16])(lVar30 + uVar21 * 4) =
                         *(undefined1 (*) [16])(lVar19 + uVar21 * 4);
                    puVar1 = (undefined8 *)(lVar30 + 0x10 + uVar21 * 4);
                    *puVar1 = uVar10;
                    puVar1[1] = uVar6;
                    uVar21 = uVar21 + 8;
                  } while (uVar12 != uVar21);
                  uVar37 = uVar12;
                }
LAB_100736fcd:
                if (uVar22 != uVar37) {
                  do {
                    *(undefined4 *)(lVar30 + uVar37 * 4) = *(undefined4 *)(lVar19 + uVar37 * 4);
                    uVar37 = uVar37 + 1;
                  } while ((int)uVar37 < (int)uVar35);
                }
              }
              if (uVar35 < bVar2) {
                _memset((void *)(lVar18 + (lVar33 * ((long)(int)lVar28 >> 2) + (ulong)bVar17) * 4),0
                        ,(ulong)(~(uint)bVar17 + uVar32) * 4 + 4);
              }
              lVar33 = lVar33 + 1;
              lVar30 = lVar30 + uVar41;
              lVar19 = lVar19 + uVar43;
            } while ((int)lVar33 != param_3);
          }
          break;
        case 0xb:
          if ((((*(char *)((long)param_1 + 0xd) == '\x03') &&
               (*(char *)((long)param_2 + 0xd) == '\x01')) && (uVar32 == 0xb)) && (0 < param_3)) {
            lVar42 = param_2[1];
            lVar18 = param_1[1];
            puVar15 = (undefined4 *)(*param_2 + 0xc);
            puVar34 = (undefined4 *)(*param_1 + 8);
            do {
              puVar15[-3] = puVar34[-2];
              puVar15[-2] = puVar34[-1];
              puVar15[-1] = *puVar34;
              *puVar15 = 0;
              puVar15 = (undefined4 *)((long)puVar15 + ((long)(int)lVar42 & 0xfffffffffffffffcU));
              puVar34 = (undefined4 *)((long)puVar34 + ((long)(int)lVar18 & 0xfffffffffffffffcU));
              param_3 = param_3 + -1;
            } while (param_3 != 0);
          }
        }
        goto switchD_10073665f_caseD_3;
      case 0xb:
        if (uVar32 == 10) {
          bVar17 = 10;
          if (*(char *)((long)param_1 + 0xd) == '\x01') {
            bVar17 = *(byte *)((long)param_2 + 0xd);
            uVar22 = (ulong)bVar17;
            if (0 < param_3) {
              lVar42 = *param_1;
              lVar18 = *param_2;
              lVar19 = (ulong)(bVar17 - 1) + 1;
              uVar40 = (long)(int)param_2[1] & 0xfffffffffffffffc;
              uVar41 = uVar22 * 4 + 0x3fffffffc & 0x3fffffffc;
              uVar43 = (long)(int)param_1[1] & 0xfffffffffffffffc;
              lVar30 = 0;
              lVar28 = lVar42;
              lVar33 = lVar18;
              do {
                if (bVar17 != 0) {
                  lVar36 = lVar19 - (uVar22 & 7);
                  lVar24 = 0;
                  if (lVar36 != 0) {
                    lVar23 = uVar40 * lVar30;
                    lVar26 = uVar43 * lVar30;
                    if (uVar41 + lVar26 + lVar42 < (ulong)(lVar18 + lVar23)) {
                      lVar27 = 0;
                    }
                    else {
                      lVar27 = 0;
                      lVar24 = 0;
                      if ((ulong)(lVar26 + lVar42) <= lVar23 + uVar41 + lVar18) goto LAB_100736832;
                    }
                    do {
                      puVar1 = (undefined8 *)(lVar28 + 0x10 + lVar27 * 4);
                      uVar10 = *puVar1;
                      uVar6 = puVar1[1];
                      *(undefined1 (*) [16])(lVar33 + lVar27 * 4) =
                           *(undefined1 (*) [16])(lVar28 + lVar27 * 4);
                      puVar1 = (undefined8 *)(lVar33 + 0x10 + lVar27 * 4);
                      *puVar1 = uVar10;
                      puVar1[1] = uVar6;
                      lVar27 = lVar27 + 8;
                    } while (((ulong)(bVar17 - 1) + 1) - (uVar22 & 7) != lVar27);
                    lVar24 = lVar36;
                  }
LAB_100736832:
                  if (lVar19 != lVar24) {
                    do {
                      *(undefined4 *)(lVar33 + lVar24 * 4) = *(undefined4 *)(lVar28 + lVar24 * 4);
                      lVar24 = lVar24 + 1;
                    } while ((uint)bVar17 != (uint)lVar24);
                  }
                }
                lVar30 = lVar30 + 1;
                lVar33 = lVar33 + uVar40;
                lVar28 = lVar28 + uVar43;
              } while ((int)lVar30 != param_3);
            }
            goto switchD_10073665f_caseD_3;
          }
          goto switchD_100736397_caseD_5;
        }
      }
      FUN_1007f0e10(local_250,local_238,0x200);
      uVar10 = FUN_1008177c0(local_250,"Cannot convert vertex format from ");
      uVar10 = FUN_100817820(uVar10,*(undefined1 *)((long)param_1 + 0xc));
      uVar10 = FUN_1008177c0(uVar10," to ");
      FUN_100817820(uVar10,*(undefined1 *)((long)param_2 + 0xc));
      FUN_1008121e0(0xabba4523,local_238,
                    "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/GeometryUtilities/Mesh/Utils/VertexBufferUtil/hkMeshVertexBufferUtil.cpp"
                    ,0x702);
      FUN_1007f0eb0(local_250);
      goto switchD_10073665f_caseD_3;
    }
    uVar35 = 4;
    if (bVar2 != 8) {
      uVar35 = (uint)*(byte *)((long)param_1 + 0xd) * (uint)(byte)(&DAT_100b43960)[bVar2] + 3 &
               0x1fffc;
    }
  }
  FUN_100734a00(*param_1,(int)param_1[1],*param_2,(int)param_2[1],uVar35,param_3);
switchD_10073665f_caseD_3:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

