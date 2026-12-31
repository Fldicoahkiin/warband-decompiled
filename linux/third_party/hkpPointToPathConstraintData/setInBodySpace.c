// hkpPointToPathConstraintData::setInBodySpace(hkVector4f const&, hkVector4f const&, hkpParametricCurve*)  Linux 0x1246780

/* hkpPointToPathConstraintData::setInBodySpace(hkVector4f const&, hkVector4f const&,
   hkpParametricCurve*) */

void __thiscall
hkpPointToPathConstraintData::setInBodySpace
          (hkpPointToPathConstraintData *this,hkVector4f *param_1,hkVector4f *param_2,
          hkpParametricCurve *param_3)

{
  uint uVar1;
  long *plVar2;
  undefined8 uVar3;
  bool bVar4;
  
  if ((param_3 != (hkpParametricCurve *)0x0) && (*(short *)(param_3 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(param_3 + 8);
      LOCK();
      bVar4 = uVar1 == *(uint *)(param_3 + 8);
      if (bVar4) {
        *(uint *)(param_3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar4);
  }
  plVar2 = *(long **)(this + 0x40);
  if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar4 = uVar1 == *(uint *)(plVar2 + 1);
      if (bVar4) {
        *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar4);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
    }
  }
  *(hkpParametricCurve **)(this + 0x40) = param_3;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0x50) = 0x3f800000;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0x3f80000000000000;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x78) = 0x3f800000;
  *(undefined8 *)(this + 0x90) = 0x3f800000;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xa0) = 0x3f80000000000000;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xb8) = 0x3f800000;
  uVar3 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x80) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x88) = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(this + 0xc0) = *(undefined8 *)param_2;
  *(undefined8 *)(this + 200) = uVar3;
  return;
}

