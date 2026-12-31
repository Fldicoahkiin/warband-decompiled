// hkpShapeCollection::hkpShapeCollection(hkcdShapeType::ShapeTypeEnum, hkpShapeCollection::CollectionType)  Linux 0x1214140

/* hkpShapeCollection::hkpShapeCollection(hkcdShapeType::ShapeTypeEnum,
   hkpShapeCollection::CollectionType) */

void __thiscall
hkpShapeCollection::hkpShapeCollection
          (hkpShapeCollection *this,hkpShapeCollection param_2,hkpShapeCollection param_3)

{
  *(undefined4 *)(this + 8) = 0xffff0001;
  this[0xc] = param_2;
  this[0xd] = (hkpShapeCollection)0x4;
  this[0xe] = (hkpShapeCollection)0x0;
  this[0xf] = (hkpShapeCollection)0x0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__hkpShapeCollection_019c1c50;
  *(undefined ***)(this + 0x18) = &PTR__hkpShapeCollection_019c1d10;
  this[0x20] = (hkpShapeCollection)0x0;
  this[0x21] = param_3;
  return;
}

