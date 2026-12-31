// hkgpConvexHull::buildPlanar(hkStridedVertices const&, hkVector4f const&, hkgpConvexHull::BuildConfig const&)  Linux 0x13b9660

/* WARNING: Removing unreachable block (ram,0x013b9762) */
/* hkgpConvexHull::buildPlanar(hkStridedVertices const&, hkVector4f const&,
   hkgpConvexHull::BuildConfig const&) */

ulong __thiscall
hkgpConvexHull::buildPlanar
          (hkgpConvexHull *this,hkStridedVertices *param_1,hkVector4f *param_2,BuildConfig *param_3)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  undefined1 (*pauVar4) [12];
  int iVar5;
  hkVector4f *phVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  hkVector4f *local_38;
  int local_30;
  int local_2c;
  
  if (*(int *)(param_1 + 0xc) == 0x10) {
    uVar2 = buildPlanar(this,*(hkVector4f **)param_1,*(int *)(param_1 + 8),param_2,param_3);
    return uVar2;
  }
  iVar1 = *(int *)(param_1 + 8);
  local_38 = (hkVector4f *)0x0;
  pauVar4 = *(undefined1 (**) [12])param_1;
  local_30 = 0;
  local_2c = -0x80000000;
  if (iVar1 < 1) {
LAB_013b96ac:
    phVar6 = (hkVector4f *)0x0;
    if (iVar1 == 0) goto LAB_013b96b8;
  }
  else {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_38,iVar1,0x10);
    if (0 < *(int *)(param_1 + 8)) {
      lVar3 = 0;
      iVar5 = 0;
      do {
        iVar5 = iVar5 + 1;
        auVar7._12_4_ = 0;
        auVar7._0_12_ = *pauVar4;
        *(undefined1 (*) [16])(local_38 + lVar3) = auVar7;
        phVar6 = local_38 + lVar3;
        lVar3 = lVar3 + 0x10;
        auVar8._0_8_ = *(ulong *)phVar6 << 0x20;
        auVar8._8_8_ = *(ulong *)(phVar6 + 8) << 0x20 | *(ulong *)phVar6 >> 0x20;
        *(undefined1 (*) [16])phVar6 = auVar8 >> 0x20;
        pauVar4 = (undefined1 (*) [12])(*pauVar4 + *(int *)(param_1 + 0xc));
      } while (iVar5 < *(int *)(param_1 + 8));
      goto LAB_013b96ac;
    }
  }
  phVar6 = local_38;
LAB_013b96b8:
  local_30 = iVar1;
  uVar2 = buildPlanar(this,phVar6,iVar1,param_2,param_3);
  local_30 = 0;
  if (-1 < local_2c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_38,local_2c << 4);
    uVar2 = uVar2 & 0xffffffff;
  }
  return uVar2;
}

