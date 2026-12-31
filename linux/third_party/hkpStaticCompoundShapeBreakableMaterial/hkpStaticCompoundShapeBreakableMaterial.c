// hkpStaticCompoundShapeBreakableMaterial::hkpStaticCompoundShapeBreakableMaterial(hkArray<hkpBreakableMaterial*, hkContainerHeapAllocator> const&, float)  Linux 0x1295970

/* hkpStaticCompoundShapeBreakableMaterial::hkpStaticCompoundShapeBreakableMaterial(hkArray<hkpBreakableMaterial*,
   hkContainerHeapAllocator> const&, float) */

void __thiscall
hkpStaticCompoundShapeBreakableMaterial::hkpStaticCompoundShapeBreakableMaterial
          (hkpStaticCompoundShapeBreakableMaterial *this,hkArray *param_1,float param_2)

{
  hkpBreakableMultiMaterial::hkpBreakableMultiMaterial
            ((hkpBreakableMultiMaterial *)this,param_1,param_2);
  *(undefined ***)this = &PTR__hkpStaticCompoundShapeBreakableMaterial_019cd7b0;
  *(uint *)(this + 0x10) = *(uint *)(this + 0x10) & 0xffffff0f | 0x20;
  return;
}

