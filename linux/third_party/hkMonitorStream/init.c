// hkMonitorStream::init()  Linux 0x1416830

/* hkMonitorStream::init() */

void hkMonitorStream::init(void)

{
  undefined8 *puVar1;
  undefined8 *in_FS_OFFSET;
  
  puVar1 = (undefined8 *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x60) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x60),0x28);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *(undefined1 *)(puVar1 + 4) = 0;
  *(undefined8 **)*in_FS_OFFSET = puVar1;
  *puVar1 = 0;
  return;
}

