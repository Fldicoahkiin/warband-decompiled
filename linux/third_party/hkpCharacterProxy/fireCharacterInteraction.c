// hkpCharacterProxy::fireCharacterInteraction(hkpCharacterProxy*, hkContactPoint const&)  Linux 0x131ae60

/* hkpCharacterProxy::fireCharacterInteraction(hkpCharacterProxy*, hkContactPoint const&) */

void __thiscall
hkpCharacterProxy::fireCharacterInteraction
          (hkpCharacterProxy *this,hkpCharacterProxy *param_1,hkContactPoint *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  long lVar3;
  
  uVar2 = *(int *)(this + 0xd0) - 1;
  if (-1 < (int)uVar2) {
    lVar3 = (long)(int)uVar2 * 8;
    do {
      puVar1 = (undefined8 *)(*(long *)(this + 200) + lVar3);
      lVar3 = lVar3 + -8;
      (**(code **)(*(long *)*puVar1 + 0x28))((long *)*puVar1,this,param_1,param_2);
    } while (lVar3 != ((long)(int)uVar2 - (ulong)uVar2) * 8 + -8);
  }
  return;
}

