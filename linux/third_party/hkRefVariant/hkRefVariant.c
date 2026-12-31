// hkRefVariant::hkRefVariant(void*, hkClass const*)  Linux 0x138ee90

/* hkRefVariant::hkRefVariant(void*, hkClass const*) */

void __thiscall hkRefVariant::hkRefVariant(hkRefVariant *this,void *param_1,hkClass *param_2)

{
  uint uVar1;
  bool bVar2;
  
  if ((param_1 != (void *)0x0) && (*(short *)((long)param_1 + 10) != 0)) {
    do {
      uVar1 = *(uint *)((long)param_1 + 8);
      LOCK();
      bVar2 = uVar1 == *(uint *)((long)param_1 + 8);
      if (bVar2) {
        *(uint *)((long)param_1 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar2);
  }
  *(void **)this = param_1;
  return;
}

