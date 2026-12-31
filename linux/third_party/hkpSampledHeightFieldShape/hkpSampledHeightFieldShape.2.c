// hkpSampledHeightFieldShape::hkpSampledHeightFieldShape(hkFinishLoadedObjectFlag)  Linux 0x1213030

/* hkpSampledHeightFieldShape::hkpSampledHeightFieldShape(hkFinishLoadedObjectFlag) */

void __thiscall
hkpSampledHeightFieldShape::hkpSampledHeightFieldShape(hkpSampledHeightFieldShape *this,int param_2)

{
  hkpShape::hkpShape();
  this[0xc] = (hkpSampledHeightFieldShape)0x1c;
  *(undefined ***)this = &PTR__hkpSampledHeightFieldShape_019c1950;
  if (param_2 == 0) {
    return;
  }
  afterReflectNew(this);
  return;
}

