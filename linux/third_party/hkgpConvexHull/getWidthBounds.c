// hkgpConvexHull::getWidthBounds(hkSimdFloat32&, hkSimdFloat32&) const  Linux 0x13bdb20

/* hkgpConvexHull::getWidthBounds(hkSimdFloat32&, hkSimdFloat32&) const */

void __thiscall
hkgpConvexHull::getWidthBounds(hkgpConvexHull *this,hkSimdFloat32 *param_1,hkSimdFloat32 *param_2)

{
  long lVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  uint uVar11;
  uint local_78 [4];
  hkTransformf local_68 [64];
  
  iVar4 = 1;
  local_78[0] = 0;
  local_78[1] = 0;
  local_78[2] = 0;
  local_78[3] = 0;
  getOrientedBoundingBox(this,(hkVector4f *)local_78,local_68);
  *(uint *)param_1 = local_78[0];
  *(uint *)(param_1 + 4) = local_78[0];
  *(uint *)(param_1 + 8) = local_78[0];
  *(uint *)(param_1 + 0xc) = local_78[0];
  *(uint *)param_2 = local_78[0];
  *(uint *)(param_2 + 4) = local_78[0];
  *(uint *)(param_2 + 8) = local_78[0];
  *(uint *)(param_2 + 0xc) = local_78[0];
  while( true ) {
    iVar2 = getDimensions(this);
    if (iVar2 <= iVar4) break;
    bVar3 = (byte)iVar4;
    iVar4 = iVar4 + 1;
    lVar1 = (long)(4 << (bVar3 & 0x1f)) * 4;
    uVar11 = *(uint *)(&DAT_014f7930 + lVar1) & local_78[0];
    auVar9._4_4_ = *(uint *)(&UNK_014f793c + lVar1) & local_78[3];
    auVar9._0_4_ = *(uint *)(&UNK_014f7938 + lVar1) & local_78[2];
    auVar9._8_4_ = uVar11;
    auVar9._12_4_ = *(uint *)(&UNK_014f7934 + lVar1) & local_78[1];
    auVar6._4_4_ = *(uint *)(&UNK_014f7934 + lVar1) & local_78[1];
    auVar6._0_4_ = uVar11;
    auVar6._8_4_ = *(uint *)(&UNK_014f7938 + lVar1) & local_78[2];
    auVar6._12_4_ = *(uint *)(&UNK_014f793c + lVar1) & local_78[3];
    auVar9 = auVar9 | auVar6;
    auVar5._4_4_ = auVar9._0_4_;
    auVar5._0_4_ = auVar9._4_4_;
    auVar5._8_4_ = auVar9._12_4_;
    auVar5._12_4_ = auVar9._8_4_;
    auVar6 = minps(auVar5 | auVar9,*(undefined1 (*) [16])param_1);
    *(undefined1 (*) [16])param_1 = auVar6;
    auVar7._0_4_ = *(uint *)(&DAT_014f7930 + lVar1) & local_78[0];
    auVar7._4_4_ = *(uint *)(&UNK_014f7934 + lVar1) & local_78[1];
    auVar7._8_4_ = *(uint *)(&UNK_014f7938 + lVar1) & local_78[2];
    auVar7._12_4_ = *(uint *)(&UNK_014f793c + lVar1) & local_78[3];
    auVar10._4_4_ = auVar7._12_4_;
    auVar10._0_4_ = auVar7._8_4_;
    auVar10._8_4_ = auVar7._0_4_;
    auVar10._12_4_ = auVar7._4_4_;
    auVar10 = auVar10 | auVar7;
    auVar8._4_4_ = auVar10._0_4_;
    auVar8._0_4_ = auVar10._4_4_;
    auVar8._8_4_ = auVar10._12_4_;
    auVar8._12_4_ = auVar10._8_4_;
    auVar6 = maxps(auVar8 | auVar10,*(undefined1 (*) [16])param_2);
    *(undefined1 (*) [16])param_2 = auVar6;
  }
  return;
}

