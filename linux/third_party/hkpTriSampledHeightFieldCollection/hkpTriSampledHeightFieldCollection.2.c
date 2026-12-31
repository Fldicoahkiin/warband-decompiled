// hkpTriSampledHeightFieldCollection::hkpTriSampledHeightFieldCollection(hkFinishLoadedObjectFlag)  Linux 0x1221a30

/* hkpTriSampledHeightFieldCollection::hkpTriSampledHeightFieldCollection(hkFinishLoadedObjectFlag)
    */

void __thiscall
hkpTriSampledHeightFieldCollection::hkpTriSampledHeightFieldCollection
          (hkpTriSampledHeightFieldCollection *this,int param_2)

{
  hkpShapeCollection::hkpShapeCollection();
  *(undefined ***)this = &PTR__hkpTriSampledHeightFieldCollection_019c3370;
  *(undefined ***)(this + 0x18) = &PTR__hkpTriSampledHeightFieldCollection_019c3450;
  if (param_2 == 0) {
    return;
  }
  afterReflectNew(this);
  return;
}

