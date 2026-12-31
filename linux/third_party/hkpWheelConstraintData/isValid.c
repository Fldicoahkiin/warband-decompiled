// hkpWheelConstraintData::isValid() const  Linux 0x1248f60

/* hkpWheelConstraintData::isValid() const */

bool __thiscall hkpWheelConstraintData::isValid(hkpWheelConstraintData *this)

{
  char cVar1;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  local_88 = *(undefined8 *)(this + 0x100);
  uStack_80 = *(undefined8 *)(this + 0x108);
  local_78 = *(undefined8 *)(this + 0x110);
  uStack_70 = *(undefined8 *)(this + 0x118);
  local_48 = *(undefined8 *)(this + 0x130);
  uStack_40 = *(undefined8 *)(this + 0x138);
  local_68 = *(undefined8 *)(this + 0x120);
  uStack_60 = *(undefined8 *)(this + 0x128);
  local_38 = *(undefined8 *)(this + 0x140);
  uStack_30 = *(undefined8 *)(this + 0x148);
  local_28 = *(undefined8 *)(this + 0x150);
  uStack_20 = *(undefined8 *)(this + 0x158);
  local_58 = 0;
  uStack_50 = 0;
  local_18 = 0;
  uStack_10 = 0;
  cVar1 = hkRotationf::isOrthonormal((hkRotationf *)(this + 0x30),1e-05);
  if (cVar1 != '\0') {
    cVar1 = hkRotationf::isOrthonormal((hkRotationf *)(this + 0x70),1e-05);
    if (((cVar1 != '\0') &&
        (cVar1 = hkRotationf::isOrthonormal((hkRotationf *)&local_88,1e-05), cVar1 != '\0')) &&
       (cVar1 = hkRotationf::isOrthonormal((hkRotationf *)&local_48,1e-05), cVar1 != '\0')) {
      return *(float *)(this + 0xb4) <= *(float *)(this + 0xb8);
    }
  }
  return false;
}

