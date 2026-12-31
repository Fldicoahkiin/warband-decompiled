// hkpCharacterProxy::fireContactRemoved(hkpRootCdPoint const&) const  Linux 0x131c2f0

/* hkpCharacterProxy::fireContactRemoved(hkpRootCdPoint const&) const */

void __thiscall
hkpCharacterProxy::fireContactRemoved(hkpCharacterProxy *this,hkpRootCdPoint *param_1)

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
      (**(code **)(*(long *)*puVar1 + 0x20))((long *)*puVar1,this,param_1);
    } while (lVar3 != ((long)(int)uVar2 - (ulong)uVar2) * 8 + -8);
  }
  return;
}

