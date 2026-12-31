// hkpFixedBufferCdPointCollector::sortHits()  Linux 0x1204600

/* hkpFixedBufferCdPointCollector::sortHits() */

void __thiscall hkpFixedBufferCdPointCollector::sortHits(hkpFixedBufferCdPointCollector *this)

{
  if (1 < *(int *)(this + 0x1c)) {
    hkAlgorithm::quickSortRecursive<hkpRootCdPoint,hkAlgorithm::less<hkpRootCdPoint>>
              (*(undefined8 *)(this + 0x10),0,*(int *)(this + 0x1c) + -1);
  }
  return;
}

