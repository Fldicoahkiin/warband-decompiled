// hkMonitorStream::quit()  Linux 0x10f9860

/* hkMonitorStream::quit() */

void hkMonitorStream::quit(void)

{
  undefined8 *puVar1;
  hkMonitorStream *this;
  undefined8 *in_FS_OFFSET;
  
  puVar1 = (undefined8 *)*in_FS_OFFSET;
  this = (hkMonitorStream *)*puVar1;
  clear(this);
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x60) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x60),this,0x28);
  *puVar1 = 0;
  return;
}

