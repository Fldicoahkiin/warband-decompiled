// hkpClosestCdPointCollector::reset()  Linux 0x122a0a0

/* hkpClosestCdPointCollector::reset() */

void __thiscall hkpClosestCdPointCollector::reset(hkpClosestCdPointCollector *this)

{
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 8) = 0x7f7fffee;
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(this + 0x20);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(this + 0x24);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(this + 0x28);
  *(undefined4 *)(this + 0x2c) = 0x7f7fffee;
  return;
}

