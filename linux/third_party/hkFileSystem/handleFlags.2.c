// hkFileSystem::_handleFlags(hkStreamWriter*, hkFileSystem::OpenFlags)  Linux 0x10f76c0

/* hkFileSystem::_handleFlags(hkStreamWriter*, hkFileSystem::OpenFlags) */

hkStreamWriter * __thiscall
hkFileSystem::_handleFlags(undefined8 param_1_00,hkStreamWriter *param_1,uint param_3)

{
  uint uVar1;
  hkBufferedStreamWriter *this;
  undefined8 *in_FS_OFFSET;
  bool bVar2;
  
  if ((param_1 == (hkStreamWriter *)0x0) || ((param_3 & 1) == 0)) {
    return param_1;
  }
  this = (hkBufferedStreamWriter *)
         (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                   (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
  hkBufferedStreamWriter::hkBufferedStreamWriter(this,param_1,0x1000);
  if (*(short *)(param_1 + 10) != 0) {
    do {
      uVar1 = *(uint *)(param_1 + 8);
      LOCK();
      bVar2 = uVar1 == *(uint *)(param_1 + 8);
      if (bVar2) {
        *(uint *)(param_1 + 8) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar2);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*(long *)param_1 + 0x20))(param_1);
      return (hkStreamWriter *)this;
    }
  }
  return (hkStreamWriter *)this;
}

