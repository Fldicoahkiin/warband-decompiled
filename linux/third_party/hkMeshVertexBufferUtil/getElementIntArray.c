// hkMeshVertexBufferUtil::getElementIntArray(hkMeshVertexBuffer::LockedVertices const&, int, int*)  Linux 0x11d4350

/* hkMeshVertexBufferUtil::getElementIntArray(hkMeshVertexBuffer::LockedVertices const&, int, int*)
    */

undefined8
hkMeshVertexBufferUtil::getElementIntArray(LockedVertices *param_1,int param_2,int *param_3)

{
  LockedVertices *pLVar1;
  float *pfVar2;
  LockedVertices LVar3;
  int iVar4;
  undefined1 auVar5 [14];
  undefined1 auVar6 [14];
  undefined1 auVar7 [15];
  undefined1 auVar8 [14];
  undefined1 auVar9 [15];
  undefined1 auVar10 [15];
  undefined1 auVar11 [14];
  undefined1 auVar12 [14];
  undefined1 auVar13 [15];
  undefined1 auVar14 [13];
  undefined1 auVar15 [13];
  undefined1 auVar16 [13];
  undefined1 auVar17 [15];
  undefined1 auVar18 [15];
  undefined1 auVar19 [15];
  undefined1 auVar20 [15];
  float fVar21;
  float fVar22;
  float fVar23;
  short sVar24;
  short sVar25;
  short sVar26;
  short sVar27;
  short sVar28;
  short sVar29;
  undefined1 auVar30 [14];
  undefined1 auVar31 [12];
  unkbyte10 Var32;
  undefined1 auVar33 [15];
  unkuint9 Var34;
  undefined1 auVar35 [15];
  undefined1 auVar36 [11];
  undefined1 auVar37 [15];
  undefined1 auVar38 [14];
  undefined1 auVar39 [13];
  undefined1 auVar40 [14];
  uint *puVar41;
  uint uVar43;
  uint uVar42;
  int iVar44;
  long lVar45;
  uint uVar46;
  uint uVar47;
  byte *pbVar48;
  uint *puVar49;
  uint uVar50;
  long lVar51;
  undefined2 uVar52;
  undefined4 uVar53;
  undefined6 uVar54;
  undefined8 uVar55;
  undefined1 auVar56 [12];
  undefined1 auVar57 [14];
  short sVar60;
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  uint uVar61;
  short sVar71;
  undefined1 auVar69 [16];
  undefined1 auVar68 [16];
  undefined1 auVar67 [16];
  undefined1 auVar66 [16];
  undefined1 auVar65 [16];
  undefined1 auVar64 [16];
  undefined1 auVar63 [16];
  undefined1 auVar62 [16];
  undefined1 auVar70 [16];
  char cVar72;
  char cVar82;
  char cVar83;
  char cVar84;
  char cVar85;
  undefined1 auVar78 [16];
  undefined1 auVar77 [16];
  undefined1 auVar76 [16];
  undefined1 auVar75 [16];
  undefined1 auVar74 [16];
  undefined1 auVar73 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar89 [16];
  undefined1 auVar88 [16];
  undefined1 auVar87 [16];
  undefined1 auVar86 [16];
  undefined1 auVar90 [16];
  
  pLVar1 = param_1 + (long)param_2 * 0x18;
  LVar3 = pLVar1[0xd];
  iVar4 = *(int *)(param_1 + 0x304);
  lVar51 = (long)*(int *)(pLVar1 + 8);
  puVar41 = *(uint **)pLVar1;
  if (10 < (byte)pLVar1[0xc]) {
switchD_011d43aa_caseD_0:
    return 1;
  }
  uVar42 = (uint)(byte)LVar3;
  uVar43 = (uint)(byte)LVar3;
  switch(pLVar1[0xc]) {
  default:
    goto switchD_011d43aa_caseD_0;
  case (LockedVertices)0x1:
    if (0 < iVar4) {
      uVar46 = (uint)((byte)LVar3 >> 4);
      uVar50 = uVar46 * 0x10;
      iVar44 = 0;
      do {
        if (uVar42 != 0) {
          if ((param_3 < (byte *)((long)puVar41 + (ulong)(byte)LVar3) &&
               puVar41 < (uint *)((long)param_3 + (ulong)(byte)LVar3 * 4) || (byte)LVar3 < 0x10) ||
             (uVar46 == 0)) {
            uVar47 = 0;
            pbVar48 = (byte *)param_3;
LAB_011d45c9:
            lVar45 = 0;
            do {
              *(int *)(pbVar48 + lVar45 * 4) =
                   (int)(char)*(byte *)((long)puVar41 + lVar45 + (int)uVar47);
              lVar45 = lVar45 + 1;
            } while ((int)(uVar47 + (int)lVar45) < (int)uVar43);
          }
          else {
            lVar45 = 0;
            uVar47 = 0;
            do {
              auVar81 = *(undefined1 (*) [16])((long)puVar41 + lVar45);
              uVar47 = uVar47 + 1;
              cVar72 = -(auVar81[0] < '\0');
              cVar82 = -(auVar81[8] < '\0');
              cVar83 = -(auVar81[9] < SUB161((undefined1  [16])0x0,9));
              cVar84 = -(auVar81[10] < SUB161((undefined1  [16])0x0,10));
              cVar85 = -(auVar81[0xb] < SUB161((undefined1  [16])0x0,0xb));
              auVar69._0_14_ = auVar81._0_14_;
              auVar69[0xe] = auVar81[7];
              auVar69[0xf] = -(auVar81[7] < '\0');
              auVar68._14_2_ = auVar69._14_2_;
              auVar68._0_13_ = auVar81._0_13_;
              auVar68[0xd] = -(auVar81[6] < '\0');
              auVar67._13_3_ = auVar68._13_3_;
              auVar67._0_12_ = auVar81._0_12_;
              auVar67[0xc] = auVar81[6];
              auVar66._12_4_ = auVar67._12_4_;
              auVar66._0_11_ = auVar81._0_11_;
              auVar66[0xb] = -(auVar81[5] < '\0');
              auVar65._11_5_ = auVar66._11_5_;
              auVar65._0_10_ = auVar81._0_10_;
              auVar65[10] = auVar81[5];
              auVar64._10_6_ = auVar65._10_6_;
              auVar64._0_9_ = auVar81._0_9_;
              auVar64[9] = -(auVar81[4] < '\0');
              auVar63._9_7_ = auVar64._9_7_;
              auVar63._0_8_ = auVar81._0_8_;
              auVar63[8] = auVar81[4];
              Var32 = CONCAT91(CONCAT81(auVar63._8_8_,-(auVar81[3] < '\0')),auVar81[3]);
              auVar31._2_10_ = Var32;
              auVar31[1] = -(auVar81[2] < '\0');
              auVar31[0] = auVar81[2];
              auVar30._2_12_ = auVar31;
              auVar30[1] = -(auVar81[1] < '\0');
              auVar30[0] = auVar81[1];
              auVar62._0_2_ = CONCAT11(cVar72,auVar81[0]);
              auVar62._2_14_ = auVar30;
              uVar52 = CONCAT11(cVar82,auVar81[8]);
              uVar53 = CONCAT13(cVar83,CONCAT12(auVar81[9],uVar52));
              uVar54 = CONCAT15(cVar84,CONCAT14(auVar81[10],uVar53));
              uVar55 = CONCAT17(cVar85,CONCAT16(auVar81[0xb],uVar54));
              auVar56._0_10_ =
                   CONCAT19(-(auVar81[0xc] < SUB161((undefined1  [16])0x0,0xc)),
                            CONCAT18(auVar81[0xc],uVar55));
              auVar56[10] = auVar81[0xd];
              auVar56[0xb] = -(auVar81[0xd] < SUB161((undefined1  [16])0x0,0xd));
              auVar57[0xc] = auVar81[0xe];
              auVar57._0_12_ = auVar56;
              auVar57[0xd] = -(auVar81[0xe] < SUB161((undefined1  [16])0x0,0xe));
              auVar58[0xe] = auVar81[0xf];
              auVar58._0_14_ = auVar57;
              auVar58[0xf] = -(auVar81[0xf] < SUB161((undefined1  [16])0x0,0xf));
              sVar71 = (short)Var32;
              pbVar48 = (byte *)((long)param_3 + lVar45 * 4 + 0x10);
              *(short *)pbVar48 = auVar63._8_2_;
              *(ushort *)(pbVar48 + 2) = -(ushort)(auVar63._8_2_ < 0);
              *(short *)(pbVar48 + 4) = auVar65._10_2_;
              *(ushort *)(pbVar48 + 6) =
                   -(ushort)(auVar65._10_2_ < SUB162((undefined1  [16])0x0,10));
              *(short *)(pbVar48 + 8) = auVar67._12_2_;
              *(ushort *)(pbVar48 + 10) =
                   -(ushort)(auVar67._12_2_ < SUB162((undefined1  [16])0x0,0xc));
              *(short *)(pbVar48 + 0xc) = auVar68._14_2_;
              *(ushort *)(pbVar48 + 0xe) =
                   -(ushort)(auVar68._14_2_ < SUB162((undefined1  [16])0x0,0xe));
              sVar60 = (short)((unkuint10)auVar56._0_10_ >> 0x40);
              auVar89._0_12_ = auVar62._0_12_;
              auVar89._12_2_ = sVar71;
              auVar89._14_2_ = -(ushort)(sVar71 < 0);
              auVar88._12_4_ = auVar89._12_4_;
              auVar88._0_10_ = auVar62._0_10_;
              auVar88._10_2_ = -(ushort)(auVar31._0_2_ < 0);
              auVar87._10_6_ = auVar88._10_6_;
              auVar87._0_8_ = auVar62._0_8_;
              auVar87._8_2_ = auVar31._0_2_;
              auVar86._8_8_ = auVar87._8_8_;
              auVar86._6_2_ = -(ushort)(auVar30._0_2_ < 0);
              auVar86._4_2_ = auVar30._0_2_;
              auVar86._2_2_ = -(ushort)(cVar72 < '\0');
              auVar86._0_2_ = auVar62._0_2_;
              *(undefined1 (*) [16])((long)param_3 + lVar45 * 4) = auVar86;
              auVar78._12_2_ = (short)((ulong)uVar55 >> 0x30);
              auVar78._0_12_ = auVar56;
              auVar78._14_2_ = -(ushort)(cVar85 < '\0');
              auVar77._12_4_ = auVar78._12_4_;
              auVar77._10_2_ = -(ushort)(cVar84 < '\0');
              auVar77._0_10_ = auVar56._0_10_;
              auVar76._10_6_ = auVar77._10_6_;
              auVar76._8_2_ = (short)((uint6)uVar54 >> 0x20);
              auVar76._0_8_ = uVar55;
              auVar75._8_8_ = auVar76._8_8_;
              auVar75._6_2_ = -(ushort)(cVar83 < '\0');
              auVar75._0_6_ = uVar54;
              auVar74._6_10_ = auVar75._6_10_;
              auVar74._4_2_ = (short)((uint)uVar53 >> 0x10);
              auVar74._0_4_ = uVar53;
              auVar73._4_12_ = auVar74._4_12_;
              auVar73._2_2_ = -(ushort)(cVar82 < '\0');
              auVar73._0_2_ = uVar52;
              *(undefined1 (*) [16])((long)param_3 + lVar45 * 4 + 0x20) = auVar73;
              pbVar48 = (byte *)((long)param_3 + lVar45 * 4 + 0x30);
              *(short *)pbVar48 = sVar60;
              *(ushort *)(pbVar48 + 2) = -(ushort)(sVar60 < 0);
              *(short *)(pbVar48 + 4) = auVar56._10_2_;
              *(ushort *)(pbVar48 + 6) =
                   -(ushort)(auVar56._10_2_ < SUB162((undefined1  [16])0x0,10));
              *(short *)(pbVar48 + 8) = auVar57._12_2_;
              *(ushort *)(pbVar48 + 10) =
                   -(ushort)(auVar57._12_2_ < SUB162((undefined1  [16])0x0,0xc));
              *(short *)(pbVar48 + 0xc) = auVar58._14_2_;
              *(ushort *)(pbVar48 + 0xe) =
                   -(ushort)(auVar58._14_2_ < SUB162((undefined1  [16])0x0,0xe));
              lVar45 = lVar45 + 0x10;
            } while (uVar47 < uVar46);
            if ((byte)LVar3 != uVar50) {
              pbVar48 = (byte *)((long)param_3 + (ulong)uVar50 * 4);
              uVar47 = uVar50;
              goto LAB_011d45c9;
            }
          }
          param_3 = (int *)((long)param_3 + (ulong)((byte)LVar3 - 1) * 4 + 4);
        }
        iVar44 = iVar44 + 1;
        puVar41 = (uint *)((long)puVar41 + lVar51);
      } while (iVar44 != iVar4);
    }
    break;
  case (LockedVertices)0x2:
    if (0 < iVar4) {
      uVar46 = (uint)((byte)LVar3 >> 4);
      uVar50 = uVar46 * 0x10;
      iVar44 = 0;
      do {
        if (uVar43 != 0) {
          if ((param_3 < (byte *)((long)puVar41 + (ulong)(byte)LVar3) &&
               puVar41 < (uint *)((long)param_3 + (ulong)(byte)LVar3 * 4) || (byte)LVar3 < 0x10) ||
             (uVar46 == 0)) {
            uVar47 = 0;
            pbVar48 = (byte *)param_3;
LAB_011d4709:
            lVar45 = 0;
            do {
              *(uint *)(pbVar48 + lVar45 * 4) =
                   (uint)*(byte *)((long)puVar41 + lVar45 + (int)uVar47);
              lVar45 = lVar45 + 1;
            } while ((int)(uVar47 + (int)lVar45) < (int)uVar42);
          }
          else {
            lVar45 = 0;
            uVar47 = 0;
            do {
              auVar81 = *(undefined1 (*) [16])((long)puVar41 + lVar45);
              uVar47 = uVar47 + 1;
              uVar61 = CONCAT13(0,CONCAT12(auVar81[9],(ushort)auVar81[8]));
              auVar7[0xd] = 0;
              auVar7._0_13_ = auVar81._0_13_;
              auVar7[0xe] = auVar81[7];
              auVar9[0xc] = auVar81[6];
              auVar9._0_12_ = auVar81._0_12_;
              auVar9._13_2_ = auVar7._13_2_;
              auVar10[0xb] = 0;
              auVar10._0_11_ = auVar81._0_11_;
              auVar10._12_3_ = auVar9._12_3_;
              auVar13[10] = auVar81[5];
              auVar13._0_10_ = auVar81._0_10_;
              auVar13._11_4_ = auVar10._11_4_;
              auVar17[9] = 0;
              auVar17._0_9_ = auVar81._0_9_;
              auVar17._10_5_ = auVar13._10_5_;
              auVar18[8] = auVar81[4];
              auVar18._0_8_ = auVar81._0_8_;
              auVar18._9_6_ = auVar17._9_6_;
              auVar33._7_8_ = 0;
              auVar33._0_7_ = auVar18._8_7_;
              Var34 = CONCAT81(SUB158(auVar33 << 0x40,7),auVar81[3]);
              auVar35._9_6_ = 0;
              auVar35._0_9_ = Var34;
              auVar36._1_10_ = SUB1510(auVar35 << 0x30,5);
              auVar36[0] = auVar81[2];
              auVar37._11_4_ = 0;
              auVar37._0_11_ = auVar36;
              auVar19[2] = auVar81[1];
              auVar19._0_2_ = auVar81._0_2_;
              auVar19._3_12_ = SUB1512(auVar37 << 0x20,3);
              auVar20._2_13_ = auVar19._2_13_;
              auVar20._0_2_ = auVar81._0_2_ & 0xff;
              auVar79._2_2_ = 0;
              auVar79._0_2_ = auVar18._8_2_;
              auVar79._4_2_ = auVar13._10_2_;
              auVar79._6_2_ = 0;
              auVar79._8_2_ = auVar9._12_2_;
              auVar79._10_2_ = 0;
              auVar79[0xc] = auVar81[7];
              auVar79._13_3_ = 0;
              *(undefined1 (*) [16])((long)param_3 + lVar45 * 4 + 0x10) = auVar79;
              auVar5._10_2_ = 0;
              auVar5._0_10_ = auVar20._0_10_;
              auVar5._12_2_ = (short)Var34;
              auVar38._2_4_ = auVar5._10_4_;
              auVar38._0_2_ = auVar36._0_2_;
              auVar38._6_8_ = 0;
              auVar11._4_2_ = auVar19._2_2_;
              auVar11._0_4_ = auVar20._0_4_;
              auVar11._6_8_ = SUB148(auVar38 << 0x40,6);
              auVar90._0_4_ = auVar20._0_4_ & 0xffff;
              auVar90._4_10_ = auVar11._4_10_;
              auVar90._14_2_ = 0;
              auVar14[0xc] = auVar81[0xb];
              auVar14._0_12_ = ZEXT112(auVar81[0xc]) << 0x40;
              auVar15._10_3_ = auVar14._10_3_;
              auVar15._0_10_ = (unkuint10)auVar81[10] << 0x40;
              auVar39._5_8_ = 0;
              auVar39._0_5_ = auVar15._8_5_;
              auVar16[4] = auVar81[9];
              auVar16._0_4_ = uVar61;
              auVar16[5] = 0;
              auVar16._6_7_ = SUB137(auVar39 << 0x40,6);
              auVar80._0_4_ = uVar61 & 0xffff;
              auVar80._4_9_ = auVar16._4_9_;
              auVar80._13_3_ = 0;
              *(undefined1 (*) [16])((long)param_3 + lVar45 * 4) = auVar90;
              auVar70._1_3_ = 0;
              auVar70[0] = auVar81[0xc];
              auVar70[4] = auVar81[0xd];
              auVar70._5_3_ = 0;
              auVar70[8] = auVar81[0xe];
              auVar70._9_3_ = 0;
              auVar70[0xc] = auVar81[0xf];
              auVar70._13_3_ = 0;
              *(undefined1 (*) [16])((long)param_3 + lVar45 * 4 + 0x20) = auVar80;
              *(undefined1 (*) [16])((long)param_3 + lVar45 * 4 + 0x30) = auVar70;
              lVar45 = lVar45 + 0x10;
            } while (uVar47 < uVar46);
            if ((byte)LVar3 != uVar50) {
              pbVar48 = (byte *)((long)param_3 + (ulong)uVar50 * 4);
              uVar47 = uVar50;
              goto LAB_011d4709;
            }
          }
          param_3 = (int *)((long)param_3 + (ulong)((byte)LVar3 - 1) * 4 + 4);
        }
        iVar44 = iVar44 + 1;
        puVar41 = (uint *)((long)puVar41 + lVar51);
      } while (iVar44 != iVar4);
    }
    break;
  case (LockedVertices)0x3:
    if (0 < iVar4) {
      uVar46 = (uint)((byte)LVar3 >> 3);
      uVar50 = uVar46 * 8;
      iVar44 = 0;
      do {
        if (uVar42 != 0) {
          if ((param_3 < (byte *)((long)puVar41 + (ulong)(byte)LVar3 * 2) &&
               puVar41 < (uint *)((long)param_3 + (ulong)(byte)LVar3 * 4) || (byte)LVar3 < 9) ||
             (uVar46 == 0)) {
            uVar47 = 0;
            pbVar48 = (byte *)param_3;
LAB_011d482d:
            lVar45 = 0;
            do {
              *(int *)(pbVar48 + lVar45 * 4) =
                   (int)*(short *)((long)puVar41 + lVar45 * 2 + (long)(int)uVar47 * 2);
              lVar45 = lVar45 + 1;
            } while ((int)(uVar47 + (int)lVar45) < (int)uVar43);
          }
          else {
            lVar45 = 0;
            uVar47 = 0;
            do {
              pbVar48 = (byte *)((long)puVar41 + lVar45);
              sVar60 = *(short *)pbVar48;
              sVar71 = *(short *)(pbVar48 + 2);
              sVar24 = *(short *)(pbVar48 + 4);
              sVar25 = *(short *)(pbVar48 + 6);
              sVar26 = *(short *)(pbVar48 + 8);
              sVar27 = *(short *)(pbVar48 + 10);
              sVar28 = *(short *)(pbVar48 + 0xc);
              sVar29 = *(short *)(pbVar48 + 0xe);
              uVar47 = uVar47 + 1;
              pbVar48 = (byte *)((long)param_3 + lVar45 * 2);
              *(short *)pbVar48 = sVar60;
              *(ushort *)(pbVar48 + 2) = -(ushort)(sVar60 < 0);
              *(short *)(pbVar48 + 4) = sVar71;
              *(ushort *)(pbVar48 + 6) = -(ushort)(sVar71 < 0);
              *(short *)(pbVar48 + 8) = sVar24;
              *(ushort *)(pbVar48 + 10) = -(ushort)(sVar24 < 0);
              *(short *)(pbVar48 + 0xc) = sVar25;
              *(ushort *)(pbVar48 + 0xe) = -(ushort)(sVar25 < 0);
              pbVar48 = (byte *)((long)param_3 + lVar45 * 2 + 0x10);
              *(short *)pbVar48 = sVar26;
              *(ushort *)(pbVar48 + 2) = -(ushort)(sVar26 < 0);
              *(short *)(pbVar48 + 4) = sVar27;
              *(ushort *)(pbVar48 + 6) = -(ushort)(sVar27 < SUB162((undefined1  [16])0x0,10));
              *(short *)(pbVar48 + 8) = sVar28;
              *(ushort *)(pbVar48 + 10) = -(ushort)(sVar28 < SUB162((undefined1  [16])0x0,0xc));
              *(short *)(pbVar48 + 0xc) = sVar29;
              *(ushort *)(pbVar48 + 0xe) = -(ushort)(sVar29 < SUB162((undefined1  [16])0x0,0xe));
              lVar45 = lVar45 + 0x10;
            } while (uVar47 < uVar46);
            if ((byte)LVar3 != uVar50) {
              pbVar48 = (byte *)((long)param_3 + (ulong)uVar50 * 4);
              uVar47 = uVar50;
              goto LAB_011d482d;
            }
          }
          param_3 = (int *)((long)param_3 + (ulong)((byte)LVar3 - 1) * 4 + 4);
        }
        iVar44 = iVar44 + 1;
        puVar41 = (uint *)((long)puVar41 + lVar51);
      } while (iVar44 != iVar4);
    }
    break;
  case (LockedVertices)0x4:
    if (0 < iVar4) {
      uVar46 = (uint)((byte)LVar3 >> 3);
      uVar50 = uVar46 * 8;
      iVar44 = 0;
      do {
        if (uVar43 != 0) {
          if ((param_3 < (byte *)((long)puVar41 + (ulong)(byte)LVar3 * 2) &&
               puVar41 < (uint *)((long)param_3 + (ulong)(byte)LVar3 * 4) || (byte)LVar3 < 9) ||
             (uVar46 == 0)) {
            uVar47 = 0;
            pbVar48 = (byte *)param_3;
LAB_011d494d:
            lVar45 = 0;
            do {
              *(uint *)(pbVar48 + lVar45 * 4) =
                   (uint)*(ushort *)((long)puVar41 + lVar45 * 2 + (long)(int)uVar47 * 2);
              lVar45 = lVar45 + 1;
            } while ((int)(uVar47 + (int)lVar45) < (int)uVar42);
          }
          else {
            lVar45 = 0;
            uVar47 = 0;
            do {
              auVar81 = *(undefined1 (*) [16])((long)puVar41 + lVar45);
              uVar47 = uVar47 + 1;
              auVar59._2_2_ = 0;
              auVar59._0_2_ = auVar81._8_2_;
              auVar59._4_2_ = auVar81._10_2_;
              auVar59._6_2_ = 0;
              auVar59._8_2_ = auVar81._12_2_;
              auVar59._10_2_ = 0;
              auVar59._12_2_ = auVar81._14_2_;
              auVar59._14_2_ = 0;
              *(undefined1 (*) [16])((long)param_3 + lVar45 * 2 + 0x10) = auVar59;
              auVar6._10_2_ = 0;
              auVar6._0_10_ = auVar81._0_10_;
              auVar6._12_2_ = auVar81._6_2_;
              auVar8._8_2_ = auVar81._4_2_;
              auVar8._0_8_ = auVar81._0_8_;
              auVar8._10_4_ = auVar6._10_4_;
              auVar40._6_8_ = 0;
              auVar40._0_6_ = auVar8._8_6_;
              auVar12._4_2_ = auVar81._2_2_;
              auVar12._0_4_ = auVar81._0_4_;
              auVar12._6_8_ = SUB148(auVar40 << 0x40,6);
              auVar81._0_4_ = auVar81._0_4_ & 0xffff;
              auVar81._4_10_ = auVar12._4_10_;
              auVar81._14_2_ = 0;
              *(undefined1 (*) [16])((long)param_3 + lVar45 * 2) = auVar81;
              lVar45 = lVar45 + 0x10;
            } while (uVar47 < uVar46);
            if ((byte)LVar3 != uVar50) {
              pbVar48 = (byte *)((long)param_3 + (ulong)uVar50 * 4);
              uVar47 = uVar50;
              goto LAB_011d494d;
            }
          }
          param_3 = (int *)((long)param_3 + (ulong)((byte)LVar3 - 1) * 4 + 4);
        }
        iVar44 = iVar44 + 1;
        puVar41 = (uint *)((long)puVar41 + lVar51);
      } while (iVar44 != iVar4);
    }
    break;
  case (LockedVertices)0x5:
    if (0 < iVar4) {
      uVar46 = (uint)((byte)LVar3 >> 2);
      uVar50 = uVar46 * 4;
      iVar44 = 0;
      do {
        if (uVar42 != 0) {
          if ((param_3 < puVar41 + 4 && puVar41 < param_3 + 4 || (byte)LVar3 < 0xc) || (uVar46 == 0)
             ) {
            uVar47 = 0;
            puVar49 = (uint *)param_3;
LAB_011d4a42:
            lVar45 = 0;
            do {
              puVar49[lVar45] = puVar41[(int)uVar47 + lVar45];
              lVar45 = lVar45 + 1;
            } while ((int)(uVar47 + (int)lVar45) < (int)uVar43);
          }
          else {
            lVar45 = 0;
            uVar47 = 0;
            do {
              uVar55 = *(undefined8 *)((byte *)((long)puVar41 + lVar45) + 8);
              uVar47 = uVar47 + 1;
              *(undefined8 *)((long)param_3 + lVar45) = *(undefined8 *)((long)puVar41 + lVar45);
              *(undefined8 *)((byte *)((long)param_3 + lVar45) + 8) = uVar55;
              lVar45 = lVar45 + 0x10;
            } while (uVar47 < uVar46);
            if ((byte)LVar3 != uVar50) {
              puVar49 = (uint *)(param_3 + uVar50);
              uVar47 = uVar50;
              goto LAB_011d4a42;
            }
          }
          param_3 = param_3 + (ulong)((byte)LVar3 - 1) + 1;
        }
        iVar44 = iVar44 + 1;
        puVar41 = (uint *)((long)puVar41 + lVar51);
      } while (iVar44 != iVar4);
    }
    break;
  case (LockedVertices)0x6:
    if (0 < iVar4) {
      uVar46 = (uint)((byte)LVar3 >> 2);
      uVar50 = uVar46 * 4;
      iVar44 = 0;
      do {
        if (uVar43 != 0) {
          if ((param_3 < puVar41 + 4 && puVar41 < param_3 + 4 || (byte)LVar3 < 8) || (uVar46 == 0))
          {
            uVar47 = 0;
            puVar49 = (uint *)param_3;
LAB_011d4b32:
            lVar45 = 0;
            do {
              puVar49[lVar45] = puVar41[(int)uVar47 + lVar45];
              lVar45 = lVar45 + 1;
            } while ((int)(uVar47 + (int)lVar45) < (int)uVar42);
          }
          else {
            lVar45 = 0;
            uVar47 = 0;
            do {
              uVar55 = *(undefined8 *)((byte *)((long)puVar41 + lVar45) + 8);
              uVar47 = uVar47 + 1;
              *(undefined8 *)((long)param_3 + lVar45) = *(undefined8 *)((long)puVar41 + lVar45);
              *(undefined8 *)((byte *)((long)param_3 + lVar45) + 8) = uVar55;
              lVar45 = lVar45 + 0x10;
            } while (uVar47 < uVar46);
            if ((byte)LVar3 != uVar50) {
              puVar49 = (uint *)(param_3 + uVar50);
              uVar47 = uVar50;
              goto LAB_011d4b32;
            }
          }
          param_3 = param_3 + (ulong)((byte)LVar3 - 1) + 1;
        }
        iVar44 = iVar44 + 1;
        puVar41 = (uint *)((long)puVar41 + lVar51);
      } while (iVar44 != iVar4);
    }
    break;
  case (LockedVertices)0x7:
    iVar44 = 0;
    if (0 < iVar4) {
      do {
        uVar42 = *puVar41;
        iVar44 = iVar44 + 1;
        puVar41 = (uint *)((long)puVar41 + lVar51);
        *param_3 = uVar42 & 0xff;
        param_3[1] = uVar42 >> 8 & 0xff;
        param_3[3] = uVar42 >> 0x18;
        param_3[2] = uVar42 >> 0x10 & 0xff;
        param_3 = param_3 + 4;
      } while (iVar44 != iVar4);
    }
    break;
  case (LockedVertices)0x8:
    iVar44 = 0;
    if (0 < iVar4) {
      do {
        iVar44 = iVar44 + 1;
        *param_3 = (uint)(byte)*puVar41;
        param_3[1] = (uint)*(byte *)((long)puVar41 + 1);
        param_3[2] = (uint)*(byte *)((long)puVar41 + 2);
        pbVar48 = (byte *)((long)puVar41 + 3);
        puVar41 = (uint *)((long)puVar41 + lVar51);
        param_3[3] = (uint)*pbVar48;
        param_3 = param_3 + 4;
      } while (iVar44 != iVar4);
    }
    break;
  case (LockedVertices)0xa:
    if (0 < iVar4) {
      uVar50 = (uint)((byte)LVar3 >> 2);
      uVar42 = uVar50 * 4;
      iVar44 = 0;
      do {
        if (LVar3 != (LockedVertices)0x0) {
          if ((param_3 < puVar41 + 4 && puVar41 < param_3 + 4 || (byte)LVar3 < 8) || (uVar50 == 0))
          {
            uVar46 = 0;
            puVar49 = (uint *)param_3;
LAB_011d4465:
            lVar45 = 0;
            do {
              puVar49[lVar45] = (int)(float)puVar41[(int)uVar46 + lVar45];
              lVar45 = lVar45 + 1;
            } while ((int)(uVar46 + (int)lVar45) < (int)uVar43);
          }
          else {
            lVar45 = 0;
            uVar46 = 0;
            do {
              pfVar2 = (float *)((long)puVar41 + lVar45);
              fVar21 = pfVar2[1];
              fVar22 = pfVar2[2];
              fVar23 = pfVar2[3];
              uVar46 = uVar46 + 1;
              pbVar48 = (byte *)((long)param_3 + lVar45);
              *(int *)pbVar48 = (int)*pfVar2;
              *(int *)(pbVar48 + 4) = (int)fVar21;
              *(int *)(pbVar48 + 8) = (int)fVar22;
              *(int *)(pbVar48 + 0xc) = (int)fVar23;
              lVar45 = lVar45 + 0x10;
            } while (uVar46 < uVar50);
            if ((byte)LVar3 != uVar42) {
              puVar49 = (uint *)(param_3 + uVar42);
              uVar46 = uVar42;
              goto LAB_011d4465;
            }
          }
          param_3 = param_3 + (ulong)((byte)LVar3 - 1) + 1;
        }
        iVar44 = iVar44 + 1;
        puVar41 = (uint *)((long)puVar41 + lVar51);
      } while (iVar44 != iVar4);
    }
  }
  return 0;
}

