// hkxMaterialShader::~hkxMaterialShader()  Linux 0x1341a80

/* hkxMaterialShader::~hkxMaterialShader() */

void __thiscall hkxMaterialShader::~hkxMaterialShader(hkxMaterialShader *this)

{
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined ***)this = &PTR__hkxMaterialShader_019d45f0;
  if (-1 < (int)*(uint *)(this + 0x44)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x38),
               *(uint *)(this + 0x44) & 0x3fffffff);
  }
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x44) = 0x80000000;
  hkStringPtr::~hkStringPtr((hkStringPtr *)(this + 0x30));
  hkStringPtr::~hkStringPtr((hkStringPtr *)(this + 0x28));
  hkStringPtr::~hkStringPtr((hkStringPtr *)(this + 0x20));
  hkStringPtr::~hkStringPtr((hkStringPtr *)(this + 0x10));
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

