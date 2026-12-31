// hkMeshVertexBufferUtil::setElementIntArray(hkMeshVertexBuffer::LockedVertices const&, int, int const*)  Linux 0x11d4d30

/* hkMeshVertexBufferUtil::setElementIntArray(hkMeshVertexBuffer::LockedVertices const&, int, int
   const*) */

undefined8
hkMeshVertexBufferUtil::setElementIntArray(LockedVertices *param_1,int param_2,int *param_3)

{
  int *piVar1;
  LockedVertices *pLVar2;
  float *pfVar3;
  undefined2 *puVar4;
  int *piVar5;
  undefined2 *puVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  LockedVertices LVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  undefined2 uVar18;
  undefined2 uVar19;
  undefined8 uVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  int iVar57;
  int *piVar58;
  uint uVar60;
  uint uVar59;
  int iVar61;
  long lVar62;
  uint uVar63;
  uint uVar64;
  int *piVar65;
  uint uVar66;
  long lVar67;
  undefined1 auVar71 [16];
  undefined1 auVar70 [16];
  undefined1 auVar69 [16];
  undefined1 auVar68 [16];
  undefined1 auVar75 [16];
  undefined1 auVar74 [16];
  undefined1 auVar73 [16];
  undefined1 auVar72 [16];
  undefined1 auVar79 [16];
  undefined1 auVar78 [16];
  undefined1 auVar77 [16];
  undefined1 auVar76 [16];
  undefined1 auVar87 [16];
  undefined1 auVar86 [16];
  undefined1 auVar85 [16];
  undefined1 auVar84 [16];
  undefined1 auVar83 [16];
  undefined1 auVar82 [16];
  undefined1 auVar81 [16];
  undefined1 auVar80 [16];
  undefined1 auVar95 [16];
  undefined1 auVar94 [16];
  undefined1 auVar93 [16];
  undefined1 auVar92 [16];
  undefined1 auVar91 [16];
  undefined1 auVar90 [16];
  undefined1 auVar89 [16];
  undefined1 auVar88 [16];
  undefined1 auVar103 [16];
  undefined1 auVar102 [16];
  undefined1 auVar101 [16];
  undefined1 auVar100 [16];
  undefined1 auVar99 [16];
  undefined1 auVar98 [16];
  undefined1 auVar97 [16];
  undefined1 auVar96 [16];
  undefined1 auVar111 [16];
  undefined1 auVar110 [16];
  undefined1 auVar109 [16];
  undefined1 auVar108 [16];
  undefined1 auVar107 [16];
  undefined1 auVar106 [16];
  undefined1 auVar105 [16];
  undefined1 auVar104 [16];
  undefined1 auVar115 [16];
  undefined1 auVar114 [16];
  undefined1 auVar113 [16];
  undefined1 auVar112 [16];
  undefined1 auVar119 [16];
  undefined1 auVar118 [16];
  undefined1 auVar117 [16];
  undefined1 auVar116 [16];
  undefined1 auVar123 [16];
  undefined1 auVar122 [16];
  undefined1 auVar121 [16];
  undefined1 auVar120 [16];
  undefined1 auVar131 [16];
  undefined1 auVar130 [16];
  undefined1 auVar129 [16];
  undefined1 auVar128 [16];
  undefined1 auVar127 [16];
  undefined1 auVar126 [16];
  undefined1 auVar125 [16];
  undefined1 auVar124 [16];
  undefined1 auVar139 [16];
  undefined1 auVar138 [16];
  undefined1 auVar137 [16];
  undefined1 auVar136 [16];
  undefined1 auVar135 [16];
  undefined1 auVar134 [16];
  undefined1 auVar133 [16];
  undefined1 auVar132 [16];
  undefined1 auVar147 [16];
  undefined1 auVar146 [16];
  undefined1 auVar145 [16];
  undefined1 auVar144 [16];
  undefined1 auVar143 [16];
  undefined1 auVar142 [16];
  undefined1 auVar141 [16];
  undefined1 auVar140 [16];
  undefined1 auVar155 [16];
  undefined1 auVar154 [16];
  undefined1 auVar153 [16];
  undefined1 auVar152 [16];
  undefined1 auVar151 [16];
  undefined1 auVar150 [16];
  undefined1 auVar149 [16];
  undefined1 auVar148 [16];
  
  pLVar2 = param_1 + (long)param_2 * 0x18;
  LVar9 = pLVar2[0xd];
  iVar10 = *(int *)(param_1 + 0x304);
  lVar67 = (long)*(int *)(pLVar2 + 8);
  piVar58 = *(int **)pLVar2;
  if (10 < (byte)pLVar2[0xc]) {
switchD_011d4d8a_caseD_0:
    return 1;
  }
  uVar59 = (uint)(byte)LVar9;
  uVar60 = (uint)(byte)LVar9;
  switch(pLVar2[0xc]) {
  default:
    goto switchD_011d4d8a_caseD_0;
  case (LockedVertices)0x1:
    if (0 < iVar10) {
      uVar63 = (uint)((byte)LVar9 >> 4);
      uVar66 = uVar63 * 0x10;
      iVar61 = 0;
      do {
        if (uVar60 != 0) {
          if ((param_3 < (int *)((long)piVar58 + (ulong)(byte)LVar9) &&
               piVar58 < param_3 + (byte)LVar9 || (byte)LVar9 < 0x10) || (uVar63 == 0)) {
            uVar64 = 0;
            piVar65 = param_3;
LAB_011d4fc1:
            lVar62 = 0;
            do {
              *(char *)((long)piVar58 + lVar62 + (int)uVar64) = (char)piVar65[lVar62];
              lVar62 = lVar62 + 1;
            } while ((int)(uVar64 + (int)lVar62) < (int)uVar59);
          }
          else {
            lVar62 = 0;
            uVar64 = 0;
            do {
              auVar7 = *(undefined1 (*) [16])(param_3 + lVar62);
              uVar64 = uVar64 + 1;
              auVar8 = *(undefined1 (*) [16])(param_3 + lVar62 + 4);
              piVar65 = param_3 + lVar62 + 0xc;
              auVar71._0_12_ = auVar7._0_12_;
              auVar71._12_2_ = auVar7._6_2_;
              auVar71._14_2_ = auVar8._6_2_;
              auVar70._12_4_ = auVar71._12_4_;
              auVar70._0_10_ = auVar7._0_10_;
              auVar70._10_2_ = auVar8._4_2_;
              auVar69._10_6_ = auVar70._10_6_;
              auVar69._0_8_ = auVar7._0_8_;
              auVar69._8_2_ = auVar7._4_2_;
              auVar21._2_8_ = auVar69._8_8_;
              auVar21._0_2_ = auVar8._2_2_;
              auVar21._10_6_ = 0;
              auVar68._12_4_ = 0;
              auVar68._0_12_ = SUB1612(auVar21 << 0x30,4);
              auVar68 = auVar68 << 0x20;
              auVar75._0_12_ = auVar68._0_12_;
              auVar75._12_2_ = auVar8._2_2_;
              auVar75._14_2_ = auVar8._10_2_;
              auVar74._12_4_ = auVar75._12_4_;
              auVar74._0_10_ = auVar68._0_10_;
              auVar74._10_2_ = auVar7._10_2_;
              auVar73._10_6_ = auVar74._10_6_;
              auVar73._0_8_ = auVar68._0_8_;
              auVar73._8_2_ = auVar7._2_2_;
              auVar22._2_8_ = auVar73._8_8_;
              auVar22._0_2_ = auVar8._8_2_;
              auVar22._10_6_ = 0;
              auVar72._12_4_ = 0;
              auVar72._0_12_ = SUB1612(auVar22 << 0x30,4);
              auVar72 = auVar72 << 0x20;
              piVar5 = param_3 + lVar62 + 8;
              auVar79._0_12_ = auVar72._0_12_;
              auVar79._12_2_ = auVar8._8_2_;
              auVar79._14_2_ = auVar8._12_2_;
              auVar78._12_4_ = auVar79._12_4_;
              auVar78._0_10_ = auVar72._0_10_;
              auVar78._10_2_ = auVar8._4_2_;
              auVar77._10_6_ = auVar78._10_6_;
              auVar77._0_8_ = auVar72._0_8_;
              auVar77._8_2_ = auVar8._0_2_;
              auVar23._2_8_ = auVar77._8_8_;
              auVar23._0_2_ = auVar7._12_2_;
              auVar23._10_6_ = 0;
              auVar76._12_4_ = 0;
              auVar76._0_12_ = SUB1612(auVar23 << 0x30,4);
              auVar76 = auVar76 << 0x20;
              auVar87._0_14_ = auVar76._0_14_;
              auVar87[0xe] = auVar7[0xd];
              auVar87[0xf] = *(undefined1 *)((long)piVar5 + 0xd);
              auVar86._14_2_ = auVar87._14_2_;
              auVar86._0_13_ = auVar76._0_13_;
              auVar86[0xd] = (char)piVar5[3];
              auVar85._13_3_ = auVar86._13_3_;
              auVar85._0_12_ = auVar76._0_12_;
              auVar85[0xc] = auVar7[0xc];
              auVar84._12_4_ = auVar85._12_4_;
              auVar84._0_11_ = auVar76._0_11_;
              auVar84[0xb] = *(undefined1 *)((long)piVar5 + 9);
              auVar83._11_5_ = auVar84._11_5_;
              auVar83._0_10_ = auVar76._0_10_;
              auVar83[10] = auVar7[9];
              auVar82._10_6_ = auVar83._10_6_;
              auVar82._0_9_ = auVar76._0_9_;
              auVar82[9] = (char)piVar5[2];
              auVar81._9_7_ = auVar82._9_7_;
              auVar81._0_8_ = auVar76._0_8_;
              auVar81[8] = auVar7[8];
              auVar28._1_8_ = auVar81._8_8_;
              auVar28[0] = *(undefined1 *)((long)piVar5 + 5);
              auVar28._9_7_ = 0;
              auVar27._10_6_ = 0;
              auVar27._0_10_ = SUB1610(auVar28 << 0x38,6);
              auVar26._11_5_ = 0;
              auVar26._0_11_ = SUB1611(auVar27 << 0x30,5);
              auVar25._12_4_ = 0;
              auVar25._0_12_ = SUB1612(auVar26 << 0x28,4);
              auVar24._13_3_ = 0;
              auVar24._0_13_ = SUB1613(auVar25 << 0x20,3);
              auVar104[0] = auVar7[0];
              auVar80._14_2_ = 0;
              auVar80._0_14_ = SUB1614(auVar24 << 0x18,2);
              auVar80 = auVar80 << 0x10;
              auVar95._0_14_ = auVar80._0_14_;
              auVar95[0xe] = *(undefined1 *)((long)piVar5 + 5);
              auVar95[0xf] = *(undefined1 *)((long)piVar65 + 5);
              auVar94._14_2_ = auVar95._14_2_;
              auVar94._0_13_ = auVar80._0_13_;
              auVar94[0xd] = auVar8[5];
              auVar93._13_3_ = auVar94._13_3_;
              auVar93._0_12_ = auVar80._0_12_;
              auVar93[0xc] = auVar7[5];
              auVar92._12_4_ = auVar93._12_4_;
              auVar92._0_11_ = auVar80._0_11_;
              auVar92[0xb] = (char)piVar65[1];
              auVar91._11_5_ = auVar92._11_5_;
              auVar91._0_10_ = auVar80._0_10_;
              auVar91[10] = (char)piVar5[1];
              auVar90._10_6_ = auVar91._10_6_;
              auVar90._0_9_ = auVar80._0_9_;
              auVar90[9] = auVar8[4];
              auVar89._9_7_ = auVar90._9_7_;
              auVar89._0_8_ = auVar80._0_8_;
              auVar89[8] = auVar7[4];
              auVar33._1_8_ = auVar89._8_8_;
              auVar33[0] = *(undefined1 *)((long)piVar65 + 1);
              auVar33._9_7_ = 0;
              auVar32._10_6_ = 0;
              auVar32._0_10_ = SUB1610(auVar33 << 0x38,6);
              auVar31._11_5_ = 0;
              auVar31._0_11_ = SUB1611(auVar32 << 0x30,5);
              auVar30._12_4_ = 0;
              auVar30._0_12_ = SUB1612(auVar31 << 0x28,4);
              auVar29._13_3_ = 0;
              auVar29._0_13_ = SUB1613(auVar30 << 0x20,3);
              auVar88._14_2_ = 0;
              auVar88._0_14_ = SUB1614(auVar29 << 0x18,2);
              auVar88 = auVar88 << 0x10;
              auVar103._0_14_ = auVar88._0_14_;
              auVar103[0xe] = *(undefined1 *)((long)piVar65 + 1);
              auVar103[0xf] = *(undefined1 *)((long)piVar65 + 9);
              auVar102._14_2_ = auVar103._14_2_;
              auVar102._0_13_ = auVar88._0_13_;
              auVar102[0xd] = *(undefined1 *)((long)piVar5 + 9);
              auVar101._13_3_ = auVar102._13_3_;
              auVar101._0_12_ = auVar88._0_12_;
              auVar101[0xc] = *(undefined1 *)((long)piVar5 + 1);
              auVar100._12_4_ = auVar101._12_4_;
              auVar100._0_11_ = auVar88._0_11_;
              auVar100[0xb] = auVar8[9];
              auVar99._11_5_ = auVar100._11_5_;
              auVar99._0_10_ = auVar88._0_10_;
              auVar99[10] = auVar8[1];
              auVar98._10_6_ = auVar99._10_6_;
              auVar98._0_9_ = auVar88._0_9_;
              auVar98[9] = auVar7[9];
              auVar97._9_7_ = auVar98._9_7_;
              auVar97._0_8_ = auVar88._0_8_;
              auVar97[8] = auVar7[1];
              auVar38._1_8_ = auVar97._8_8_;
              auVar38[0] = (char)piVar65[2];
              auVar38._9_7_ = 0;
              auVar37._10_6_ = 0;
              auVar37._0_10_ = SUB1610(auVar38 << 0x38,6);
              auVar36._11_5_ = 0;
              auVar36._0_11_ = SUB1611(auVar37 << 0x30,5);
              auVar35._12_4_ = 0;
              auVar35._0_12_ = SUB1612(auVar36 << 0x28,4);
              auVar34._13_3_ = 0;
              auVar34._0_13_ = SUB1613(auVar35 << 0x20,3);
              auVar96._14_2_ = 0;
              auVar96._0_14_ = SUB1614(auVar34 << 0x18,2);
              auVar96 = auVar96 << 0x10;
              auVar111._0_14_ = auVar96._0_14_;
              auVar111[0xe] = (char)piVar65[2];
              auVar111[0xf] = (char)piVar65[3];
              auVar110._14_2_ = auVar111._14_2_;
              auVar110._0_13_ = auVar96._0_13_;
              auVar110[0xd] = (char)piVar65[1];
              auVar109._13_3_ = auVar110._13_3_;
              auVar109._0_12_ = auVar96._0_12_;
              auVar109[0xc] = (char)*piVar65;
              auVar108._12_4_ = auVar109._12_4_;
              auVar108._0_11_ = auVar96._0_11_;
              auVar108[0xb] = (char)piVar5[3];
              auVar107._11_5_ = auVar108._11_5_;
              auVar107._0_10_ = auVar96._0_10_;
              auVar107[10] = (char)piVar5[2];
              auVar106._10_6_ = auVar107._10_6_;
              auVar106._0_9_ = auVar96._0_9_;
              auVar106[9] = (char)piVar5[1];
              auVar105._9_7_ = auVar106._9_7_;
              auVar105._0_8_ = auVar96._0_8_;
              auVar105[8] = (char)*piVar5;
              auVar104._8_8_ = auVar105._8_8_;
              auVar104[7] = auVar8[0xc];
              auVar104[6] = auVar8[8];
              auVar104[5] = auVar8[4];
              auVar104[4] = auVar8[0];
              auVar104[3] = auVar7[0xc];
              auVar104[2] = auVar7[8];
              auVar104[1] = auVar7[4];
              *(undefined1 (*) [16])((long)piVar58 + lVar62) = auVar104;
              lVar62 = lVar62 + 0x10;
            } while (uVar64 < uVar63);
            if ((byte)LVar9 != uVar66) {
              piVar65 = param_3 + uVar66;
              uVar64 = uVar66;
              goto LAB_011d4fc1;
            }
          }
          param_3 = param_3 + (ulong)((byte)LVar9 - 1) + 1;
        }
        iVar61 = iVar61 + 1;
        piVar58 = (int *)((long)piVar58 + lVar67);
      } while (iVar61 != iVar10);
    }
    break;
  case (LockedVertices)0x2:
    if (0 < iVar10) {
      uVar63 = (uint)((byte)LVar9 >> 4);
      uVar66 = uVar63 * 0x10;
      iVar61 = 0;
      do {
        if (uVar59 != 0) {
          if ((param_3 < (int *)((long)piVar58 + (ulong)(byte)LVar9) &&
               piVar58 < param_3 + (byte)LVar9 || (byte)LVar9 < 0x10) || (uVar63 == 0)) {
            uVar64 = 0;
            piVar65 = param_3;
LAB_011d5139:
            lVar62 = 0;
            do {
              *(char *)((long)piVar58 + lVar62 + (int)uVar64) = (char)piVar65[lVar62];
              lVar62 = lVar62 + 1;
            } while ((int)(uVar64 + (int)lVar62) < (int)uVar60);
          }
          else {
            lVar62 = 0;
            uVar64 = 0;
            do {
              auVar7 = *(undefined1 (*) [16])(param_3 + lVar62);
              uVar64 = uVar64 + 1;
              auVar8 = *(undefined1 (*) [16])(param_3 + lVar62 + 4);
              piVar65 = param_3 + lVar62 + 0xc;
              auVar115._0_12_ = auVar7._0_12_;
              auVar115._12_2_ = auVar7._6_2_;
              auVar115._14_2_ = auVar8._6_2_;
              auVar114._12_4_ = auVar115._12_4_;
              auVar114._0_10_ = auVar7._0_10_;
              auVar114._10_2_ = auVar8._4_2_;
              auVar113._10_6_ = auVar114._10_6_;
              auVar113._0_8_ = auVar7._0_8_;
              auVar113._8_2_ = auVar7._4_2_;
              auVar39._2_8_ = auVar113._8_8_;
              auVar39._0_2_ = auVar8._2_2_;
              auVar39._10_6_ = 0;
              auVar112._12_4_ = 0;
              auVar112._0_12_ = SUB1612(auVar39 << 0x30,4);
              auVar112 = auVar112 << 0x20;
              auVar119._0_12_ = auVar112._0_12_;
              auVar119._12_2_ = auVar8._2_2_;
              auVar119._14_2_ = auVar8._10_2_;
              auVar118._12_4_ = auVar119._12_4_;
              auVar118._0_10_ = auVar112._0_10_;
              auVar118._10_2_ = auVar7._10_2_;
              auVar117._10_6_ = auVar118._10_6_;
              auVar117._0_8_ = auVar112._0_8_;
              auVar117._8_2_ = auVar7._2_2_;
              auVar40._2_8_ = auVar117._8_8_;
              auVar40._0_2_ = auVar8._8_2_;
              auVar40._10_6_ = 0;
              auVar116._12_4_ = 0;
              auVar116._0_12_ = SUB1612(auVar40 << 0x30,4);
              auVar116 = auVar116 << 0x20;
              piVar5 = param_3 + lVar62 + 8;
              auVar123._0_12_ = auVar116._0_12_;
              auVar123._12_2_ = auVar8._8_2_;
              auVar123._14_2_ = auVar8._12_2_;
              auVar122._12_4_ = auVar123._12_4_;
              auVar122._0_10_ = auVar116._0_10_;
              auVar122._10_2_ = auVar8._4_2_;
              auVar121._10_6_ = auVar122._10_6_;
              auVar121._0_8_ = auVar116._0_8_;
              auVar121._8_2_ = auVar8._0_2_;
              auVar41._2_8_ = auVar121._8_8_;
              auVar41._0_2_ = auVar7._12_2_;
              auVar41._10_6_ = 0;
              auVar120._12_4_ = 0;
              auVar120._0_12_ = SUB1612(auVar41 << 0x30,4);
              auVar120 = auVar120 << 0x20;
              auVar131._0_14_ = auVar120._0_14_;
              auVar131[0xe] = auVar7[0xd];
              auVar131[0xf] = *(undefined1 *)((long)piVar5 + 0xd);
              auVar130._14_2_ = auVar131._14_2_;
              auVar130._0_13_ = auVar120._0_13_;
              auVar130[0xd] = (char)piVar5[3];
              auVar129._13_3_ = auVar130._13_3_;
              auVar129._0_12_ = auVar120._0_12_;
              auVar129[0xc] = auVar7[0xc];
              auVar128._12_4_ = auVar129._12_4_;
              auVar128._0_11_ = auVar120._0_11_;
              auVar128[0xb] = *(undefined1 *)((long)piVar5 + 9);
              auVar127._11_5_ = auVar128._11_5_;
              auVar127._0_10_ = auVar120._0_10_;
              auVar127[10] = auVar7[9];
              auVar126._10_6_ = auVar127._10_6_;
              auVar126._0_9_ = auVar120._0_9_;
              auVar126[9] = (char)piVar5[2];
              auVar125._9_7_ = auVar126._9_7_;
              auVar125._0_8_ = auVar120._0_8_;
              auVar125[8] = auVar7[8];
              auVar46._1_8_ = auVar125._8_8_;
              auVar46[0] = *(undefined1 *)((long)piVar5 + 5);
              auVar46._9_7_ = 0;
              auVar45._10_6_ = 0;
              auVar45._0_10_ = SUB1610(auVar46 << 0x38,6);
              auVar44._11_5_ = 0;
              auVar44._0_11_ = SUB1611(auVar45 << 0x30,5);
              auVar43._12_4_ = 0;
              auVar43._0_12_ = SUB1612(auVar44 << 0x28,4);
              auVar42._13_3_ = 0;
              auVar42._0_13_ = SUB1613(auVar43 << 0x20,3);
              auVar148[0] = auVar7[0];
              auVar124._14_2_ = 0;
              auVar124._0_14_ = SUB1614(auVar42 << 0x18,2);
              auVar124 = auVar124 << 0x10;
              auVar139._0_14_ = auVar124._0_14_;
              auVar139[0xe] = *(undefined1 *)((long)piVar5 + 5);
              auVar139[0xf] = *(undefined1 *)((long)piVar65 + 5);
              auVar138._14_2_ = auVar139._14_2_;
              auVar138._0_13_ = auVar124._0_13_;
              auVar138[0xd] = auVar8[5];
              auVar137._13_3_ = auVar138._13_3_;
              auVar137._0_12_ = auVar124._0_12_;
              auVar137[0xc] = auVar7[5];
              auVar136._12_4_ = auVar137._12_4_;
              auVar136._0_11_ = auVar124._0_11_;
              auVar136[0xb] = (char)piVar65[1];
              auVar135._11_5_ = auVar136._11_5_;
              auVar135._0_10_ = auVar124._0_10_;
              auVar135[10] = (char)piVar5[1];
              auVar134._10_6_ = auVar135._10_6_;
              auVar134._0_9_ = auVar124._0_9_;
              auVar134[9] = auVar8[4];
              auVar133._9_7_ = auVar134._9_7_;
              auVar133._0_8_ = auVar124._0_8_;
              auVar133[8] = auVar7[4];
              auVar51._1_8_ = auVar133._8_8_;
              auVar51[0] = *(undefined1 *)((long)piVar65 + 1);
              auVar51._9_7_ = 0;
              auVar50._10_6_ = 0;
              auVar50._0_10_ = SUB1610(auVar51 << 0x38,6);
              auVar49._11_5_ = 0;
              auVar49._0_11_ = SUB1611(auVar50 << 0x30,5);
              auVar48._12_4_ = 0;
              auVar48._0_12_ = SUB1612(auVar49 << 0x28,4);
              auVar47._13_3_ = 0;
              auVar47._0_13_ = SUB1613(auVar48 << 0x20,3);
              auVar132._14_2_ = 0;
              auVar132._0_14_ = SUB1614(auVar47 << 0x18,2);
              auVar132 = auVar132 << 0x10;
              auVar147._0_14_ = auVar132._0_14_;
              auVar147[0xe] = *(undefined1 *)((long)piVar65 + 1);
              auVar147[0xf] = *(undefined1 *)((long)piVar65 + 9);
              auVar146._14_2_ = auVar147._14_2_;
              auVar146._0_13_ = auVar132._0_13_;
              auVar146[0xd] = *(undefined1 *)((long)piVar5 + 9);
              auVar145._13_3_ = auVar146._13_3_;
              auVar145._0_12_ = auVar132._0_12_;
              auVar145[0xc] = *(undefined1 *)((long)piVar5 + 1);
              auVar144._12_4_ = auVar145._12_4_;
              auVar144._0_11_ = auVar132._0_11_;
              auVar144[0xb] = auVar8[9];
              auVar143._11_5_ = auVar144._11_5_;
              auVar143._0_10_ = auVar132._0_10_;
              auVar143[10] = auVar8[1];
              auVar142._10_6_ = auVar143._10_6_;
              auVar142._0_9_ = auVar132._0_9_;
              auVar142[9] = auVar7[9];
              auVar141._9_7_ = auVar142._9_7_;
              auVar141._0_8_ = auVar132._0_8_;
              auVar141[8] = auVar7[1];
              auVar56._1_8_ = auVar141._8_8_;
              auVar56[0] = (char)piVar65[2];
              auVar56._9_7_ = 0;
              auVar55._10_6_ = 0;
              auVar55._0_10_ = SUB1610(auVar56 << 0x38,6);
              auVar54._11_5_ = 0;
              auVar54._0_11_ = SUB1611(auVar55 << 0x30,5);
              auVar53._12_4_ = 0;
              auVar53._0_12_ = SUB1612(auVar54 << 0x28,4);
              auVar52._13_3_ = 0;
              auVar52._0_13_ = SUB1613(auVar53 << 0x20,3);
              auVar140._14_2_ = 0;
              auVar140._0_14_ = SUB1614(auVar52 << 0x18,2);
              auVar140 = auVar140 << 0x10;
              auVar155._0_14_ = auVar140._0_14_;
              auVar155[0xe] = (char)piVar65[2];
              auVar155[0xf] = (char)piVar65[3];
              auVar154._14_2_ = auVar155._14_2_;
              auVar154._0_13_ = auVar140._0_13_;
              auVar154[0xd] = (char)piVar65[1];
              auVar153._13_3_ = auVar154._13_3_;
              auVar153._0_12_ = auVar140._0_12_;
              auVar153[0xc] = (char)*piVar65;
              auVar152._12_4_ = auVar153._12_4_;
              auVar152._0_11_ = auVar140._0_11_;
              auVar152[0xb] = (char)piVar5[3];
              auVar151._11_5_ = auVar152._11_5_;
              auVar151._0_10_ = auVar140._0_10_;
              auVar151[10] = (char)piVar5[2];
              auVar150._10_6_ = auVar151._10_6_;
              auVar150._0_9_ = auVar140._0_9_;
              auVar150[9] = (char)piVar5[1];
              auVar149._9_7_ = auVar150._9_7_;
              auVar149._0_8_ = auVar140._0_8_;
              auVar149[8] = (char)*piVar5;
              auVar148._8_8_ = auVar149._8_8_;
              auVar148[7] = auVar8[0xc];
              auVar148[6] = auVar8[8];
              auVar148[5] = auVar8[4];
              auVar148[4] = auVar8[0];
              auVar148[3] = auVar7[0xc];
              auVar148[2] = auVar7[8];
              auVar148[1] = auVar7[4];
              *(undefined1 (*) [16])((long)piVar58 + lVar62) = auVar148;
              lVar62 = lVar62 + 0x10;
            } while (uVar64 < uVar63);
            if ((byte)LVar9 != uVar66) {
              piVar65 = param_3 + uVar66;
              uVar64 = uVar66;
              goto LAB_011d5139;
            }
          }
          param_3 = param_3 + (ulong)((byte)LVar9 - 1) + 1;
        }
        iVar61 = iVar61 + 1;
        piVar58 = (int *)((long)piVar58 + lVar67);
      } while (iVar61 != iVar10);
    }
    break;
  case (LockedVertices)0x3:
    if (0 < iVar10) {
      uVar63 = (uint)((byte)LVar9 >> 3);
      uVar66 = uVar63 * 8;
      iVar61 = 0;
      do {
        if (uVar60 != 0) {
          if ((param_3 < (int *)((long)piVar58 + (ulong)(byte)LVar9 * 2) &&
               piVar58 < param_3 + (byte)LVar9 || (byte)LVar9 < 9) || (uVar63 == 0)) {
            uVar64 = 0;
            piVar65 = param_3;
LAB_011d525d:
            lVar62 = 0;
            do {
              *(short *)((long)piVar58 + lVar62 * 2 + (long)(int)uVar64 * 2) =
                   (short)piVar65[lVar62];
              lVar62 = lVar62 + 1;
            } while ((int)(uVar64 + (int)lVar62) < (int)uVar59);
          }
          else {
            lVar62 = 0;
            uVar64 = 0;
            do {
              puVar4 = (undefined2 *)((long)param_3 + lVar62 * 2);
              uVar13 = puVar4[2];
              uVar14 = puVar4[4];
              uVar15 = puVar4[6];
              uVar64 = uVar64 + 1;
              puVar6 = (undefined2 *)((long)param_3 + lVar62 * 2 + 0x10);
              uVar16 = *puVar6;
              uVar17 = puVar6[2];
              uVar18 = puVar6[4];
              uVar19 = puVar6[6];
              puVar6 = (undefined2 *)((long)piVar58 + lVar62);
              *puVar6 = *puVar4;
              puVar6[1] = uVar13;
              puVar6[2] = uVar14;
              puVar6[3] = uVar15;
              puVar6[4] = uVar16;
              puVar6[5] = uVar17;
              puVar6[6] = uVar18;
              puVar6[7] = uVar19;
              lVar62 = lVar62 + 0x10;
            } while (uVar64 < uVar63);
            if ((byte)LVar9 != uVar66) {
              piVar65 = param_3 + uVar66;
              uVar64 = uVar66;
              goto LAB_011d525d;
            }
          }
          param_3 = param_3 + (ulong)((byte)LVar9 - 1) + 1;
        }
        iVar61 = iVar61 + 1;
        piVar58 = (int *)((long)piVar58 + lVar67);
      } while (iVar61 != iVar10);
    }
    break;
  case (LockedVertices)0x4:
    if (0 < iVar10) {
      uVar63 = (uint)((byte)LVar9 >> 3);
      uVar66 = uVar63 * 8;
      iVar61 = 0;
      do {
        if (uVar59 != 0) {
          if ((param_3 < (int *)((long)piVar58 + (ulong)(byte)LVar9 * 2) &&
               piVar58 < param_3 + (byte)LVar9 || (byte)LVar9 < 9) || (uVar63 == 0)) {
            uVar64 = 0;
            piVar65 = param_3;
LAB_011d538d:
            lVar62 = 0;
            do {
              *(short *)((long)piVar58 + lVar62 * 2 + (long)(int)uVar64 * 2) =
                   (short)piVar65[lVar62];
              lVar62 = lVar62 + 1;
            } while ((int)(uVar64 + (int)lVar62) < (int)uVar60);
          }
          else {
            lVar62 = 0;
            uVar64 = 0;
            do {
              puVar4 = (undefined2 *)((long)param_3 + lVar62 * 2);
              uVar13 = puVar4[2];
              uVar14 = puVar4[4];
              uVar15 = puVar4[6];
              uVar64 = uVar64 + 1;
              puVar6 = (undefined2 *)((long)param_3 + lVar62 * 2 + 0x10);
              uVar16 = *puVar6;
              uVar17 = puVar6[2];
              uVar18 = puVar6[4];
              uVar19 = puVar6[6];
              puVar6 = (undefined2 *)((long)piVar58 + lVar62);
              *puVar6 = *puVar4;
              puVar6[1] = uVar13;
              puVar6[2] = uVar14;
              puVar6[3] = uVar15;
              puVar6[4] = uVar16;
              puVar6[5] = uVar17;
              puVar6[6] = uVar18;
              puVar6[7] = uVar19;
              lVar62 = lVar62 + 0x10;
            } while (uVar64 < uVar63);
            if ((byte)LVar9 != uVar66) {
              piVar65 = param_3 + uVar66;
              uVar64 = uVar66;
              goto LAB_011d538d;
            }
          }
          param_3 = param_3 + (ulong)((byte)LVar9 - 1) + 1;
        }
        iVar61 = iVar61 + 1;
        piVar58 = (int *)((long)piVar58 + lVar67);
      } while (iVar61 != iVar10);
    }
    break;
  case (LockedVertices)0x5:
    if (0 < iVar10) {
      uVar63 = (uint)((byte)LVar9 >> 2);
      uVar66 = uVar63 * 4;
      iVar61 = 0;
      do {
        if (uVar60 != 0) {
          if ((param_3 < piVar58 + 4 && piVar58 < param_3 + 4 || (byte)LVar9 < 0xc) || (uVar63 == 0)
             ) {
            uVar64 = 0;
            piVar65 = param_3;
LAB_011d5482:
            lVar62 = 0;
            do {
              piVar58[(int)uVar64 + lVar62] = piVar65[lVar62];
              lVar62 = lVar62 + 1;
            } while ((int)(uVar64 + (int)lVar62) < (int)uVar59);
          }
          else {
            lVar62 = 0;
            uVar64 = 0;
            do {
              uVar20 = ((undefined8 *)((long)param_3 + lVar62))[1];
              uVar64 = uVar64 + 1;
              *(undefined8 *)((long)piVar58 + lVar62) = *(undefined8 *)((long)param_3 + lVar62);
              ((undefined8 *)((long)piVar58 + lVar62))[1] = uVar20;
              lVar62 = lVar62 + 0x10;
            } while (uVar64 < uVar63);
            if ((byte)LVar9 != uVar66) {
              piVar65 = param_3 + uVar66;
              uVar64 = uVar66;
              goto LAB_011d5482;
            }
          }
          param_3 = param_3 + (ulong)((byte)LVar9 - 1) + 1;
        }
        iVar61 = iVar61 + 1;
        piVar58 = (int *)((long)piVar58 + lVar67);
      } while (iVar61 != iVar10);
    }
    break;
  case (LockedVertices)0x6:
    if (0 < iVar10) {
      uVar63 = (uint)((byte)LVar9 >> 2);
      uVar66 = uVar63 * 4;
      iVar61 = 0;
      do {
        if (uVar59 != 0) {
          if ((param_3 < piVar58 + 4 && piVar58 < param_3 + 4 || (byte)LVar9 < 8) || (uVar63 == 0))
          {
            uVar64 = 0;
            piVar65 = param_3;
LAB_011d5572:
            lVar62 = 0;
            do {
              piVar58[(int)uVar64 + lVar62] = piVar65[lVar62];
              lVar62 = lVar62 + 1;
            } while ((int)(uVar64 + (int)lVar62) < (int)uVar60);
          }
          else {
            lVar62 = 0;
            uVar64 = 0;
            do {
              uVar20 = ((undefined8 *)((long)param_3 + lVar62))[1];
              uVar64 = uVar64 + 1;
              *(undefined8 *)((long)piVar58 + lVar62) = *(undefined8 *)((long)param_3 + lVar62);
              ((undefined8 *)((long)piVar58 + lVar62))[1] = uVar20;
              lVar62 = lVar62 + 0x10;
            } while (uVar64 < uVar63);
            if ((byte)LVar9 != uVar66) {
              piVar65 = param_3 + uVar66;
              uVar64 = uVar66;
              goto LAB_011d5572;
            }
          }
          param_3 = param_3 + (ulong)((byte)LVar9 - 1) + 1;
        }
        iVar61 = iVar61 + 1;
        piVar58 = (int *)((long)piVar58 + lVar67);
      } while (iVar61 != iVar10);
    }
    break;
  case (LockedVertices)0x7:
    iVar61 = 0;
    if (0 < iVar10) {
      do {
        iVar57 = *param_3;
        iVar61 = iVar61 + 1;
        piVar65 = param_3 + 1;
        piVar5 = param_3 + 2;
        piVar1 = param_3 + 3;
        param_3 = param_3 + 4;
        *piVar58 = CONCAT31(CONCAT21(CONCAT11((char)iVar57,(char)*piVar65),(char)*piVar5),
                            (char)*piVar1);
        piVar58 = (int *)((long)piVar58 + lVar67);
      } while (iVar61 != iVar10);
    }
    break;
  case (LockedVertices)0x8:
    iVar61 = 0;
    if (0 < iVar10) {
      do {
        iVar61 = iVar61 + 1;
        *(char *)piVar58 = (char)*param_3;
        *(char *)((long)piVar58 + 1) = (char)param_3[1];
        *(char *)((long)piVar58 + 2) = (char)param_3[2];
        piVar65 = param_3 + 3;
        param_3 = param_3 + 4;
        *(char *)((long)piVar58 + 3) = (char)*piVar65;
        piVar58 = (int *)((long)piVar58 + lVar67);
      } while (iVar61 != iVar10);
    }
    break;
  case (LockedVertices)0xa:
    if (0 < iVar10) {
      uVar66 = (uint)((byte)LVar9 >> 2);
      uVar60 = uVar66 * 4;
      iVar61 = 0;
      do {
        if (LVar9 != (LockedVertices)0x0) {
          if ((param_3 < piVar58 + 4 && piVar58 < param_3 + 4 || (byte)LVar9 < 8) || (uVar66 == 0))
          {
            uVar63 = 0;
            piVar65 = param_3;
LAB_011d4e44:
            lVar62 = 0;
            do {
              piVar58[(int)uVar63 + lVar62] = (int)(float)piVar65[lVar62];
              lVar62 = lVar62 + 1;
            } while ((int)(uVar63 + (int)lVar62) < (int)uVar59);
          }
          else {
            lVar62 = 0;
            uVar63 = 0;
            do {
              piVar65 = (int *)((long)param_3 + lVar62);
              iVar57 = piVar65[1];
              iVar11 = piVar65[2];
              iVar12 = piVar65[3];
              uVar63 = uVar63 + 1;
              pfVar3 = (float *)((long)piVar58 + lVar62);
              *pfVar3 = (float)*piVar65;
              pfVar3[1] = (float)iVar57;
              pfVar3[2] = (float)iVar11;
              pfVar3[3] = (float)iVar12;
              lVar62 = lVar62 + 0x10;
            } while (uVar63 < uVar66);
            if ((byte)LVar9 != uVar60) {
              piVar65 = param_3 + uVar60;
              uVar63 = uVar60;
              goto LAB_011d4e44;
            }
          }
          param_3 = param_3 + (ulong)((byte)LVar9 - 1) + 1;
        }
        iVar61 = iVar61 + 1;
        piVar58 = (int *)((long)piVar58 + lVar67);
      } while (iVar61 != iVar10);
    }
  }
  return 0;
}

