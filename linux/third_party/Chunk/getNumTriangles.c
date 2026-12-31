// hkpCompressedMeshShape::Chunk::getNumTriangles() const  Linux 0x122bab0

/* hkpCompressedMeshShape::Chunk::getNumTriangles() const */

int __thiscall hkpCompressedMeshShape::Chunk::getNumTriangles(Chunk *this)

{
  undefined1 auVar1 [16];
  ushort uVar2;
  uint uVar3;
  undefined1 auVar4 [14];
  undefined1 auVar5 [14];
  uint uVar6;
  undefined1 auVar7 [14];
  undefined1 auVar8 [14];
  uint uVar9;
  ushort *puVar10;
  ushort *puVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined1 (*pauVar15) [16];
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  
  uVar3 = *(uint *)(this + 0x38);
  if ((int)uVar3 < 1) {
    iVar14 = 0;
    iVar12 = 0;
  }
  else {
    puVar11 = *(ushort **)(this + 0x30);
    uVar16 = -(((uint)puVar11 & 0xf) >> 1) & 7;
    if (uVar3 < uVar16) {
      uVar16 = uVar3;
    }
    if (uVar3 < 0xc) {
      uVar16 = uVar3;
    }
    uVar13 = 0;
    iVar14 = 0;
    iVar12 = 0;
    puVar10 = puVar11;
    if (uVar16 != 0) {
      do {
        uVar2 = *puVar10;
        uVar13 = uVar13 + 1;
        puVar10 = puVar10 + 1;
        iVar12 = (uVar2 - 2) + iVar12;
        iVar14 = iVar14 + (uint)uVar2;
      } while (uVar13 < uVar16);
      if (uVar3 == uVar16) goto LAB_0122bbf8;
    }
    uVar17 = uVar3 - uVar16 >> 3;
    if (uVar17 != 0) {
      pauVar15 = (undefined1 (*) [16])(puVar11 + uVar16);
      iVar18 = 0;
      iVar19 = 0;
      iVar20 = 0;
      iVar21 = 0;
      uVar9 = 0;
      iVar22 = 0;
      iVar23 = 0;
      iVar24 = 0;
      iVar25 = 0;
      do {
        auVar1 = *pauVar15;
        uVar9 = uVar9 + 1;
        pauVar15 = pauVar15 + 1;
        auVar4._10_2_ = 0;
        auVar4._0_10_ = auVar1._0_10_;
        auVar4._12_2_ = auVar1._6_2_;
        auVar5._8_2_ = auVar1._4_2_;
        auVar5._0_8_ = auVar1._0_8_;
        auVar5._10_4_ = auVar4._10_4_;
        auVar8._6_8_ = 0;
        auVar8._0_6_ = auVar5._8_6_;
        auVar7._4_2_ = auVar1._2_2_;
        auVar7._0_4_ = auVar1._0_4_;
        auVar7._6_8_ = SUB148(auVar8 << 0x40,6);
        uVar26 = auVar1._0_4_ & 0xffff;
        uVar6 = auVar4._10_4_ >> 0x10;
        iVar22 = iVar22 + uVar26 + (uint)auVar1._8_2_;
        iVar23 = iVar23 + auVar7._4_4_ + (uint)auVar1._10_2_;
        iVar24 = iVar24 + auVar5._8_4_ + (uint)auVar1._12_2_;
        iVar25 = iVar25 + uVar6 + (uint)auVar1._14_2_;
        iVar18 = (auVar1._8_2_ - 4) + uVar26 + iVar18;
        iVar19 = (auVar1._10_2_ - 4) + auVar7._4_4_ + iVar19;
        iVar20 = (auVar1._12_2_ - 4) + auVar5._8_4_ + iVar20;
        iVar21 = (auVar1._14_2_ - 4) + uVar6 + iVar21;
      } while (uVar9 < uVar17);
      uVar13 = uVar13 + uVar17 * 8;
      iVar12 = iVar12 + iVar18 + iVar20 + iVar19 + iVar21;
      iVar14 = iVar14 + iVar22 + iVar24 + iVar23 + iVar25;
      if (uVar3 - uVar16 == uVar17 * 8) goto LAB_0122bbf8;
    }
    puVar11 = puVar11 + (int)uVar13;
    do {
      uVar2 = *puVar11;
      uVar13 = uVar13 + 1;
      puVar11 = puVar11 + 1;
      iVar12 = iVar12 + -2 + (uint)uVar2;
      iVar14 = iVar14 + (uint)uVar2;
    } while ((int)uVar13 < (int)uVar3);
  }
LAB_0122bbf8:
  return iVar12 + (*(int *)(this + 0x28) - iVar14) / 3;
}

