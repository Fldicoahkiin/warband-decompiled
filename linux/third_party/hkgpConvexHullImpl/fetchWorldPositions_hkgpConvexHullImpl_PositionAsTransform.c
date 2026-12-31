// void hkgpConvexHullImpl::fetchWorldPositions<hkgpConvexHullImpl::PositionAsTransform>(hkArray<hkVector4f, hkContainerHeapAllocator>&) const  Linux 0x13c54a0

/* WARNING: Removing unreachable block (ram,0x013c5526) */
/* void 
   hkgpConvexHullImpl::fetchWorldPositions<hkgpConvexHullImpl::PositionAsTransform>(hkArray<hkVector4f,
   hkContainerHeapAllocator>&) const */

void __thiscall
hkgpConvexHullImpl::fetchWorldPositions<hkgpConvexHullImpl::PositionAsTransform>
          (hkgpConvexHullImpl *this,hkArray *param_1)

{
  undefined1 (*pauVar1) [12];
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 uVar6;
  undefined1 auVar7 [12];
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float *pfVar14;
  int iVar15;
  
  iVar2 = *(int *)(this + 0x38);
  iVar3 = *(int *)(param_1 + 8);
  iVar15 = iVar2 + iVar3;
  if ((int)(*(uint *)(param_1 + 0xc) & 0x3fffffff) < iVar15) {
    iVar5 = (*(uint *)(param_1 + 0xc) & 0x3fffffff) * 2;
    if (iVar15 <= iVar5) {
      iVar15 = iVar5;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,iVar15,0x10);
    iVar15 = *(int *)(param_1 + 8) + iVar2;
  }
  *(int *)(param_1 + 8) = iVar15;
  pfVar14 = (float *)((long)iVar3 * 0x10 + *(long *)param_1);
  for (puVar4 = *(undefined8 **)(this + 0x30); puVar4 != (undefined8 *)0x0;
      puVar4 = (undefined8 *)*puVar4) {
    pauVar1 = (undefined1 (*) [12])(puVar4 + 4);
    uVar6 = *(undefined8 *)*pauVar1;
    auVar7 = *pauVar1;
    fVar8 = *(float *)(this + 0x134);
    fVar9 = *(float *)(this + 0x138);
    fVar10 = *(float *)(this + 0x13c);
    fVar11 = *(float *)(this + 0x114);
    fVar12 = *(float *)(this + 0x118);
    fVar13 = *(float *)(this + 0x11c);
    *pfVar14 = (float)*(int *)*pauVar1 * *(float *)(this + 0x130) + *(float *)(this + 0x110);
    pfVar14[1] = (float)(int)((ulong)uVar6 >> 0x20) * fVar8 + fVar11;
    pfVar14[2] = (float)auVar7._8_4_ * fVar9 + fVar12;
    pfVar14[3] = fVar10 * 0.0 + fVar13;
    pfVar14 = pfVar14 + 4;
  }
  return;
}

