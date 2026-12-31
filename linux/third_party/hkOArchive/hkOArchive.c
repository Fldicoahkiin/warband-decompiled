// hkOArchive::hkOArchive(hkStreamWriter*, hkBool)  Linux 0x10fa120

/* hkOArchive::hkOArchive(hkStreamWriter*, hkBool) */

uint __thiscall hkOArchive::hkOArchive(hkOArchive *this,long param_1,hkOArchive param_3)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  uVar2 = 0x196c170;
  *(undefined ***)this = &PTR__hkOArchive_0196c170;
  if ((param_1 != 0) && (*(short *)(param_1 + 10) != 0)) {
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
  *(long *)(this + 0x10) = param_1;
  this[0x18] = param_3;
  return uVar2;
}

