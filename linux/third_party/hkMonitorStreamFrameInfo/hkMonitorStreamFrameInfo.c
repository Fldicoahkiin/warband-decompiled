// hkMonitorStreamFrameInfo::hkMonitorStreamFrameInfo()  Linux 0x1115060

/* hkMonitorStreamFrameInfo::hkMonitorStreamFrameInfo() */

void __thiscall hkMonitorStreamFrameInfo::hkMonitorStreamFrameInfo(hkMonitorStreamFrameInfo *this)

{
  hkStringPtr::hkStringPtr((hkStringPtr *)this,"Unknown Heading");
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 1;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0x3f800000;
  *(undefined4 *)(this + 0x18) = 0x3f800000;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  return;
}

