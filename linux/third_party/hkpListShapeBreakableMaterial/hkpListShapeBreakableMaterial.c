// hkpListShapeBreakableMaterial::hkpListShapeBreakableMaterial(hkArray<hkpBreakableMaterial*, hkContainerHeapAllocator> const&, float)  Linux 0x1291760

/* hkpListShapeBreakableMaterial::hkpListShapeBreakableMaterial(hkArray<hkpBreakableMaterial*,
   hkContainerHeapAllocator> const&, float) */

void __thiscall
hkpListShapeBreakableMaterial::hkpListShapeBreakableMaterial
          (hkpListShapeBreakableMaterial *this,hkArray *param_1,float param_2)

{
  hkpBreakableMultiMaterial::hkpBreakableMultiMaterial
            ((hkpBreakableMultiMaterial *)this,param_1,param_2);
  *(undefined ***)this = &PTR__hkpListShapeBreakableMaterial_019ccfd0;
  *(uint *)(this + 0x10) = *(uint *)(this + 0x10) & 0xffffff0f | 0x30;
  return;
}

