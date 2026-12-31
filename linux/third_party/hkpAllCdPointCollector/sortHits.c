// hkpAllCdPointCollector::sortHits()  Linux 0x11e8080

/* hkpAllCdPointCollector::sortHits() */

void __thiscall hkpAllCdPointCollector::sortHits(hkpAllCdPointCollector *this)

{
  if (1 < *(int *)(this + 0x18)) {
    hkAlgorithm::quickSortRecursive<hkpRootCdPoint,hkAlgorithm::less<hkpRootCdPoint>>
              (*(undefined8 *)(this + 0x10),0,*(int *)(this + 0x18) + -1);
  }
  return;
}

