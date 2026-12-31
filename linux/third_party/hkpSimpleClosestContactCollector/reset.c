// hkpSimpleClosestContactCollector::reset()  Linux 0x1215f30

/* hkpSimpleClosestContactCollector::reset() */

void __thiscall hkpSimpleClosestContactCollector::reset(hkpSimpleClosestContactCollector *this)

{
  this[0xc] = (hkpSimpleClosestContactCollector)0x0;
  *(undefined4 *)(this + 8) = 0x7f7fffee;
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(this + 0x20);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(this + 0x24);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(this + 0x28);
  *(undefined4 *)(this + 0x2c) = 0x7f7fffee;
  return;
}

