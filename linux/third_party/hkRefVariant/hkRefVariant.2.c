// hkRefVariant::hkRefVariant(hkVariant const&)  Linux 0x138eec0

/* hkRefVariant::hkRefVariant(hkVariant const&) */

void __thiscall hkRefVariant::hkRefVariant(hkRefVariant *this,hkVariant *param_1)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  
  lVar2 = *(long *)param_1;
  if ((lVar2 != 0) && (*(short *)(lVar2 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(lVar2 + 8);
      LOCK();
      bVar3 = uVar1 == *(uint *)(lVar2 + 8);
      if (bVar3) {
        *(uint *)(lVar2 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar3);
  }
  *(long *)this = lVar2;
  return;
}

