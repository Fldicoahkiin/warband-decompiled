// hkOArchive::hkOArchive(void*, int, hkBool)  Linux 0x10fa210

/* hkOArchive::hkOArchive(void*, int, hkBool) */

ulong __thiscall
hkOArchive::hkOArchive(hkOArchive *this,undefined8 param_1,undefined4 param_2,hkOArchive param_4)

{
  uint uVar1;
  uint uVar2;
  hkBufferedStreamWriter *phVar3;
  hkBufferedStreamWriter *phVar4;
  ulong uVar5;
  undefined8 *in_FS_OFFSET;
  bool bVar6;
  
  this[0x18] = param_4;
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__hkOArchive_0196c170;
  phVar4 = (hkBufferedStreamWriter *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
  uVar5 = hkBufferedStreamWriter::hkBufferedStreamWriter(phVar4,param_1,param_2,0);
  phVar3 = *(hkBufferedStreamWriter **)(this + 0x10);
  if (((phVar3 != (hkBufferedStreamWriter *)0x0) && (phVar4 != phVar3)) &&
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
      *(hkBufferedStreamWriter **)(this + 0x10) = phVar4;
      return uVar5;
    }
  }
  *(hkBufferedStreamWriter **)(this + 0x10) = phVar4;
  return uVar5;
}

