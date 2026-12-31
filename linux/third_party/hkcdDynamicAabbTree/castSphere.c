// hkcdDynamicAabbTree::castSphere(hkVector4f const&, hkVector4f const&, hkSimdFloat32 const&, hkcdAabbTreeQueries::RaycastCollector*) const  Linux 0x1176af0

/* hkcdDynamicAabbTree::castSphere(hkVector4f const&, hkVector4f const&, hkSimdFloat32 const&,
   hkcdAabbTreeQueries::RaycastCollector*) const */

void __thiscall
hkcdDynamicAabbTree::castSphere
          (hkcdDynamicAabbTree *this,hkVector4f *param_1,hkVector4f *param_2,hkSimdFloat32 *param_3,
          RaycastCollector *param_4)

{
  hkcdAabbTree_castSphere<hkcdDynamicTree::DefaultTree48Storage>
            (*(void **)(this + 0x10),param_1,param_2,param_3,param_4);
  return;
}

