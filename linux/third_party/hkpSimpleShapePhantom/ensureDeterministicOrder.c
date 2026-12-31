// hkpSimpleShapePhantom::ensureDeterministicOrder()  Linux 0x1262e00

/* hkpSimpleShapePhantom::ensureDeterministicOrder() */

void __thiscall hkpSimpleShapePhantom::ensureDeterministicOrder(hkpSimpleShapePhantom *this)

{
  if (this[0x1b0] == (hkpSimpleShapePhantom)0x0) {
    return;
  }
  if (1 < *(int *)(this + 0x1a8)) {
    hkAlgorithm::
    quickSortRecursive<hkpSimpleShapePhantom::CollisionDetail,hkpSimpleShapePhantom::OrderByUid>
              (*(undefined8 *)(this + 0x1a0),0,*(int *)(this + 0x1a8) + -1);
  }
  this[0x1b0] = (hkpSimpleShapePhantom)0x0;
  return;
}

