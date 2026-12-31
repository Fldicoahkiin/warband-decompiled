// hkErrStream::hkErrStream(void*, int)  Linux 0x10f6d30

/* hkErrStream::hkErrStream(void*, int) */

ulong __thiscall hkErrStream::hkErrStream(hkErrStream *this,void *param_1,int param_2)

{
  hkBufferedStreamWriter *phVar1;
  uint uVar2;
  uint uVar3;
  hkBufferedStreamWriter *phVar4;
  ulong uVar5;
  bool bVar6;
  
  hkOstream::hkOstream((hkOstream *)this,(hkStreamWriter *)0x0);
  *(undefined ***)this = &PTR__hkErrStream_0196b9d0;
  phVar1 = (hkBufferedStreamWriter *)((long)param_1 + (long)param_2 + -0x30);
  uVar5 = hkBufferedStreamWriter::hkBufferedStreamWriter(phVar1,param_1,param_2 + -0x30,1);
  phVar4 = *(hkBufferedStreamWriter **)(this + 0x10);
  if (((phVar4 != (hkBufferedStreamWriter *)0x0) && (phVar1 != phVar4)) &&
     (*(short *)(phVar4 + 10) != 0)) {
    do {
      uVar3 = *(uint *)(phVar4 + 8);
      LOCK();
      uVar2 = *(uint *)(phVar4 + 8);
      bVar6 = uVar3 == uVar2;
      if (bVar6) {
        *(uint *)(phVar4 + 8) = uVar3 - 1 & 0xffff | uVar3 & 0xffff0000;
        uVar2 = uVar3;
      }
      uVar5 = (ulong)uVar2;
      UNLOCK();
    } while (!bVar6);
    if ((short)(uVar3 - 1) == 0) {
      uVar5 = (**(code **)(*(long *)phVar4 + 0x20))();
    }
  }
  *(hkBufferedStreamWriter **)(this + 0x10) = phVar1;
  return uVar5;
}

