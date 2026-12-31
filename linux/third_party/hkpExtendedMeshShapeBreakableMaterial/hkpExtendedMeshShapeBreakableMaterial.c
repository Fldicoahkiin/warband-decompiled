// hkpExtendedMeshShapeBreakableMaterial::hkpExtendedMeshShapeBreakableMaterial(hkArray<hkpBreakableMaterial*, hkContainerHeapAllocator> const&, int, float)  Linux 0x128e7e0

/* hkpExtendedMeshShapeBreakableMaterial::hkpExtendedMeshShapeBreakableMaterial(hkArray<hkpBreakableMaterial*,
   hkContainerHeapAllocator> const&, int, float) */

void __thiscall
hkpExtendedMeshShapeBreakableMaterial::hkpExtendedMeshShapeBreakableMaterial
          (hkpExtendedMeshShapeBreakableMaterial *this,hkArray *param_1,int param_2,float param_3)

{
  hkpBreakableMultiMaterial::hkpBreakableMultiMaterial
            ((hkpBreakableMultiMaterial *)this,param_1,param_3);
  *(undefined ***)this = &PTR__hkpExtendedMeshShapeBreakableMaterial_019ccc70;
  *(uint *)(this + 0x10) =
       *(uint *)(this + 0x10) & 0xffff000f | (0x20U - param_2 & 0xff) << 8 | 0x40;
  return;
}

