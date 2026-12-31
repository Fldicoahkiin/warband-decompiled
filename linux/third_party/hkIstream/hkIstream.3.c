// hkIstream::hkIstream(void const*, int)  Linux 0x13817b0

/* hkIstream::hkIstream(void const*, int) */

ulong __thiscall hkIstream::hkIstream(hkIstream *this,void *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  hkMemoryStreamReader *phVar3;
  hkMemoryStreamReader *phVar4;
  ulong uVar5;
  undefined8 *in_FS_OFFSET;
  bool bVar6;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__hkIstream_019d9950;
  phVar4 = (hkMemoryStreamReader *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x28);
  uVar5 = hkMemoryStreamReader::hkMemoryStreamReader(phVar4,param_1,param_2,2);
  phVar3 = *(hkMemoryStreamReader **)(this + 0x10);
  if (((phVar3 != (hkMemoryStreamReader *)0x0) && (phVar4 != phVar3)) &&
     (*(short *)(phVar3 + 10) != 0)) {
    do {
      uVar2 = *(uint *)(phVar3 + 8);
      LOCK();
      uVar1 = *(uint *)(phVar3 + 8);
      bVar6 = uVar2 == uVar1;
      if (bVar6) {
        *(uint *)(phVar3 + 8) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
        uVar1 = uVar2;
      }
      uVar5 = (ulong)uVar1;
      UNLOCK();
    } while (!bVar6);
    if ((short)(uVar2 - 1) == 0) {
      uVar5 = (**(code **)(*(long *)phVar3 + 0x20))();
      *(hkMemoryStreamReader **)(this + 0x10) = phVar4;
      return uVar5;
    }
  }
  *(hkMemoryStreamReader **)(this + 0x10) = phVar4;
  return uVar5;
}

