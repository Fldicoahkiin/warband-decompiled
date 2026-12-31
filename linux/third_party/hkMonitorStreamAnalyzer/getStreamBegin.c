// hkMonitorStreamAnalyzer::getStreamBegin()  Linux 0x1114d50

/* hkMonitorStreamAnalyzer::getStreamBegin() */

undefined8 __thiscall hkMonitorStreamAnalyzer::getStreamBegin(hkMonitorStreamAnalyzer *this)

{
  if (*(int *)(this + 0x18) == 0) {
    return 0;
  }
  return *(undefined8 *)(this + 0x10);
}

