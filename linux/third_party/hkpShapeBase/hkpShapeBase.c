// hkpShapeBase::hkpShapeBase(hkFinishLoadedObjectFlag)  Linux 0x1213a10

/* hkpShapeBase::hkpShapeBase(hkFinishLoadedObjectFlag) */

void __thiscall hkpShapeBase::hkpShapeBase(hkpShapeBase *this,int param_2)

{
  hkcdShape::hkcdShape();
  *(undefined ***)this = &PTR__hkpShapeBase_019c1b70;
  if (param_2 == 0) {
    return;
  }
  afterReflectNew(this);
  return;
}

