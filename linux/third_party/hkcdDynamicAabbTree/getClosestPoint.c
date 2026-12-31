// hkcdDynamicAabbTree::getClosestPoint(hkVector4f const&, hkSimdFloat32 const&, hkVector4f&) const  Linux 0x1176dc0

/* hkcdDynamicAabbTree::getClosestPoint(hkVector4f const&, hkSimdFloat32 const&, hkVector4f&) const
    */

void __thiscall
hkcdDynamicAabbTree::getClosestPoint
          (hkcdDynamicAabbTree *this,hkVector4f *param_1,hkSimdFloat32 *param_2,hkVector4f *param_3)

{
  hkcdAabbTree_getClosestPoint<hkcdDynamicTree::DefaultTree48Storage>
            (*(void **)(this + 0x10),param_1,param_2,(ClosestPointCollector *)0x0,param_3);
  return;
}

