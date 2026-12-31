// hkcdBspImpl::AlignedPlaneFinder::AlignedPlaneFinder(hkcdPlanarGeometryPlanesCollection*)  Linux 0x1155b80

/* hkcdBspImpl::AlignedPlaneFinder::AlignedPlaneFinder(hkcdPlanarGeometryPlanesCollection*) */

void __thiscall
hkcdBspImpl::AlignedPlaneFinder::AlignedPlaneFinder
          (AlignedPlaneFinder *this,hkcdPlanarGeometryPlanesCollection *param_1)

{
  uint uVar1;
  uint uVar2;
  Plane *pPVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  int iVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  ulong local_c0;
  ulong uStack_b8;
  ulong local_b0;
  ulong uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  ulong local_80;
  ulong uStack_78;
  ulong local_70;
  ulong uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  *(hkcdPlanarGeometryPlanesCollection **)this = param_1;
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0x80000000;
  hkArrayBase<hkArray<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>,hkContainerHeapAllocator>>
  ::_setSize((hkArrayBase<hkArray<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>,hkContainerHeapAllocator>>
              *)(this + 8),(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,3);
  lVar9 = *(long *)this;
  uVar2 = *(int *)(lVar9 + 0x28) - 1;
  if (5 < (int)uVar2) {
    while( true ) {
      lVar5 = (long)(int)(uVar2 & 0xefffffff) * 0x40;
      pPVar3 = (Plane *)(*(long *)(lVar9 + 0x20) + lVar5);
      if ((uVar2 & 0x10000000) == 0) {
        local_c0 = *(ulong *)pPVar3;
        uStack_b8 = *(ulong *)(pPVar3 + 8);
        local_b0 = *(ulong *)(pPVar3 + 0x10);
        uStack_a8 = *(ulong *)(pPVar3 + 0x18);
        local_a0 = *(undefined8 *)(pPVar3 + 0x20);
        local_98 = *(undefined8 *)(pPVar3 + 0x28);
        local_90 = *(undefined8 *)(pPVar3 + 0x30);
        local_88 = *(undefined8 *)(pPVar3 + 0x38);
      }
      else {
        hkcdPlanarGeometryPrimitives::Plane::setOpposite((Plane *)&local_c0,pPVar3);
      }
      iVar8 = (int)((long)local_c0 >> 0x3f);
      auVar11._0_8_ = CONCAT44(iVar8,iVar8);
      auVar11._8_4_ = (int)((long)uStack_b8 >> 0x3f);
      auVar11._12_4_ = auVar11._8_4_;
      local_80 = auVar11._0_8_ << 0x32 | local_c0 >> 0xe;
      uStack_78 = auVar11._8_8_ << 0x32 | uStack_b8 >> 0xe;
      iVar8 = (int)((long)local_b0 >> 0x3f);
      auVar7._0_8_ = CONCAT44(iVar8,iVar8);
      auVar7._8_4_ = (int)((long)uStack_a8 >> 0x3f);
      auVar7._12_4_ = auVar7._8_4_;
      local_70 = auVar7._0_8_ << 0x32 | local_b0 >> 0xe;
      uStack_68 = auVar7._8_8_ << 0x32 | uStack_a8 >> 0xe;
      uVar1 = ~-(uint)(local_80 == 0) + 2;
      iVar8 = -(uint)(local_80 == 0);
      if (uStack_78 != 0) {
        iVar8 = 1;
        uVar1 = -(uint)(local_80 == 0) & 1;
      }
      if (local_70 == 0) {
        uVar1 = uVar1 + 1;
      }
      else {
        iVar8 = 2;
      }
      if ((uVar1 == 2) && (iVar8 != -1)) {
        pPVar3 = (Plane *)(*(long *)(*(long *)this + 0x20) + lVar5);
        if ((uVar2 & 0x10000000) == 0) {
          local_80 = *(ulong *)pPVar3;
          uStack_78 = *(ulong *)(pPVar3 + 8);
          local_70 = *(ulong *)(pPVar3 + 0x10);
          uStack_68 = *(ulong *)(pPVar3 + 0x18);
          local_60 = *(undefined8 *)(pPVar3 + 0x20);
          local_58 = *(undefined8 *)(pPVar3 + 0x28);
          local_50 = *(undefined8 *)(pPVar3 + 0x30);
          local_48 = *(undefined8 *)(pPVar3 + 0x38);
        }
        else {
          hkcdPlanarGeometryPrimitives::Plane::setOpposite((Plane *)&local_80,pPVar3);
        }
        iVar8 = (int)((long)local_80 >> 0x3f);
        auVar10._0_8_ = CONCAT44(iVar8,iVar8);
        auVar10._8_4_ = (int)((long)uStack_78 >> 0x3f);
        auVar10._12_4_ = auVar10._8_4_;
        uVar6 = local_80 >> 0xe;
        lVar9 = auVar10._0_8_ << 0x32;
        uVar1 = ~-(uint)(lVar9 == 0 && uVar6 == 0) + 2;
        iVar8 = -(uint)(lVar9 == 0 && uVar6 == 0);
        if ((auVar10._8_8_ & 0x3fff) != 0 || uStack_78 >> 0xe != 0) {
          iVar8 = 1;
          uVar1 = -(uint)(lVar9 == 0 && uVar6 == 0) & 1;
        }
        if (((uint)((long)local_70 >> 0x3f) & 0x3fff) == 0 && local_70 >> 0xe == 0) {
          uVar1 = uVar1 + 1;
        }
        else {
          iVar8 = 2;
        }
        lVar9 = -0x10;
        if (uVar1 == 2) {
          lVar9 = (long)iVar8 << 4;
        }
        plVar4 = (long *)(lVar9 + *(long *)(this + 8));
        uVar1 = *(uint *)(plVar4 + 1);
        if (uVar1 == (*(uint *)((long)plVar4 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar4,4);
          uVar1 = *(uint *)(plVar4 + 1);
        }
        *(uint *)(*plVar4 + (long)(int)uVar1 * 4) = uVar2;
        *(int *)(plVar4 + 1) = (int)plVar4[1] + 1;
      }
      uVar2 = uVar2 - 1;
      if (uVar2 == 5) break;
      lVar9 = *(long *)this;
    }
  }
  return;
}

