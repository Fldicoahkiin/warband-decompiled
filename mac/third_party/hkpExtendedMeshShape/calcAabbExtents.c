// hkpExtendedMeshShape::calcAabbExtents(hkpExtendedMeshShape::TrianglesSubpart&, hkAabb&)  macOS 0x1008caf60

void FUN_1008caf60(long param_1,undefined1 (*param_2) [16])

{
  ushort uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  float *pfVar7;
  float *pfVar8;
  long lVar9;
  ulong uVar10;
  float *pfVar11;
  int iVar12;
  long lVar13;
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
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  
  *(undefined8 *)*param_2 = 0x7f7fffee7f7fffee;
  *(undefined8 *)(*param_2 + 8) = 0x7f7fffee7f7fffee;
  *(undefined8 *)param_2[1] = 0xff7fffeeff7fffee;
  *(undefined8 *)(param_2[1] + 8) = 0xff7fffeeff7fffee;
  if (0 < *(int *)(param_1 + 0x20)) {
    iVar12 = 0;
    do {
      if (*(char *)(param_1 + 0x4a) == '\x02') {
        lVar13 = *(long *)(param_1 + 0x28);
        lVar2 = *(long *)(param_1 + 0x38);
        lVar9 = (long)(int)((uint)*(ushort *)(param_1 + 0x48) * iVar12);
        uVar10 = (ulong)*(ushort *)(param_1 + 0x40);
        pfVar8 = (float *)(*(ushort *)(lVar9 + lVar2) * uVar10 + lVar13);
        pfVar7 = (float *)(*(ushort *)(lVar9 + 2 + lVar2) * uVar10 + lVar13);
        uVar10 = *(ushort *)(lVar9 + 4 + lVar2) * uVar10;
      }
      else if (*(char *)(param_1 + 0x4a) == '\x01') {
        lVar13 = *(long *)(param_1 + 0x28);
        lVar2 = *(long *)(param_1 + 0x38);
        lVar9 = (long)(int)((uint)*(ushort *)(param_1 + 0x48) * iVar12);
        uVar10 = (ulong)*(ushort *)(param_1 + 0x40);
        pfVar8 = (float *)(*(byte *)(lVar9 + lVar2) * uVar10 + lVar13);
        pfVar7 = (float *)(*(byte *)(lVar9 + 1 + lVar2) * uVar10 + lVar13);
        uVar10 = *(byte *)(lVar9 + 2 + lVar2) * uVar10;
      }
      else {
        lVar13 = *(long *)(param_1 + 0x28);
        lVar2 = *(long *)(param_1 + 0x38);
        lVar9 = (long)(int)((uint)*(ushort *)(param_1 + 0x48) * iVar12);
        uVar1 = *(ushort *)(param_1 + 0x40);
        pfVar8 = (float *)((ulong)(*(int *)(lVar9 + lVar2) * (uint)uVar1) + lVar13);
        pfVar7 = (float *)((ulong)(*(int *)(lVar9 + 4 + lVar2) * (uint)uVar1) + lVar13);
        uVar10 = (ulong)((uint)uVar1 * *(int *)(lVar9 + 8 + lVar2));
      }
      pfVar11 = (float *)(uVar10 + lVar13);
      fVar17 = *pfVar8 * *(float *)(param_1 + 0x80);
      fVar24 = pfVar8[1] * *(float *)(param_1 + 0x84);
      fVar22 = pfVar8[2] * *(float *)(param_1 + 0x88);
      fVar15 = *(float *)(param_1 + 0x7c);
      fVar23 = fVar15 * fVar15 - 0.5;
      fVar16 = *(float *)(param_1 + 0x70);
      fVar20 = *(float *)(param_1 + 0x74);
      fVar21 = *(float *)(param_1 + 0x78);
      fVar14 = fVar22 * fVar21 + fVar24 * fVar20 + fVar17 * fVar16;
      fVar18 = fVar15 * (fVar22 * fVar20 - fVar24 * fVar21) + fVar16 * fVar14 + fVar23 * fVar17;
      fVar19 = fVar15 * (fVar21 * fVar17 - fVar22 * fVar16) + fVar20 * fVar14 + fVar23 * fVar24;
      fVar20 = fVar15 * (fVar24 * fVar16 - fVar17 * fVar20) + fVar21 * fVar14 + fVar23 * fVar22;
      fVar21 = fVar15 * 0.0 + fVar15 * fVar14 + fVar23 * *(float *)(param_1 + 0x8c) * 0.0;
      fVar15 = *(float *)(param_1 + 0x60) + fVar18 + fVar18;
      fVar16 = *(float *)(param_1 + 100) + fVar19 + fVar19;
      fVar20 = *(float *)(param_1 + 0x68) + fVar20 + fVar20;
      fVar21 = *(float *)(param_1 + 0x6c) + fVar21 + fVar21;
      auVar25._4_4_ = fVar16;
      auVar25._0_4_ = fVar15;
      auVar25._8_4_ = fVar20;
      auVar25._12_4_ = fVar21;
      auVar25 = minps(*param_2,auVar25);
      *param_2 = auVar25;
      auVar26._4_4_ = fVar16;
      auVar26._0_4_ = fVar15;
      auVar26._8_4_ = fVar20;
      auVar26._12_4_ = fVar21;
      auVar26 = maxps(param_2[1],auVar26);
      param_2[1] = auVar26;
      fVar22 = *pfVar7 * *(float *)(param_1 + 0x80);
      fVar19 = pfVar7[1] * *(float *)(param_1 + 0x84);
      fVar24 = pfVar7[2] * *(float *)(param_1 + 0x88);
      fVar15 = *(float *)(param_1 + 0x7c);
      fVar14 = fVar15 * fVar15 - 0.5;
      fVar16 = *(float *)(param_1 + 0x70);
      fVar20 = *(float *)(param_1 + 0x74);
      fVar21 = *(float *)(param_1 + 0x78);
      fVar23 = fVar24 * fVar21 + fVar19 * fVar20 + fVar22 * fVar16;
      fVar17 = fVar15 * (fVar24 * fVar20 - fVar19 * fVar21) + fVar16 * fVar23 + fVar14 * fVar22;
      fVar18 = fVar15 * (fVar21 * fVar22 - fVar24 * fVar16) + fVar20 * fVar23 + fVar14 * fVar19;
      fVar20 = fVar15 * (fVar19 * fVar16 - fVar22 * fVar20) + fVar21 * fVar23 + fVar14 * fVar24;
      fVar21 = fVar15 * 0.0 + fVar15 * fVar23 + fVar14 * *(float *)(param_1 + 0x8c) * 0.0;
      fVar15 = *(float *)(param_1 + 0x60) + fVar17 + fVar17;
      fVar16 = *(float *)(param_1 + 100) + fVar18 + fVar18;
      fVar20 = *(float *)(param_1 + 0x68) + fVar20 + fVar20;
      fVar21 = *(float *)(param_1 + 0x6c) + fVar21 + fVar21;
      auVar3._4_4_ = fVar16;
      auVar3._0_4_ = fVar15;
      auVar3._8_4_ = fVar20;
      auVar3._12_4_ = fVar21;
      auVar25 = minps(auVar25,auVar3);
      *param_2 = auVar25;
      auVar4._4_4_ = fVar16;
      auVar4._0_4_ = fVar15;
      auVar4._8_4_ = fVar20;
      auVar4._12_4_ = fVar21;
      auVar26 = maxps(auVar26,auVar4);
      param_2[1] = auVar26;
      fVar22 = *pfVar11 * *(float *)(param_1 + 0x80);
      fVar24 = pfVar11[1] * *(float *)(param_1 + 0x84);
      fVar23 = pfVar11[2] * *(float *)(param_1 + 0x88);
      fVar15 = *(float *)(param_1 + 0x7c);
      fVar14 = fVar15 * fVar15 - 0.5;
      fVar16 = *(float *)(param_1 + 0x70);
      fVar20 = *(float *)(param_1 + 0x74);
      fVar21 = *(float *)(param_1 + 0x78);
      fVar17 = fVar23 * fVar21 + fVar24 * fVar20 + fVar22 * fVar16;
      fVar18 = fVar15 * (fVar23 * fVar20 - fVar24 * fVar21) + fVar16 * fVar17 + fVar14 * fVar22;
      fVar19 = fVar15 * (fVar21 * fVar22 - fVar23 * fVar16) + fVar20 * fVar17 + fVar14 * fVar24;
      fVar20 = fVar15 * (fVar24 * fVar16 - fVar22 * fVar20) + fVar21 * fVar17 + fVar14 * fVar23;
      fVar21 = fVar15 * 0.0 + fVar15 * fVar17 + fVar14 * *(float *)(param_1 + 0x8c) * 0.0;
      fVar15 = *(float *)(param_1 + 0x60) + fVar18 + fVar18;
      fVar16 = *(float *)(param_1 + 100) + fVar19 + fVar19;
      fVar20 = *(float *)(param_1 + 0x68) + fVar20 + fVar20;
      fVar21 = *(float *)(param_1 + 0x6c) + fVar21 + fVar21;
      auVar5._4_4_ = fVar16;
      auVar5._0_4_ = fVar15;
      auVar5._8_4_ = fVar20;
      auVar5._12_4_ = fVar21;
      auVar25 = minps(auVar25,auVar5);
      *param_2 = auVar25;
      auVar6._4_4_ = fVar16;
      auVar6._0_4_ = fVar15;
      auVar6._8_4_ = fVar20;
      auVar6._12_4_ = fVar21;
      auVar25 = maxps(auVar26,auVar6);
      param_2[1] = auVar25;
      iVar12 = iVar12 + 1;
    } while (iVar12 < *(int *)(param_1 + 0x20));
  }
  return;
}

