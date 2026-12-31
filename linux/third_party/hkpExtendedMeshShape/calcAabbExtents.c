// hkpExtendedMeshShape::calcAabbExtents(hkpExtendedMeshShape::TrianglesSubpart&, hkAabb&)  Linux 0x1234380

/* WARNING: Removing unreachable block (ram,0x0123452c) */
/* WARNING: Removing unreachable block (ram,0x0123440c) */
/* WARNING: Removing unreachable block (ram,0x0123449c) */
/* hkpExtendedMeshShape::calcAabbExtents(hkpExtendedMeshShape::TrianglesSubpart&, hkAabb&) */

void hkpExtendedMeshShape::calcAabbExtents(TrianglesSubpart *param_1,hkAabb *param_2)

{
  ushort uVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  int *piVar8;
  byte *pbVar9;
  ushort *puVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  
  auVar26 = (undefined1  [16])g_vectorfConstants._608_16_;
  auVar28 = (undefined1  [16])g_vectorfConstants._528_16_;
  *(undefined1 (*) [16])param_2 = (undefined1  [16])g_vectorfConstants._528_16_;
  *(undefined1 (*) [16])(param_2 + 0x10) = auVar26;
  if (0 < *(int *)(param_1 + 0x20)) {
    iVar3 = 0;
    uVar1 = *(ushort *)(param_1 + 0x48);
    while( true ) {
      uVar4 = (uint)uVar1;
      if (param_1[0x4a] == (TrianglesSubpart)0x1) {
        uVar1 = *(ushort *)(param_1 + 0x40);
        lVar2 = *(long *)(param_1 + 0x28);
        pbVar9 = (byte *)((long)(int)(uVar4 * iVar3) + *(long *)(param_1 + 0x38));
        pfVar7 = (float *)((int)((uint)*pbVar9 * (uint)uVar1) + lVar2);
        pfVar5 = (float *)((int)((uint)pbVar9[1] * (uint)uVar1) + lVar2);
        pfVar6 = (float *)((int)((uint)uVar1 * (uint)pbVar9[2]) + lVar2);
      }
      else if (param_1[0x4a] == (TrianglesSubpart)0x2) {
        uVar1 = *(ushort *)(param_1 + 0x40);
        lVar2 = *(long *)(param_1 + 0x28);
        puVar10 = (ushort *)((long)(int)(uVar4 * iVar3) + *(long *)(param_1 + 0x38));
        pfVar7 = (float *)((int)((uint)*puVar10 * (uint)uVar1) + lVar2);
        pfVar5 = (float *)((int)((uint)puVar10[1] * (uint)uVar1) + lVar2);
        pfVar6 = (float *)((int)((uint)uVar1 * (uint)puVar10[2]) + lVar2);
      }
      else {
        uVar1 = *(ushort *)(param_1 + 0x40);
        lVar2 = *(long *)(param_1 + 0x28);
        piVar8 = (int *)((long)(int)(uVar4 * iVar3) + *(long *)(param_1 + 0x38));
        pfVar7 = (float *)((ulong)((uint)uVar1 * *piVar8) + lVar2);
        pfVar5 = (float *)((ulong)((uint)uVar1 * piVar8[1]) + lVar2);
        pfVar6 = (float *)((ulong)((uint)uVar1 * piVar8[2]) + lVar2);
      }
      iVar3 = iVar3 + 1;
      fVar14 = *(float *)(param_1 + 0x70);
      fVar16 = *(float *)(param_1 + 0x74);
      fVar17 = *(float *)(param_1 + 0x78);
      fVar18 = *(float *)(param_1 + 0x7c);
      fVar22 = *pfVar7 * *(float *)(param_1 + 0x80);
      fVar23 = pfVar7[1] * *(float *)(param_1 + 0x84);
      fVar24 = pfVar7[2] * *(float *)(param_1 + 0x88);
      fVar25 = *(float *)(param_1 + 0x8c) * 0.0;
      fVar19 = fVar14 * fVar22;
      fVar20 = fVar16 * fVar23;
      fVar21 = fVar17 * fVar24;
      fVar13 = (fVar18 * fVar18 - (float)0x3f000000) * fVar22 + (fVar21 + fVar20 + fVar19) * fVar14
               + (fVar24 * fVar16 - fVar17 * fVar23) * fVar18;
      fVar15 = (fVar18 * fVar18 - (float)0x3f000000) * fVar23 + (fVar21 + fVar20 + fVar19) * fVar16
               + (fVar22 * fVar17 - fVar14 * fVar24) * fVar18;
      fVar17 = (fVar18 * fVar18 - (float)0x3f000000) * fVar24 + (fVar21 + fVar20 + fVar19) * fVar17
               + (fVar23 * fVar14 - fVar16 * fVar22) * fVar18;
      fVar18 = (fVar18 * fVar18 - (float)0x3f000000) * fVar25 + (fVar21 + fVar20 + fVar19) * fVar18
               + (fVar25 * fVar18 - fVar18 * fVar25) * fVar18;
      fVar14 = fVar13 + fVar13 + *(float *)(param_1 + 0x60);
      fVar16 = fVar15 + fVar15 + *(float *)(param_1 + 100);
      fVar17 = fVar17 + fVar17 + *(float *)(param_1 + 0x68);
      fVar18 = fVar18 + fVar18 + *(float *)(param_1 + 0x6c);
      auVar11._4_4_ = fVar16;
      auVar11._0_4_ = fVar14;
      auVar11._8_4_ = fVar17;
      auVar11._12_4_ = fVar18;
      auVar11 = maxps(auVar26,auVar11);
      auVar26._4_4_ = fVar16;
      auVar26._0_4_ = fVar14;
      auVar26._8_4_ = fVar17;
      auVar26._12_4_ = fVar18;
      auVar26 = minps(auVar28,auVar26);
      *(undefined1 (*) [16])(param_2 + 0x10) = auVar11;
      *(undefined1 (*) [16])param_2 = auVar26;
      fVar14 = *(float *)(param_1 + 0x70);
      fVar16 = *(float *)(param_1 + 0x74);
      fVar17 = *(float *)(param_1 + 0x78);
      fVar18 = *(float *)(param_1 + 0x7c);
      fVar22 = *pfVar5 * *(float *)(param_1 + 0x80);
      fVar23 = pfVar5[1] * *(float *)(param_1 + 0x84);
      fVar24 = pfVar5[2] * *(float *)(param_1 + 0x88);
      fVar25 = *(float *)(param_1 + 0x8c) * 0.0;
      fVar19 = fVar14 * fVar22;
      fVar20 = fVar16 * fVar23;
      fVar21 = fVar17 * fVar24;
      fVar13 = (fVar18 * fVar18 - (float)0x3f000000) * fVar22 + (fVar21 + fVar20 + fVar19) * fVar14
               + (fVar24 * fVar16 - fVar17 * fVar23) * fVar18;
      fVar15 = (fVar18 * fVar18 - (float)0x3f000000) * fVar23 + (fVar21 + fVar20 + fVar19) * fVar16
               + (fVar22 * fVar17 - fVar14 * fVar24) * fVar18;
      fVar14 = (fVar18 * fVar18 - (float)0x3f000000) * fVar24 + (fVar21 + fVar20 + fVar19) * fVar17
               + (fVar23 * fVar14 - fVar16 * fVar22) * fVar18;
      fVar16 = (fVar18 * fVar18 - (float)0x3f000000) * fVar25 + (fVar21 + fVar20 + fVar19) * fVar18
               + (fVar25 * fVar18 - fVar18 * fVar25) * fVar18;
      auVar28._0_4_ = fVar13 + fVar13 + *(float *)(param_1 + 0x60);
      auVar28._4_4_ = fVar15 + fVar15 + *(float *)(param_1 + 100);
      auVar28._8_4_ = fVar14 + fVar14 + *(float *)(param_1 + 0x68);
      auVar28._12_4_ = fVar16 + fVar16 + *(float *)(param_1 + 0x6c);
      auVar27 = minps(auVar26,auVar28);
      auVar26 = maxps(auVar28,auVar11);
      *(undefined1 (*) [16])param_2 = auVar27;
      *(undefined1 (*) [16])(param_2 + 0x10) = auVar26;
      fVar14 = *(float *)(param_1 + 0x70);
      fVar16 = *(float *)(param_1 + 0x74);
      fVar17 = *(float *)(param_1 + 0x78);
      fVar18 = *(float *)(param_1 + 0x7c);
      fVar22 = *pfVar6 * *(float *)(param_1 + 0x80);
      fVar23 = pfVar6[1] * *(float *)(param_1 + 0x84);
      fVar24 = pfVar6[2] * *(float *)(param_1 + 0x88);
      fVar25 = *(float *)(param_1 + 0x8c) * 0.0;
      fVar19 = fVar14 * fVar22;
      fVar20 = fVar16 * fVar23;
      fVar21 = fVar17 * fVar24;
      fVar13 = (fVar18 * fVar18 - (float)0x3f000000) * fVar22 + (fVar21 + fVar20 + fVar19) * fVar14
               + (fVar24 * fVar16 - fVar17 * fVar23) * fVar18;
      fVar15 = (fVar18 * fVar18 - (float)0x3f000000) * fVar23 + (fVar21 + fVar20 + fVar19) * fVar16
               + (fVar22 * fVar17 - fVar14 * fVar24) * fVar18;
      fVar14 = (fVar18 * fVar18 - (float)0x3f000000) * fVar24 + (fVar21 + fVar20 + fVar19) * fVar17
               + (fVar23 * fVar14 - fVar16 * fVar22) * fVar18;
      fVar16 = (fVar18 * fVar18 - (float)0x3f000000) * fVar25 + (fVar21 + fVar20 + fVar19) * fVar18
               + (fVar25 * fVar18 - fVar18 * fVar25) * fVar18;
      auVar12._0_4_ = fVar13 + fVar13 + *(float *)(param_1 + 0x60);
      auVar12._4_4_ = fVar15 + fVar15 + *(float *)(param_1 + 100);
      auVar12._8_4_ = fVar14 + fVar14 + *(float *)(param_1 + 0x68);
      auVar12._12_4_ = fVar16 + fVar16 + *(float *)(param_1 + 0x6c);
      auVar28 = minps(auVar27,auVar12);
      auVar26 = maxps(auVar12,auVar26);
      *(undefined1 (*) [16])param_2 = auVar28;
      *(undefined1 (*) [16])(param_2 + 0x10) = auVar26;
      if (*(int *)(param_1 + 0x20) <= iVar3) break;
      uVar1 = *(ushort *)(param_1 + 0x48);
    }
  }
  return;
}

