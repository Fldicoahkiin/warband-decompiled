// hkpConvexPieceMeshShape::hkpConvexPieceMeshShape(hkFinishLoadedObjectFlag)  Linux 0x122e6a0

/* hkpConvexPieceMeshShape::hkpConvexPieceMeshShape(hkFinishLoadedObjectFlag) */

void __thiscall
hkpConvexPieceMeshShape::hkpConvexPieceMeshShape(hkpConvexPieceMeshShape *this,int param_2)

{
  hkpShapeCollection::hkpShapeCollection();
  *(undefined ***)this = &PTR__hkpConvexPieceMeshShape_019c3cf0;
  *(undefined ***)(this + 0x18) = &PTR__hkpConvexPieceMeshShape_019c3dd0;
  if (param_2 == 0) {
    return;
  }
  afterReflectNew(this);
  return;
}

