// hkcdPlanarGeometryPredicates::OrientationCacheBase<12>::OrientationCacheBase()  Linux 0x1136970

/* hkcdPlanarGeometryPredicates::OrientationCacheBase<12>::OrientationCacheBase() */

void __thiscall
hkcdPlanarGeometryPredicates::OrientationCacheBase<12>::OrientationCacheBase
          (OrientationCacheBase<12> *this)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0x80000000;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0x127409f0466f45d;
  *(undefined8 *)(this + 0x18) = 0x3204b2f04f9ffb7;
  *(undefined4 *)(this + 0x24) = 0;
  local_18 = 0xffffffff;
  uStack_14 = 0xffffffff;
  uStack_10 = 0xffffffff;
  uStack_c = 0xffffffff;
  hkArrayBase<hkIntVector>::_setSize
            ((hkArrayBase<hkIntVector> *)this,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,0x1000,(hkIntVector *)&local_18
            );
  return;
}

