// hkVector4f hkgpConvexHullImpl::planeFromTriangle<hkgpConvexHullImpl::PositionAsTransform>(hkgpConvexHullImpl::Triangle const*, bool) const  Linux 0x13c60b0

/* WARNING: Removing unreachable block (ram,0x013c6137) */
/* WARNING: Removing unreachable block (ram,0x013c610d) */
/* WARNING: Removing unreachable block (ram,0x013c60db) */
/* hkVector4f
   hkgpConvexHullImpl::planeFromTriangle<hkgpConvexHullImpl::PositionAsTransform>(hkgpConvexHullImpl::Triangle
   const*, bool) const */

void __thiscall
hkgpConvexHullImpl::planeFromTriangle<hkgpConvexHullImpl::PositionAsTransform>
          (hkgpConvexHullImpl *this,Triangle *param_1,bool param_2)

{
  undefined1 (*pauVar1) [12];
  undefined1 (*pauVar2) [12];
  undefined1 (*pauVar3) [12];
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar12;
  float fVar13;
  undefined1 auVar11 [16];
  float fVar14;
  float fVar15;
  float fVar16;
  
  fVar7 = *(float *)(this + 0x130);
  fVar8 = *(float *)(this + 0x134);
  fVar9 = *(float *)(this + 0x138);
  pauVar1 = (undefined1 (*) [12])(*(long *)(param_1 + 0x20) + 0x20);
  fVar4 = *(float *)(this + 0x110);
  fVar5 = *(float *)(this + 0x114);
  fVar6 = *(float *)(this + 0x118);
  pauVar2 = (undefined1 (*) [12])(*(long *)(param_1 + 0x18) + 0x20);
  pauVar3 = (undefined1 (*) [12])(*(long *)(param_1 + 0x10) + 0x20);
  fVar14 = (float)*(int *)*pauVar3 * fVar7 + fVar4;
  fVar15 = (float)(int)((ulong)*(undefined8 *)*pauVar3 >> 0x20) * fVar8 + fVar5;
  fVar16 = (float)SUB124(*pauVar3,8) * fVar9 + fVar6;
  fVar10 = ((float)*(int *)*pauVar1 * fVar7 + fVar4) - fVar14;
  fVar12 = ((float)SUB124(*pauVar1,4) * fVar8 + fVar5) - fVar15;
  fVar13 = ((float)*(int *)(*(long *)(param_1 + 0x20) + 0x28) * fVar9 + fVar6) - fVar16;
  fVar14 = ((float)*(int *)*pauVar2 * fVar7 + fVar4) - fVar14;
  fVar15 = ((float)(int)((ulong)*(undefined8 *)*pauVar2 >> 0x20) * fVar8 + fVar5) - fVar15;
  fVar16 = ((float)SUB124(*pauVar2,8) * fVar9 + fVar6) - fVar16;
  fVar7 = fVar12 * fVar14 - fVar15 * fVar10;
  fVar8 = fVar13 * fVar15 - fVar16 * fVar12;
  fVar9 = fVar10 * fVar16 - fVar14 * fVar13;
  if (param_2) {
    fVar8 = fVar8 * fVar8;
    fVar9 = fVar9 * fVar9;
    fVar7 = fVar7 * fVar7;
    auVar11._0_4_ = fVar7 + fVar9 + fVar8;
    auVar11._4_4_ = fVar7 + fVar9 + fVar8;
    auVar11._8_4_ = fVar7 + fVar9 + fVar8;
    auVar11._12_4_ = fVar7 + fVar9 + fVar8;
    rsqrtps(ZEXT416(*(uint *)(*(long *)(param_1 + 0x10) + 0x24)),auVar11);
  }
  return;
}

