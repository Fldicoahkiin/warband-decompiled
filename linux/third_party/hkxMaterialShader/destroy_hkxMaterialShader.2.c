// hkxMaterialShader::~hkxMaterialShader()  Linux 0x1341b00

/* hkxMaterialShader::~hkxMaterialShader() */

void __thiscall hkxMaterialShader::~hkxMaterialShader(hkxMaterialShader *this)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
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
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0x48;
  if (*(short *)(this + 10) != -1) {
    sVar1 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x01341bab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

