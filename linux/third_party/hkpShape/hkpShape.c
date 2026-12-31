// hkpShape::hkpShape(hkFinishLoadedObjectFlag)  Linux 0x12138a0

/* hkpShape::hkpShape(hkFinishLoadedObjectFlag) */

void __thiscall hkpShape::hkpShape(hkpShape *this,int param_2)

{
  hkpShapeBase::hkpShapeBase();
  *(undefined ***)this = &PTR__hkpShape_019c1a90;
  if (param_2 == 0) {
    return;
  }
  afterReflectNew(this);
  return;
}

