// hkcdDynamicAabbTree::getClosestPoint(hkVector4f const&, hkSimdFloat32 const&, hkcdAabbTreeQueries::ClosestPointCollector*, hkVector4f&) const  Linux 0x1176dd0

/* hkcdDynamicAabbTree::getClosestPoint(hkVector4f const&, hkSimdFloat32 const&,
   hkcdAabbTreeQueries::ClosestPointCollector*, hkVector4f&) const */

void __thiscall
hkcdDynamicAabbTree::getClosestPoint
          (hkcdDynamicAabbTree *this,hkVector4f *param_1,hkSimdFloat32 *param_2,
          ClosestPointCollector *param_3,hkVector4f *param_4)

{
  hkcdAabbTree_getClosestPoint<hkcdDynamicTree::DefaultTree48Storage>
            (*(void **)(this + 0x10),param_1,param_2,param_3,param_4);
  return;
}

