// hkpConstraintConstructionKit::begin(hkpGenericConstraintData*)  Linux 0x129a340

/* hkpConstraintConstructionKit::begin(hkpGenericConstraintData*) */

void __thiscall
hkpConstraintConstructionKit::begin
          (hkpConstraintConstructionKit *this,hkpGenericConstraintData *param_1)

{
  undefined8 uVar1;
  
  uVar1 = hkpGenericConstraintData::getScheme(param_1);
  *(hkpGenericConstraintData **)this = param_1;
  *(undefined8 *)(this + 8) = uVar1;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  this[0x18] = (hkpConstraintConstructionKit)0x0;
  this[0x19] = (hkpConstraintConstructionKit)0x0;
  this[0x1a] = (hkpConstraintConstructionKit)0x0;
  this[0x1b] = (hkpConstraintConstructionKit)0x0;
  this[0x1c] = (hkpConstraintConstructionKit)0x0;
  this[0x1d] = (hkpConstraintConstructionKit)0x0;
  this[0x20] = (hkpConstraintConstructionKit)0x0;
  this[0x21] = (hkpConstraintConstructionKit)0x0;
  this[0x1e] = (hkpConstraintConstructionKit)0x0;
  this[0x1f] = (hkpConstraintConstructionKit)0x0;
  return;
}

