// hkpBvTreeShape::hkpBvTreeShape(hkFinishLoadedObjectFlag)  Linux 0x1229ef0

/* hkpBvTreeShape::hkpBvTreeShape(hkFinishLoadedObjectFlag) */

void __thiscall hkpBvTreeShape::hkpBvTreeShape(hkpBvTreeShape *this,int param_2)

{
  hkpShape::hkpShape();
  *(undefined ***)this = &PTR__hkpBvTreeShape_019c3690;
  if (param_2 == 0) {
    return;
  }
  afterReflectNew(this);
  return;
}

