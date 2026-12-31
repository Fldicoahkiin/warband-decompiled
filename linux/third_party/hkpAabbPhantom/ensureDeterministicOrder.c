// hkpAabbPhantom::ensureDeterministicOrder()  Linux 0x127f730

/* hkpAabbPhantom::ensureDeterministicOrder() */

void __thiscall hkpAabbPhantom::ensureDeterministicOrder(hkpAabbPhantom *this)

{
  if (this[0x120] == (hkpAabbPhantom)0x0) {
    return;
  }
  if (1 < *(int *)(this + 0x118)) {
    hkAlgorithm::quickSortRecursive<hkpCollidable*,hkpAabbPhantom::OrderByUid>
              (*(undefined8 *)(this + 0x110),0,*(int *)(this + 0x118) + -1);
  }
  this[0x120] = (hkpAabbPhantom)0x0;
  return;
}

