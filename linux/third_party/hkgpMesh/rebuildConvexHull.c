// hkgpMesh::rebuildConvexHull()  Linux 0x13daa00

/* hkgpMesh::rebuildConvexHull() */

undefined8 __thiscall hkgpMesh::rebuildConvexHull(hkgpMesh *this)

{
  int iVar1;
  hkgpConvexHull *this_00;
  undefined8 uVar2;
  undefined8 *in_FS_OFFSET;
  BuildConfig aBStack_38 [9];
  undefined1 local_2f;
  undefined1 local_2e;
  hkVector4f *local_28;
  int local_20;
  int local_1c;
  
  uVar2 = 1;
  invalidateConvexHull(this);
  if (3 < *(int *)(this + 0x20)) {
    hkgpConvexHull::BuildConfig::BuildConfig(aBStack_38);
    local_2f = 1;
    local_2e = 1;
    this_00 = (hkgpConvexHull *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x28);
    hkgpConvexHull::hkgpConvexHull(this_00);
    *(hkgpConvexHull **)(this + 0x80) = this_00;
    local_28 = (hkVector4f *)0x0;
    local_20 = 0;
    local_1c = -0x80000000;
    fetchPositions(this,(hkArray *)&local_28);
    hkgpConvexHull::build(*(hkgpConvexHull **)(this + 0x80),local_28,local_20,aBStack_38);
    iVar1 = hkgpConvexHull::getDimensions(*(hkgpConvexHull **)(this + 0x80));
    if (iVar1 == 3) {
      hkArray<hkVector4f,hkContainerHeapAllocator>::clearAndDeallocate
                ((hkArray<hkVector4f,hkContainerHeapAllocator> *)&local_28);
    }
    else {
      if (*(long **)(this + 0x80) != (long *)0x0) {
        (**(code **)(**(long **)(this + 0x80) + 8))();
      }
      local_20 = 0;
      *(undefined8 *)(this + 0x80) = 0;
      if (-1 < local_1c) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_28,local_1c << 4);
      }
      uVar2 = 0;
    }
  }
  return uVar2;
}

