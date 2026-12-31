// hkgpConvexHull::build(hkStridedVertices const&, hkgpConvexHull::BuildConfig const&)  Linux 0x13b94c0

/* WARNING: Removing unreachable block (ram,0x013b95ba) */
/* hkgpConvexHull::build(hkStridedVertices const&, hkgpConvexHull::BuildConfig const&) */

ulong __thiscall
hkgpConvexHull::build(hkgpConvexHull *this,hkStridedVertices *param_1,BuildConfig *param_2)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  hkVector4f *phVar4;
  int iVar5;
  hkVector4f *phVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  hkVector4f *local_38;
  int local_30;
  int local_2c;
  
  phVar4 = *(hkVector4f **)param_1;
  if ((((ulong)phVar4 & 0xf) == 0) && (*(int *)(param_1 + 0xc) == 0x10)) {
    uVar2 = build(this,phVar4,*(int *)(param_1 + 8),param_2);
    return uVar2;
  }
  iVar1 = *(int *)(param_1 + 8);
  local_30 = 0;
  local_38 = (hkVector4f *)0x0;
  local_2c = -0x80000000;
  if (iVar1 < 1) {
LAB_013b9508:
    phVar4 = (hkVector4f *)0x0;
    if (iVar1 == 0) goto LAB_013b9514;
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
        auVar7._0_12_ = *(undefined1 (*) [12])phVar4;
        *(undefined1 (*) [16])(local_38 + lVar3) = auVar7;
        phVar6 = local_38 + lVar3;
        lVar3 = lVar3 + 0x10;
        auVar8._0_8_ = *(ulong *)phVar6 << 0x20;
        auVar8._8_8_ = *(ulong *)(phVar6 + 8) << 0x20 | *(ulong *)phVar6 >> 0x20;
        *(undefined1 (*) [16])phVar6 = auVar8 >> 0x20;
        phVar4 = phVar4 + *(int *)(param_1 + 0xc);
      } while (iVar5 < *(int *)(param_1 + 8));
      goto LAB_013b9508;
    }
  }
  phVar4 = local_38;
LAB_013b9514:
  local_30 = iVar1;
  uVar2 = build(this,phVar4,iVar1,param_2);
  local_30 = 0;
  if (-1 < local_2c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_38,local_2c << 4);
    uVar2 = uVar2 & 0xffffffff;
  }
  return uVar2;
}

