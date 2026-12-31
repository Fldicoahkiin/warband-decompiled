// hkpStaticCompoundShape::hkpStaticCompoundShape(hkFinishLoadedObjectFlag)  Linux 0x12e9cd0

/* hkpStaticCompoundShape::hkpStaticCompoundShape(hkFinishLoadedObjectFlag) */

void __thiscall
hkpStaticCompoundShape::hkpStaticCompoundShape(hkpStaticCompoundShape *this,int param_2)

{
  hkpBvTreeShape::hkpBvTreeShape();
  *(undefined ***)this = &PTR__hkpStaticCompoundShape_019ce850;
  *(undefined ***)(this + 0x20) = &PTR__hkpStaticCompoundShape_019ce938;
  hkpShapeKeyTable::hkpShapeKeyTable((hkpShapeKeyTable *)(this + 0x50),param_2);
  if (param_2 == 0) {
    return;
  }
  afterReflectNew(this);
  return;
}

