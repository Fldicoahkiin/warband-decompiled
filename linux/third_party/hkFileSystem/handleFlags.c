// hkFileSystem::_handleFlags(hkStreamReader*, hkFileSystem::OpenFlags)  Linux 0x10f7610

/* hkFileSystem::_handleFlags(hkStreamReader*, hkFileSystem::OpenFlags) */

hkStreamReader * __thiscall
hkFileSystem::_handleFlags(undefined8 param_1_00,hkStreamReader *param_1,uint param_3)

{
  uint uVar1;
  hkBufferedStreamReader *this;
  undefined8 *in_FS_OFFSET;
  bool bVar2;
  
  if ((param_1 == (hkStreamReader *)0x0) || ((param_3 & 1) == 0)) {
    return param_1;
  }
  this = (hkBufferedStreamReader *)
         (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                   (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x38);
  hkBufferedStreamReader::hkBufferedStreamReader(this,param_1,0x4000);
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
      return (hkStreamReader *)this;
    }
  }
  return (hkStreamReader *)this;
}

