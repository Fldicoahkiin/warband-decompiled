// hkMonitorStream::resize(int)  Linux 0x10f98d0

/* hkMonitorStream::resize(int) */

void __thiscall hkMonitorStream::resize(hkMonitorStream *this,int param_1)

{
  long lVar1;
  undefined8 *in_FS_OFFSET;
  int local_1c [3];
  
  if ((long)param_1 != *(long *)(this + 0x10) - *(long *)this) {
    clear(this);
    if (0 < param_1) {
      this[0x20] = (hkMonitorStream)0x1;
      local_1c[0] = param_1;
      lVar1 = (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x60) + 0x20))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x60),local_1c);
      *(long *)this = lVar1;
      *(long *)(this + 8) = lVar1;
      *(long *)(this + 0x10) = lVar1 + local_1c[0];
      *(long *)(this + 0x18) = lVar1 + local_1c[0] + -0x20;
    }
  }
  return;
}

