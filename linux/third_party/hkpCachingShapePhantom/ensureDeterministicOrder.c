// hkpCachingShapePhantom::ensureDeterministicOrder()  Linux 0x1283f70

/* hkpCachingShapePhantom::ensureDeterministicOrder() */

void __thiscall hkpCachingShapePhantom::ensureDeterministicOrder(hkpCachingShapePhantom *this)

{
  if (this[0x1b0] == (hkpCachingShapePhantom)0x0) {
    return;
  }
  if (1 < *(int *)(this + 0x1a8)) {
    hkAlgorithm::
    quickSortRecursive<hkpCachingShapePhantom::CollisionDetail,hkpCachingShapePhantom::OrderByUid>
              (*(undefined8 *)(this + 0x1a0),0,*(int *)(this + 0x1a8) + -1);
  }
  this[0x1b0] = (hkpCachingShapePhantom)0x0;
  return;
}

