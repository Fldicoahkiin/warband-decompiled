// hkpCharacterProxy::fireObjectInteraction(hkpCharacterObjectInteractionEvent const&, hkpCharacterObjectInteractionResult&)  Linux 0x131aed0

/* hkpCharacterProxy::fireObjectInteraction(hkpCharacterObjectInteractionEvent const&,
   hkpCharacterObjectInteractionResult&) */

void __thiscall
hkpCharacterProxy::fireObjectInteraction
          (hkpCharacterProxy *this,hkpCharacterObjectInteractionEvent *param_1,
          hkpCharacterObjectInteractionResult *param_2)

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
      (**(code **)(*(long *)*puVar1 + 0x30))((long *)*puVar1,this,param_1,param_2);
    } while (lVar3 != ((long)(int)uVar2 - (ulong)uVar2) * 8 + -8);
  }
  return;
}

