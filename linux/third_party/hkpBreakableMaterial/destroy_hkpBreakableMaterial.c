// hkpBreakableMaterial::~hkpBreakableMaterial()  Linux 0x129a220

/* hkpBreakableMaterial::~hkpBreakableMaterial() */

void __thiscall hkpBreakableMaterial::~hkpBreakableMaterial(hkpBreakableMaterial *this)

{
  hkRefCountedProperties *this_00;
  undefined8 *in_FS_OFFSET;
  
  this_00 = *(hkRefCountedProperties **)(this + 0x18);
  *(undefined ***)this = &PTR__hkpBreakableMaterial_019cdd70;
  if ((this_00 != (hkRefCountedProperties *)0x0) && (*(short *)(this + 10) != 0)) {
    hkRefCountedProperties::~hkRefCountedProperties(this_00);
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this_00,0x10);
  }
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

