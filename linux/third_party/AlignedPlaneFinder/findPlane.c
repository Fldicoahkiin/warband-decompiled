// hkcdBspImpl::AlignedPlaneFinder::findPlane(hkcdPlanarGeometryPrimitives::Plane const&)  Linux 0x1155510

/* WARNING: Removing unreachable block (ram,0x011556c8) */
/* WARNING: Removing unreachable block (ram,0x01155614) */
/* WARNING: Removing unreachable block (ram,0x011555d2) */
/* WARNING: Removing unreachable block (ram,0x011556f9) */
/* hkcdBspImpl::AlignedPlaneFinder::findPlane(hkcdPlanarGeometryPrimitives::Plane const&) */

uint __thiscall hkcdBspImpl::AlignedPlaneFinder::findPlane(AlignedPlaneFinder *this,Plane *param_1)

{
  undefined1 auVar1 [16];
  int iVar2;
  byte bVar3;
  uint uVar4;
  Plane *pPVar5;
  long lVar6;
  long *plVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  int iVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  ulong uVar13;
  ulong local_80;
  ulong uStack_78;
  ulong local_70;
  ulong uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  auVar1 = *(undefined1 (*) [16])(param_1 + 0x10);
  auVar12 = *(undefined1 (*) [16])param_1;
  uVar13 = auVar1._8_8_;
  iVar10 = auVar12._4_4_ >> 0x1f;
  auVar11._0_8_ = CONCAT44(iVar10,iVar10);
  auVar11._8_4_ = auVar12._12_4_ >> 0x1f;
  auVar11._12_4_ = auVar11._8_4_;
  local_80 = auVar12._0_8_ >> 0xe | auVar11._0_8_ << 0x32;
  uStack_78 = auVar12._8_8_ >> 0xe | auVar11._8_8_ << 0x32;
  iVar10 = auVar1._4_4_ >> 0x1f;
  auVar12._0_8_ = CONCAT44(iVar10,iVar10);
  auVar12._8_4_ = auVar1._12_4_ >> 0x1f;
  auVar12._12_4_ = auVar12._8_4_;
  local_70 = auVar12._0_8_ << 0x32 | auVar1._0_8_ >> 0xe;
  uStack_68 = auVar12._8_8_ << 0x32 | uVar13 >> 0xe;
  bVar3 = -(local_80 == 0) & 1;
  iVar10 = -(uint)(local_80 == 0);
  if (uStack_78 == 0) {
    bVar3 = bVar3 + 1;
  }
  else {
    iVar10 = 1;
  }
  if (local_70 == 0) {
    bVar3 = bVar3 + 1;
  }
  else {
    iVar10 = 2;
  }
  lVar6 = -0x10;
  if (bVar3 == 2) {
    lVar6 = (long)iVar10 << 4;
  }
  plVar7 = (long *)(lVar6 + *(long *)(this + 8));
  auVar8._0_8_ = uVar13 << 0x35;
  auVar8._8_8_ = (auVar1._0_8_ << 0x30 | uVar13 >> 0x10) << 5;
  uVar4 = (int)plVar7[1] - 1;
  iVar10 = (int)((auVar8._6_8_ | ((uVar13 & 0xffff) >> 0xb) << 0x10) >> 5);
  if (-1 < (int)uVar4) {
    lVar6 = (long)(int)uVar4 * 4;
    do {
      pPVar5 = (Plane *)((long)(int)(*(uint *)(*plVar7 + lVar6) & 0xefffffff) * 0x40 +
                        *(long *)(*(long *)this + 0x20));
      if ((*(uint *)(*plVar7 + lVar6) & 0x10000000) == 0) {
        local_80 = *(ulong *)pPVar5;
        uStack_78 = *(ulong *)(pPVar5 + 8);
        local_70 = *(ulong *)(pPVar5 + 0x10);
        uStack_68 = *(ulong *)(pPVar5 + 0x18);
        local_60 = *(undefined8 *)(pPVar5 + 0x20);
        local_58 = *(undefined8 *)(pPVar5 + 0x28);
        local_50 = *(undefined8 *)(pPVar5 + 0x30);
        local_48 = *(undefined8 *)(pPVar5 + 0x38);
      }
      else {
        hkcdPlanarGeometryPrimitives::Plane::setOpposite((Plane *)&local_80,pPVar5);
      }
      auVar9._0_8_ = uStack_68 << 0x35;
      auVar9._8_8_ = (local_70 << 0x30 | uStack_68 >> 0x10) << 5;
      auVar1._8_8_ = 0;
      auVar1._0_8_ = (uStack_68 & 0xffff) >> 0xb;
      iVar2 = (int)((auVar9._6_8_ | SUB168(auVar1 << 0x40,6)) >> 5);
      if (iVar10 == iVar2) {
        return *(uint *)(*plVar7 + lVar6);
      }
      if (iVar2 + iVar10 == 0) {
        return ~*(uint *)(*plVar7 + lVar6) & 0x10000000 | *(uint *)(*plVar7 + lVar6) & 0xefffffff;
      }
      lVar6 = lVar6 + -4;
    } while (lVar6 != ((long)(int)uVar4 - (ulong)uVar4) * 4 + -4);
  }
  return 0xfffffff;
}

