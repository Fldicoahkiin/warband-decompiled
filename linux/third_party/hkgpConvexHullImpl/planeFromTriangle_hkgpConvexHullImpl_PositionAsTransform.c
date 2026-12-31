// hkVector4f hkgpConvexHullImpl::planeFromTriangle<hkgpConvexHullImpl::PositionAsTransform>(hkgpConvexHullImpl::Triangle const*, bool) const  Linux 0x13c60b0

/* WARNING: Removing unreachable block (ram,0x013c6137) */
/* WARNING: Removing unreachable block (ram,0x013c610d) */
/* WARNING: Removing unreachable block (ram,0x013c60db) */
/* hkVector4f
   hkgpConvexHullImpl::planeFromTriangle<hkgpConvexHullImpl::PositionAsTransform>(hkgpConvexHullImpl::Triangle
   const*, bool) const */

float __thiscall
hkgpConvexHullImpl::planeFromTriangle<hkgpConvexHullImpl::PositionAsTransform>
          (hkgpConvexHullImpl *this,Triangle *param_1,bool param_2)

{
  undefined1 (*pauVar1) [12];
  undefined1 (*pauVar2) [12];
  undefined1 (*pauVar3) [12];
  float fVar4;
  float fVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar13;
  float fVar14;
  undefined1 auVar12 [16];
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auVar18 [16];
  
  fVar7 = *(float *)(this + 0x130);
  fVar8 = *(float *)(this + 0x134);
  fVar9 = *(float *)(this + 0x138);
  pauVar1 = (undefined1 (*) [12])(*(long *)(param_1 + 0x20) + 0x20);
  fVar11 = *(float *)(this + 0x110);
  fVar4 = *(float *)(this + 0x114);
  fVar5 = *(float *)(this + 0x118);
  pauVar2 = (undefined1 (*) [12])(*(long *)(param_1 + 0x18) + 0x20);
  pauVar3 = (undefined1 (*) [12])(*(long *)(param_1 + 0x10) + 0x20);
  fVar15 = (float)*(int *)*pauVar3 * fVar7 + fVar11;
  fVar16 = (float)(int)((ulong)*(undefined8 *)*pauVar3 >> 0x20) * fVar8 + fVar4;
  fVar17 = (float)SUB124(*pauVar3,8) * fVar9 + fVar5;
  fVar10 = ((float)*(int *)*pauVar1 * fVar7 + fVar11) - fVar15;
  fVar13 = ((float)SUB124(*pauVar1,4) * fVar8 + fVar4) - fVar16;
  fVar14 = ((float)*(int *)(*(long *)(param_1 + 0x20) + 0x28) * fVar9 + fVar5) - fVar17;
  fVar15 = ((float)*(int *)*pauVar2 * fVar7 + fVar11) - fVar15;
  fVar16 = ((float)(int)((ulong)*(undefined8 *)*pauVar2 >> 0x20) * fVar8 + fVar4) - fVar16;
  fVar17 = ((float)SUB124(*pauVar2,8) * fVar9 + fVar5) - fVar17;
  fVar7 = fVar13 * fVar15 - fVar16 * fVar10;
  fVar8 = fVar14 * fVar16 - fVar17 * fVar13;
  fVar9 = fVar10 * fVar17 - fVar15 * fVar14;
  if (param_2) {
    fVar11 = fVar8 * fVar8;
    fVar9 = fVar9 * fVar9;
    fVar7 = fVar7 * fVar7;
    auVar12._0_4_ = fVar7 + fVar9 + fVar11;
    auVar12._4_4_ = fVar7 + fVar9 + fVar11;
    auVar12._8_4_ = fVar7 + fVar9 + fVar11;
    auVar12._12_4_ = fVar7 + fVar9 + fVar11;
    auVar18 = rsqrtps(ZEXT416(*(uint *)(*(long *)(param_1 + 0x10) + 0x24)),auVar12);
    fVar7 = auVar18._0_4_;
    uVar6 = -(uint)(0.0 - auVar12._0_4_ < 0.0);
    fVar8 = (float)(uVar6 & (uint)((float)(~-(uint)(auVar12._0_4_ <= 0.0) &
                                          (uint)(fVar7 * (float)0x3f000000 *
                                                ((float)0x40400000 - auVar12._0_4_ * fVar7 * fVar7))
                                          ) * fVar8) | ~uVar6 & (uint)fVar8);
  }
  return fVar8;
}

