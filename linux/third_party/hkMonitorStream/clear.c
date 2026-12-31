// hkMonitorStream::clear()  Linux 0x10f97e0

/* hkMonitorStream::clear() */

void __thiscall hkMonitorStream::clear(hkMonitorStream *this)

{
  long lVar1;
  undefined8 *in_FS_OFFSET;
  
  lVar1 = *(long *)this;
  if ((lVar1 != 0) && (this[0x20] != (hkMonitorStream)0x0)) {
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x60) + 0x28))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x60),lVar1,*(long *)(this + 0x10) - lVar1);
  }
  this[0x20] = (hkMonitorStream)0x0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  return;
}

