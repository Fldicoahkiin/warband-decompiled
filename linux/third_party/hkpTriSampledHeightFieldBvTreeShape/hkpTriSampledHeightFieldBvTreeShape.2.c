// hkpTriSampledHeightFieldBvTreeShape::hkpTriSampledHeightFieldBvTreeShape(hkFinishLoadedObjectFlag)  Linux 0x1220c10

/* hkpTriSampledHeightFieldBvTreeShape::hkpTriSampledHeightFieldBvTreeShape(hkFinishLoadedObjectFlag)
    */

void __thiscall
hkpTriSampledHeightFieldBvTreeShape::hkpTriSampledHeightFieldBvTreeShape
          (hkpTriSampledHeightFieldBvTreeShape *this,int param_2)

{
  hkpBvTreeShape::hkpBvTreeShape();
  *(undefined ***)this = &PTR__hkpTriSampledHeightFieldBvTreeShape_019c3270;
  *(undefined ***)(this + 0x20) = &PTR__hkpSingleShapeContainer_019c1eb0;
  if (param_2 == 0) {
    return;
  }
  afterReflectNew(this);
  return;
}

