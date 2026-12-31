// hkpSimpleBreakableMaterial::hkpSimpleBreakableMaterial(hkpSimpleBreakableMaterial const&)  Linux 0x1295d70

/* hkpSimpleBreakableMaterial::hkpSimpleBreakableMaterial(hkpSimpleBreakableMaterial const&) */

void __thiscall
hkpSimpleBreakableMaterial::hkpSimpleBreakableMaterial
          (hkpSimpleBreakableMaterial *this,hkpSimpleBreakableMaterial *param_1)

{
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined ***)this = &PTR__hkpBreakableMaterial_019cdd70;
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
  *(undefined ***)this = &PTR__hkpSimpleBreakableMaterial_019cd870;
  return;
}

