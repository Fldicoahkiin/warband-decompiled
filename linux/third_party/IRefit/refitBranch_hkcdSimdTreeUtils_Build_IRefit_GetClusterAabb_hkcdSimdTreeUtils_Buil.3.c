// void hkcdSimdTreeUtils::Build::IRefit::_refitBranch<hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromSpheres>>(hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromSpheres> const&, hkcdSimdTree::Node*, int, int)  Linux 0x1170260

/* void 
   hkcdSimdTreeUtils::Build::IRefit::_refitBranch<hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromSpheres>
   >(hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromSpheres>
   const&, hkcdSimdTree::Node*, int, int) */

void hkcdSimdTreeUtils::Build::IRefit::
     _refitBranch<hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromSpheres>>
               (GetClusterAabb *param_1,Node *param_2,int param_3,int param_4)

{
  float *pfVar1;
  uint *puVar2;
  undefined1 auVar3 [12];
  uint uVar4;
  float fVar5;
  long lVar6;
  Node *pNVar7;
  Node *pNVar9;
  Node *pNVar8;
  Node *pNVar10;
  long lVar11;
  uint uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [12];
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
  undefined1 auVar44 [12];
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
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [12];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [12];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [12];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [12];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [12];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [12];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [12];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  
  if (param_4 != 0) {
    pNVar10 = param_2 + ((long)param_3 + -1 + (long)param_4) * 0x70;
    auVar3 = g_vectorfConstants._528_12_;
    auVar86._0_8_ = g_vectorfConstants._528_8_ ^ 0x8000000080000000;
    auVar86._8_4_ = g_vectorfConstants._536_4_ ^ 0x80000000;
    pNVar9 = pNVar10;
    do {
      pNVar8 = pNVar9 + -0x70;
      uVar4 = *(uint *)(pNVar9 + 0x60);
      if (uVar4 == 0) {
        auVar80 = auVar3;
        auVar63 = auVar86;
      }
      else if ((uVar4 & 1) == 0) {
        pNVar7 = param_2 + (ulong)(uVar4 >> 1) * 0x70;
        auVar34 = *(undefined1 (*) [16])(pNVar7 + 0x40);
        auVar21 = *(undefined1 (*) [16])pNVar7;
        auVar36._8_4_ = auVar34._0_4_;
        auVar36._0_8_ = auVar34._8_8_;
        auVar36._12_4_ = auVar34._4_4_;
        auVar36 = minps(auVar36,auVar34);
        auVar34._4_4_ = auVar36._0_4_;
        auVar34._0_4_ = auVar36._4_4_;
        auVar34._8_4_ = auVar36._12_4_;
        auVar34._12_4_ = auVar36._8_4_;
        auVar36 = minps(auVar34,auVar36);
        auVar34 = *(undefined1 (*) [16])(pNVar7 + 0x20);
        auVar52._8_4_ = auVar34._0_4_;
        auVar52._0_8_ = auVar34._8_8_;
        auVar52._12_4_ = auVar34._4_4_;
        auVar34 = minps(auVar52,auVar34);
        auVar72._4_4_ = auVar34._0_4_;
        auVar72._0_4_ = auVar34._4_4_;
        auVar72._8_4_ = auVar34._12_4_;
        auVar72._12_4_ = auVar34._8_4_;
        auVar72 = minps(auVar72,auVar34);
        auVar53._8_4_ = auVar21._0_4_;
        auVar53._0_8_ = auVar21._8_8_;
        auVar53._12_4_ = auVar21._4_4_;
        auVar21 = minps(auVar53,auVar21);
        auVar34 = *(undefined1 (*) [16])(pNVar7 + 0x10);
        auVar82._4_4_ = auVar21._0_4_;
        auVar82._0_4_ = auVar21._4_4_;
        auVar82._8_4_ = auVar21._12_4_;
        auVar82._12_4_ = auVar21._8_4_;
        auVar21 = minps(auVar82,auVar21);
        auVar80._4_4_ = (float)auVar72._0_4_;
        auVar80._0_4_ = (float)auVar21._0_4_;
        auVar80._8_4_ = (float)auVar36._0_4_;
        auVar21 = *(undefined1 (*) [16])(pNVar7 + 0x50);
        auVar31._8_4_ = auVar21._0_4_;
        auVar31._0_8_ = auVar21._8_8_;
        auVar31._12_4_ = auVar21._4_4_;
        auVar36 = maxps(auVar31,auVar21);
        auVar21._4_4_ = auVar36._0_4_;
        auVar21._0_4_ = auVar36._4_4_;
        auVar21._8_4_ = auVar36._12_4_;
        auVar21._12_4_ = auVar36._8_4_;
        auVar36 = maxps(auVar21,auVar36);
        auVar21 = *(undefined1 (*) [16])(pNVar7 + 0x30);
        auVar54._8_4_ = auVar21._0_4_;
        auVar54._0_8_ = auVar21._8_8_;
        auVar54._12_4_ = auVar21._4_4_;
        auVar21 = maxps(auVar54,auVar21);
        auVar32._4_4_ = auVar21._0_4_;
        auVar32._0_4_ = auVar21._4_4_;
        auVar32._8_4_ = auVar21._12_4_;
        auVar32._12_4_ = auVar21._8_4_;
        auVar21 = maxps(auVar32,auVar21);
        auVar55._8_4_ = auVar34._0_4_;
        auVar55._0_8_ = auVar34._8_8_;
        auVar55._12_4_ = auVar34._4_4_;
        auVar34 = maxps(auVar55,auVar34);
        auVar65._4_4_ = auVar34._0_4_;
        auVar65._0_4_ = auVar34._4_4_;
        auVar65._8_4_ = auVar34._12_4_;
        auVar65._12_4_ = auVar34._8_4_;
        auVar34 = maxps(auVar65,auVar34);
        auVar63._4_4_ = (float)auVar21._0_4_;
        auVar63._0_4_ = (float)auVar34._0_4_;
        auVar63._8_4_ = (float)auVar36._0_4_;
      }
      else {
        uVar12 = *(uint *)(param_1 + 0x14) & uVar4 >> 1;
        lVar11 = (long)(int)((uVar4 >> 1) >> ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f)) * 0x10
                 + *(long *)(param_1 + 8);
        pfVar1 = (float *)(*(long *)param_1 + (ulong)(*(uint *)(lVar11 + 0xc) & 0xc0ffffff) * 0x10);
        fVar5 = pfVar1[3];
        auVar80._0_4_ = *pfVar1 - fVar5;
        auVar80._4_4_ = pfVar1[1] - fVar5;
        auVar80._8_4_ = pfVar1[2] - fVar5;
        auVar81._12_4_ = fVar5 - fVar5;
        auVar81._0_12_ = auVar80;
        auVar63._0_4_ = fVar5 + *pfVar1;
        auVar63._4_4_ = fVar5 + pfVar1[1];
        auVar63._8_4_ = fVar5 + pfVar1[2];
        auVar64._12_4_ = fVar5 + fVar5;
        auVar64._0_12_ = auVar63;
        if (1 < (int)(uVar12 + 1)) {
          lVar6 = 0;
          do {
            puVar2 = (uint *)(lVar11 + 0x1c + lVar6);
            lVar6 = lVar6 + 0x10;
            pfVar1 = (float *)(*(long *)param_1 + (ulong)(*puVar2 & 0xc0ffffff) * 0x10);
            fVar5 = pfVar1[3];
            auVar45._0_4_ = *pfVar1 - fVar5;
            auVar45._4_4_ = pfVar1[1] - fVar5;
            auVar45._8_4_ = pfVar1[2] - fVar5;
            auVar45._12_4_ = fVar5 - fVar5;
            auVar13._0_4_ = *pfVar1 + fVar5;
            auVar13._4_4_ = pfVar1[1] + fVar5;
            auVar13._8_4_ = pfVar1[2] + fVar5;
            auVar13._12_4_ = fVar5 + fVar5;
            auVar81 = minps(auVar81,auVar45);
            auVar64 = maxps(auVar64,auVar13);
            auVar80 = auVar81._0_12_;
            auVar63 = auVar64._0_12_;
          } while (lVar6 != ((ulong)(uVar12 - 1) + 1) * 0x10);
        }
      }
      uVar4 = *(uint *)(pNVar9 + 100);
      if (uVar4 == 0) {
        auVar77 = auVar3;
        auVar60 = auVar86;
      }
      else if ((uVar4 & 1) == 0) {
        pNVar7 = param_2 + (ulong)(uVar4 >> 1) * 0x70;
        auVar34 = *(undefined1 (*) [16])(pNVar7 + 0x40);
        auVar21 = *(undefined1 (*) [16])pNVar7;
        auVar27._8_4_ = auVar34._0_4_;
        auVar27._0_8_ = auVar34._8_8_;
        auVar27._12_4_ = auVar34._4_4_;
        auVar34 = minps(auVar27,auVar34);
        auVar18._4_4_ = auVar34._0_4_;
        auVar18._0_4_ = auVar34._4_4_;
        auVar18._8_4_ = auVar34._12_4_;
        auVar18._12_4_ = auVar34._8_4_;
        auVar36 = minps(auVar18,auVar34);
        auVar34 = *(undefined1 (*) [16])(pNVar7 + 0x20);
        auVar48._8_4_ = auVar34._0_4_;
        auVar48._0_8_ = auVar34._8_8_;
        auVar48._12_4_ = auVar34._4_4_;
        auVar34 = minps(auVar48,auVar34);
        auVar28._4_4_ = auVar34._0_4_;
        auVar28._0_4_ = auVar34._4_4_;
        auVar28._8_4_ = auVar34._12_4_;
        auVar28._12_4_ = auVar34._8_4_;
        auVar72 = minps(auVar28,auVar34);
        auVar49._8_4_ = auVar21._0_4_;
        auVar49._0_8_ = auVar21._8_8_;
        auVar49._12_4_ = auVar21._4_4_;
        auVar21 = minps(auVar49,auVar21);
        auVar34 = *(undefined1 (*) [16])(pNVar7 + 0x10);
        auVar79._4_4_ = auVar21._0_4_;
        auVar79._0_4_ = auVar21._4_4_;
        auVar79._8_4_ = auVar21._12_4_;
        auVar79._12_4_ = auVar21._8_4_;
        auVar21 = minps(auVar79,auVar21);
        auVar77._4_4_ = (float)auVar72._0_4_;
        auVar77._0_4_ = (float)auVar21._0_4_;
        auVar77._8_4_ = (float)auVar36._0_4_;
        auVar21 = *(undefined1 (*) [16])(pNVar7 + 0x50);
        auVar29._8_4_ = auVar21._0_4_;
        auVar29._0_8_ = auVar21._8_8_;
        auVar29._12_4_ = auVar21._4_4_;
        auVar21 = maxps(auVar29,auVar21);
        auVar19._4_4_ = auVar21._0_4_;
        auVar19._0_4_ = auVar21._4_4_;
        auVar19._8_4_ = auVar21._12_4_;
        auVar19._12_4_ = auVar21._8_4_;
        auVar36 = maxps(auVar19,auVar21);
        auVar21 = *(undefined1 (*) [16])(pNVar7 + 0x30);
        auVar50._8_4_ = auVar21._0_4_;
        auVar50._0_8_ = auVar21._8_8_;
        auVar50._12_4_ = auVar21._4_4_;
        auVar21 = maxps(auVar50,auVar21);
        auVar30._4_4_ = auVar21._0_4_;
        auVar30._0_4_ = auVar21._4_4_;
        auVar30._8_4_ = auVar21._12_4_;
        auVar30._12_4_ = auVar21._8_4_;
        auVar21 = maxps(auVar30,auVar21);
        auVar51._8_4_ = auVar34._0_4_;
        auVar51._0_8_ = auVar34._8_8_;
        auVar51._12_4_ = auVar34._4_4_;
        auVar34 = maxps(auVar51,auVar34);
        auVar62._4_4_ = auVar34._0_4_;
        auVar62._0_4_ = auVar34._4_4_;
        auVar62._8_4_ = auVar34._12_4_;
        auVar62._12_4_ = auVar34._8_4_;
        auVar34 = maxps(auVar62,auVar34);
        auVar60._4_4_ = (float)auVar21._0_4_;
        auVar60._0_4_ = (float)auVar34._0_4_;
        auVar60._8_4_ = (float)auVar36._0_4_;
      }
      else {
        uVar12 = *(uint *)(param_1 + 0x14) & uVar4 >> 1;
        lVar11 = (long)(int)((uVar4 >> 1) >> ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f)) * 0x10
                 + *(long *)(param_1 + 8);
        pfVar1 = (float *)(*(long *)param_1 + (ulong)(*(uint *)(lVar11 + 0xc) & 0xc0ffffff) * 0x10);
        fVar5 = pfVar1[3];
        auVar77._0_4_ = *pfVar1 - fVar5;
        auVar77._4_4_ = pfVar1[1] - fVar5;
        auVar77._8_4_ = pfVar1[2] - fVar5;
        auVar78._12_4_ = fVar5 - fVar5;
        auVar78._0_12_ = auVar77;
        auVar60._0_4_ = fVar5 + *pfVar1;
        auVar60._4_4_ = fVar5 + pfVar1[1];
        auVar60._8_4_ = fVar5 + pfVar1[2];
        auVar61._12_4_ = fVar5 + fVar5;
        auVar61._0_12_ = auVar60;
        if (1 < (int)(uVar12 + 1)) {
          lVar6 = 0;
          do {
            puVar2 = (uint *)(lVar11 + 0x1c + lVar6);
            lVar6 = lVar6 + 0x10;
            pfVar1 = (float *)(*(long *)param_1 + (ulong)(*puVar2 & 0xc0ffffff) * 0x10);
            fVar5 = pfVar1[3];
            auVar46._0_4_ = *pfVar1 - fVar5;
            auVar46._4_4_ = pfVar1[1] - fVar5;
            auVar46._8_4_ = pfVar1[2] - fVar5;
            auVar46._12_4_ = fVar5 - fVar5;
            auVar14._0_4_ = *pfVar1 + fVar5;
            auVar14._4_4_ = pfVar1[1] + fVar5;
            auVar14._8_4_ = pfVar1[2] + fVar5;
            auVar14._12_4_ = fVar5 + fVar5;
            auVar78 = minps(auVar78,auVar46);
            auVar61 = maxps(auVar61,auVar14);
            auVar77 = auVar78._0_12_;
            auVar60 = auVar61._0_12_;
          } while (lVar6 != ((ulong)(uVar12 - 1) + 1) * 0x10);
        }
      }
      uVar4 = *(uint *)(pNVar9 + 0x68);
      if (uVar4 == 0) {
        auVar74 = auVar3;
        auVar44 = auVar86;
      }
      else if ((uVar4 & 1) == 0) {
        pNVar7 = param_2 + (ulong)(uVar4 >> 1) * 0x70;
        auVar34 = *(undefined1 (*) [16])(pNVar7 + 0x40);
        auVar21 = *(undefined1 (*) [16])pNVar7;
        auVar40._8_4_ = auVar34._0_4_;
        auVar40._0_8_ = auVar34._8_8_;
        auVar40._12_4_ = auVar34._4_4_;
        auVar34 = minps(auVar40,auVar34);
        auVar23._4_4_ = auVar34._0_4_;
        auVar23._0_4_ = auVar34._4_4_;
        auVar23._8_4_ = auVar34._12_4_;
        auVar23._12_4_ = auVar34._8_4_;
        auVar36 = minps(auVar23,auVar34);
        auVar34 = *(undefined1 (*) [16])(pNVar7 + 0x20);
        auVar56._8_4_ = auVar34._0_4_;
        auVar56._0_8_ = auVar34._8_8_;
        auVar56._12_4_ = auVar34._4_4_;
        auVar34 = minps(auVar56,auVar34);
        auVar41._4_4_ = auVar34._0_4_;
        auVar41._0_4_ = auVar34._4_4_;
        auVar41._8_4_ = auVar34._12_4_;
        auVar41._12_4_ = auVar34._8_4_;
        auVar34 = minps(auVar41,auVar34);
        auVar57._8_4_ = auVar21._0_4_;
        auVar57._0_8_ = auVar21._8_8_;
        auVar57._12_4_ = auVar21._4_4_;
        auVar21 = minps(auVar57,auVar21);
        auVar76._4_4_ = auVar21._0_4_;
        auVar76._0_4_ = auVar21._4_4_;
        auVar76._8_4_ = auVar21._12_4_;
        auVar76._12_4_ = auVar21._8_4_;
        auVar21 = minps(auVar76,auVar21);
        auVar74._4_4_ = (float)auVar34._0_4_;
        auVar74._0_4_ = (float)auVar21._0_4_;
        auVar74._8_4_ = (float)auVar36._0_4_;
        auVar34 = *(undefined1 (*) [16])(pNVar7 + 0x50);
        auVar42._8_4_ = auVar34._0_4_;
        auVar42._0_8_ = auVar34._8_8_;
        auVar42._12_4_ = auVar34._4_4_;
        auVar34 = maxps(auVar42,auVar34);
        auVar24._4_4_ = auVar34._0_4_;
        auVar24._0_4_ = auVar34._4_4_;
        auVar24._8_4_ = auVar34._12_4_;
        auVar24._12_4_ = auVar34._8_4_;
        auVar21 = maxps(auVar24,auVar34);
        auVar34 = *(undefined1 (*) [16])(pNVar7 + 0x30);
        auVar58._8_4_ = auVar34._0_4_;
        auVar58._0_8_ = auVar34._8_8_;
        auVar58._12_4_ = auVar34._4_4_;
        auVar34 = maxps(auVar58,auVar34);
        auVar43._4_4_ = auVar34._0_4_;
        auVar43._0_4_ = auVar34._4_4_;
        auVar43._8_4_ = auVar34._12_4_;
        auVar43._12_4_ = auVar34._8_4_;
        auVar36 = maxps(auVar43,auVar34);
        auVar34 = *(undefined1 (*) [16])(pNVar7 + 0x10);
        auVar73._8_4_ = auVar34._0_4_;
        auVar73._0_8_ = auVar34._8_8_;
        auVar73._12_4_ = auVar34._4_4_;
        auVar34 = maxps(auVar73,auVar34);
        auVar59._4_4_ = auVar34._0_4_;
        auVar59._0_4_ = auVar34._4_4_;
        auVar59._8_4_ = auVar34._12_4_;
        auVar59._12_4_ = auVar34._8_4_;
        auVar34 = maxps(auVar59,auVar34);
        auVar44._4_4_ = (float)auVar36._0_4_;
        auVar44._0_4_ = (float)auVar34._0_4_;
        auVar44._8_4_ = (float)auVar21._0_4_;
      }
      else {
        uVar12 = *(uint *)(param_1 + 0x14) & uVar4 >> 1;
        lVar11 = (long)(int)((uVar4 >> 1) >> ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f)) * 0x10
                 + *(long *)(param_1 + 8);
        pfVar1 = (float *)(*(long *)param_1 + (ulong)(*(uint *)(lVar11 + 0xc) & 0xc0ffffff) * 0x10);
        fVar5 = pfVar1[3];
        auVar74._0_4_ = *pfVar1 - fVar5;
        auVar74._4_4_ = pfVar1[1] - fVar5;
        auVar74._8_4_ = pfVar1[2] - fVar5;
        auVar75._12_4_ = fVar5 - fVar5;
        auVar75._0_12_ = auVar74;
        auVar44._0_4_ = fVar5 + *pfVar1;
        auVar44._4_4_ = fVar5 + pfVar1[1];
        auVar44._8_4_ = fVar5 + pfVar1[2];
        auVar47._12_4_ = fVar5 + fVar5;
        auVar47._0_12_ = auVar44;
        if (1 < (int)(uVar12 + 1)) {
          lVar6 = 0;
          do {
            puVar2 = (uint *)(lVar11 + 0x1c + lVar6);
            lVar6 = lVar6 + 0x10;
            pfVar1 = (float *)(*(long *)param_1 + (ulong)(*puVar2 & 0xc0ffffff) * 0x10);
            fVar5 = pfVar1[3];
            auVar67._0_4_ = *pfVar1 - fVar5;
            auVar67._4_4_ = pfVar1[1] - fVar5;
            auVar67._8_4_ = pfVar1[2] - fVar5;
            auVar67._12_4_ = fVar5 - fVar5;
            auVar15._0_4_ = *pfVar1 + fVar5;
            auVar15._4_4_ = pfVar1[1] + fVar5;
            auVar15._8_4_ = pfVar1[2] + fVar5;
            auVar15._12_4_ = fVar5 + fVar5;
            auVar75 = minps(auVar75,auVar67);
            auVar47 = maxps(auVar47,auVar15);
            auVar74 = auVar75._0_12_;
            auVar44 = auVar47._0_12_;
          } while (lVar6 != ((ulong)(uVar12 - 1) + 1) * 0x10);
        }
      }
      uVar4 = *(uint *)(pNVar9 + 0x6c);
      if (uVar4 == 0) {
        auVar66 = auVar3;
        auVar25 = auVar86;
      }
      else if ((uVar4 & 1) == 0) {
        pNVar7 = param_2 + (ulong)(uVar4 >> 1) * 0x70;
        auVar34 = *(undefined1 (*) [16])(pNVar7 + 0x40);
        auVar33._8_4_ = auVar34._0_4_;
        auVar33._0_8_ = auVar34._8_8_;
        auVar33._12_4_ = auVar34._4_4_;
        auVar34 = minps(auVar33,auVar34);
        auVar20._4_4_ = auVar34._0_4_;
        auVar20._0_4_ = auVar34._4_4_;
        auVar20._8_4_ = auVar34._12_4_;
        auVar20._12_4_ = auVar34._8_4_;
        auVar21 = minps(auVar20,auVar34);
        auVar34 = *(undefined1 (*) [16])(pNVar7 + 0x20);
        auVar70._8_4_ = auVar34._0_4_;
        auVar70._0_8_ = auVar34._8_8_;
        auVar70._12_4_ = auVar34._4_4_;
        auVar34 = minps(auVar70,auVar34);
        auVar35._4_4_ = auVar34._0_4_;
        auVar35._0_4_ = auVar34._4_4_;
        auVar35._8_4_ = auVar34._12_4_;
        auVar35._12_4_ = auVar34._8_4_;
        auVar36 = minps(auVar35,auVar34);
        auVar34 = *(undefined1 (*) [16])pNVar7;
        auVar84._8_4_ = auVar34._0_4_;
        auVar84._0_8_ = auVar34._8_8_;
        auVar84._12_4_ = auVar34._4_4_;
        auVar34 = minps(auVar84,auVar34);
        auVar71._4_4_ = auVar34._0_4_;
        auVar71._0_4_ = auVar34._4_4_;
        auVar71._8_4_ = auVar34._12_4_;
        auVar71._12_4_ = auVar34._8_4_;
        auVar72 = minps(auVar71,auVar34);
        auVar34 = *(undefined1 (*) [16])(pNVar7 + 0x30);
        auVar66._4_4_ = (float)auVar36._0_4_;
        auVar66._0_4_ = (float)auVar72._0_4_;
        auVar66._8_4_ = (float)auVar21._0_4_;
        auVar21 = *(undefined1 (*) [16])(pNVar7 + 0x50);
        auVar37._8_4_ = auVar21._0_4_;
        auVar37._0_8_ = auVar21._8_8_;
        auVar37._12_4_ = auVar21._4_4_;
        auVar21 = maxps(auVar37,auVar21);
        auVar22._4_4_ = auVar21._0_4_;
        auVar22._0_4_ = auVar21._4_4_;
        auVar22._8_4_ = auVar21._12_4_;
        auVar22._12_4_ = auVar21._8_4_;
        auVar21 = maxps(auVar22,auVar21);
        auVar38._8_4_ = auVar34._0_4_;
        auVar38._0_8_ = auVar34._8_8_;
        auVar38._12_4_ = auVar34._4_4_;
        auVar34 = maxps(auVar38,auVar34);
        auVar85._4_4_ = auVar34._0_4_;
        auVar85._0_4_ = auVar34._4_4_;
        auVar85._8_4_ = auVar34._12_4_;
        auVar85._12_4_ = auVar34._8_4_;
        auVar36 = maxps(auVar85,auVar34);
        auVar34 = *(undefined1 (*) [16])(pNVar7 + 0x10);
        auVar89._8_4_ = auVar34._0_4_;
        auVar89._0_8_ = auVar34._8_8_;
        auVar89._12_4_ = auVar34._4_4_;
        auVar34 = maxps(auVar89,auVar34);
        auVar39._4_4_ = auVar34._0_4_;
        auVar39._0_4_ = auVar34._4_4_;
        auVar39._8_4_ = auVar34._12_4_;
        auVar39._12_4_ = auVar34._8_4_;
        auVar34 = maxps(auVar39,auVar34);
        auVar25._4_4_ = (float)auVar36._0_4_;
        auVar25._0_4_ = (float)auVar34._0_4_;
        auVar25._8_4_ = (float)auVar21._0_4_;
      }
      else {
        uVar12 = *(uint *)(param_1 + 0x14) & uVar4 >> 1;
        lVar11 = (long)(int)((uVar4 >> 1) >> ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f)) * 0x10
                 + *(long *)(param_1 + 8);
        pfVar1 = (float *)(*(long *)param_1 + (ulong)(*(uint *)(lVar11 + 0xc) & 0xc0ffffff) * 0x10);
        fVar5 = pfVar1[3];
        auVar66._0_4_ = *pfVar1 - fVar5;
        auVar66._4_4_ = pfVar1[1] - fVar5;
        auVar66._8_4_ = pfVar1[2] - fVar5;
        auVar68._12_4_ = fVar5 - fVar5;
        auVar68._0_12_ = auVar66;
        auVar25._0_4_ = fVar5 + *pfVar1;
        auVar25._4_4_ = fVar5 + pfVar1[1];
        auVar25._8_4_ = fVar5 + pfVar1[2];
        auVar26._12_4_ = fVar5 + fVar5;
        auVar26._0_12_ = auVar25;
        if (1 < (int)(uVar12 + 1)) {
          lVar6 = 0;
          do {
            puVar2 = (uint *)(lVar11 + 0x1c + lVar6);
            lVar6 = lVar6 + 0x10;
            pfVar1 = (float *)(*(long *)param_1 + (ulong)(*puVar2 & 0xc0ffffff) * 0x10);
            fVar5 = pfVar1[3];
            auVar87._0_4_ = *pfVar1 - fVar5;
            auVar87._4_4_ = pfVar1[1] - fVar5;
            auVar87._8_4_ = pfVar1[2] - fVar5;
            auVar87._12_4_ = fVar5 - fVar5;
            auVar16._0_4_ = *pfVar1 + fVar5;
            auVar16._4_4_ = pfVar1[1] + fVar5;
            auVar16._8_4_ = pfVar1[2] + fVar5;
            auVar16._12_4_ = fVar5 + fVar5;
            auVar68 = minps(auVar68,auVar87);
            auVar26 = maxps(auVar26,auVar16);
            auVar66 = auVar68._0_12_;
            auVar25 = auVar26._0_12_;
          } while (lVar6 != ((ulong)(uVar12 - 1) + 1) * 0x10);
        }
      }
      auVar88._0_8_ = auVar74._0_8_;
      auVar83._0_8_ = auVar80._0_8_;
      auVar88._8_4_ = auVar74._4_4_;
      auVar88._12_4_ = auVar66._4_4_;
      auVar17._0_8_ = auVar63._0_8_;
      auVar69._0_8_ = auVar44._0_8_;
      auVar69._8_4_ = auVar44._4_4_;
      auVar69._12_4_ = auVar25._4_4_;
      auVar17._8_4_ = auVar63._4_4_;
      auVar17._12_4_ = auVar60._4_4_;
      auVar83._8_4_ = auVar80._4_4_;
      auVar83._12_4_ = auVar77._4_4_;
      *(ulong *)pNVar9 = CONCAT44(auVar77._0_4_,auVar80._0_4_);
      *(ulong *)(pNVar9 + 8) = CONCAT44(auVar66._0_4_,auVar74._0_4_);
      *(ulong *)(pNVar10 + (long)(pNVar8 + (0x80 - (long)pNVar10))) =
           CONCAT44(auVar60._0_4_,auVar63._0_4_);
      *(ulong *)(pNVar10 + (long)(pNVar8 + (0x80 - (long)pNVar10)) + 8) =
           CONCAT44(auVar25._0_4_,auVar44._0_4_);
      *(long *)(pNVar10 + (long)(pNVar8 + (0x90 - (long)pNVar10))) = auVar83._8_8_;
      *(long *)(pNVar10 + (long)(pNVar8 + (0x90 - (long)pNVar10)) + 8) = auVar88._8_8_;
      *(long *)(pNVar10 + (long)(pNVar8 + (0xa0 - (long)pNVar10))) = auVar17._8_8_;
      *(long *)(pNVar10 + (long)(pNVar8 + (0xa0 - (long)pNVar10)) + 8) = auVar69._8_8_;
      *(ulong *)(pNVar10 + (long)(pNVar8 + (0xb0 - (long)pNVar10))) =
           CONCAT44(auVar77._8_4_,auVar80._8_4_);
      *(ulong *)(pNVar10 + (long)(pNVar8 + (0xb0 - (long)pNVar10)) + 8) =
           CONCAT44(auVar66._8_4_,auVar74._8_4_);
      *(ulong *)(pNVar10 + (long)(pNVar8 + (0xc0 - (long)pNVar10))) =
           CONCAT44(auVar60._8_4_,auVar63._8_4_);
      *(ulong *)(pNVar10 + (long)(pNVar8 + (0xc0 - (long)pNVar10)) + 8) =
           CONCAT44(auVar25._8_4_,auVar44._8_4_);
      pNVar9 = pNVar8;
    } while (param_2 + (long)param_3 * 0x70 <= pNVar8);
  }
  return;
}

