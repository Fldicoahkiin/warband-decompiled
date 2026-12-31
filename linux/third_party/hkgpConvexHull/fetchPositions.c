// hkgpConvexHull::fetchPositions(hkgpConvexHull::Inputs, hkArray<hkVector4f, hkContainerHeapAllocator>&) const  Linux 0x13bb660

/* WARNING: Removing unreachable block (ram,0x013bb6ce) */
/* hkgpConvexHull::fetchPositions(hkgpConvexHull::Inputs, hkArray<hkVector4f,
   hkContainerHeapAllocator>&) const */

void __thiscall hkgpConvexHull::fetchPositions(hkgpConvexHull *this,int param_2,hkArray *param_3)

{
  undefined1 (*pauVar1) [12];
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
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
  int iVar16;
  
  if (param_2 == 0) {
    hkgpConvexHullImpl::fetchWorldPositions<hkgpConvexHullImpl::PositionAsSource>
              (*(hkgpConvexHullImpl **)(this + 0x10),param_3);
    return;
  }
  lVar4 = *(long *)(this + 0x10);
  iVar2 = *(int *)(param_3 + 8);
  iVar3 = *(int *)(lVar4 + 0x38);
  iVar15 = iVar3 + iVar2;
  if ((int)(*(uint *)(param_3 + 0xc) & 0x3fffffff) < iVar15) {
    iVar16 = (*(uint *)(param_3 + 0xc) & 0x3fffffff) * 2;
    if (iVar16 < iVar15) {
      iVar16 = iVar15;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,iVar16,0x10);
    iVar15 = *(int *)(param_3 + 8) + iVar3;
  }
  *(int *)(param_3 + 8) = iVar15;
  pfVar14 = (float *)((long)iVar2 * 0x10 + *(long *)param_3);
  for (puVar5 = *(undefined8 **)(lVar4 + 0x30); puVar5 != (undefined8 *)0x0;
      puVar5 = (undefined8 *)*puVar5) {
    pauVar1 = (undefined1 (*) [12])(puVar5 + 4);
    uVar6 = *(undefined8 *)*pauVar1;
    auVar7 = *pauVar1;
    fVar8 = *(float *)(lVar4 + 0x134);
    fVar9 = *(float *)(lVar4 + 0x138);
    fVar10 = *(float *)(lVar4 + 0x13c);
    fVar11 = *(float *)(lVar4 + 0x114);
    fVar12 = *(float *)(lVar4 + 0x118);
    fVar13 = *(float *)(lVar4 + 0x11c);
    *pfVar14 = (float)*(int *)*pauVar1 * *(float *)(lVar4 + 0x130) + *(float *)(lVar4 + 0x110);
    pfVar14[1] = (float)(int)((ulong)uVar6 >> 0x20) * fVar8 + fVar11;
    pfVar14[2] = (float)auVar7._8_4_ * fVar9 + fVar12;
    pfVar14[3] = fVar10 * 0.0 + fVar13;
    pfVar14 = pfVar14 + 4;
  }
  return;
}

