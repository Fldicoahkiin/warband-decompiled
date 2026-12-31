// hkOstream::hkOstream(hkStreamWriter*)  Linux 0x10fb160

/* hkOstream::hkOstream(hkStreamWriter*) */

uint __thiscall hkOstream::hkOstream(hkOstream *this,hkStreamWriter *param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  uVar2 = 0x196c1d0;
  *(undefined ***)this = &PTR__hkOstream_0196c1d0;
  if ((param_1 != (hkStreamWriter *)0x0) && (*(short *)(param_1 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(param_1 + 8);
      LOCK();
      uVar2 = *(uint *)(param_1 + 8);
      bVar3 = uVar1 == uVar2;
      if (bVar3) {
        *(uint *)(param_1 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        uVar2 = uVar1;
      }
      UNLOCK();
    } while (!bVar3);
  }
  *(hkStreamWriter **)(this + 0x10) = param_1;
  return uVar2;
}

