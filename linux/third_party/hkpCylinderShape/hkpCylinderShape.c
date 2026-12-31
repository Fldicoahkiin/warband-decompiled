// hkpCylinderShape::hkpCylinderShape(hkFinishLoadedObjectFlag)  Linux 0x1232ec0

/* hkpCylinderShape::hkpCylinderShape(hkFinishLoadedObjectFlag) */

void __thiscall hkpCylinderShape::hkpCylinderShape(hkpCylinderShape *this,int param_2)

{
  hkpConvexShape::hkpConvexShape();
  *(undefined ***)this = &PTR__hkpCylinderShape_019c41d0;
  if (param_2 == 0) {
    return;
  }
  afterReflectNew(this);
  return;
}

