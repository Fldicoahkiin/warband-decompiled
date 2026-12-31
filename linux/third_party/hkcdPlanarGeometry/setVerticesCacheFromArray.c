// hkcdPlanarGeometry::setVerticesCacheFromArray(hkArray<hkVector4d, hkContainerHeapAllocator> const&)  Linux 0x112e460

/* hkcdPlanarGeometry::setVerticesCacheFromArray(hkArray<hkVector4d, hkContainerHeapAllocator>
   const&) */

void __thiscall
hkcdPlanarGeometry::setVerticesCacheFromArray(hkcdPlanarGeometry *this,hkArray *param_1)

{
  *(undefined4 *)(*(long *)(this + 0x28) + 0x18) = 0;
  hkArrayBase<hkVector4d>::_append
            ((hkArrayBase<hkVector4d> *)(*(long *)(this + 0x28) + 0x10),
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,*(hkVector4d **)param_1,
             *(int *)(param_1 + 8));
  return;
}

