// hkpStaticCompoundShape_Internals::AabbCastQuery::AabbCastCollectorWrapper::addHit(unsigned int)  Linux 0x12ed690

/* hkpStaticCompoundShape_Internals::AabbCastQuery::AabbCastCollectorWrapper::addHit(unsigned int)
    */

void __thiscall
hkpStaticCompoundShape_Internals::AabbCastQuery::AabbCastCollectorWrapper::addHit
          (AabbCastCollectorWrapper *this,uint param_1)

{
  uint uVar1;
  undefined8 uVar2;
  byte bVar3;
  uint uVar4;
  long lVar5;
  
  uVar1 = *(uint *)(this + 0x40);
  lVar5 = *(long *)(this + 0x38);
  if ((uVar1 & 0x10) == 0) {
    uVar4 = *(int *)(this + 0x30) << (*(byte *)(*(long *)(this + 0x20) + 0x28) & 0x1f) | param_1;
    if (param_1 < 0x25) {
      if ((uVar1 & 0x20) == 0) goto LAB_012ed704;
      if (param_1 < 0xd) {
        bVar3 = (char)param_1 + 0xb;
      }
      else {
        bVar3 = (char)param_1 - 0xd;
        lVar5 = lVar5 + 0x20;
      }
      bVar3 = (1 << (bVar3 & 0x1f) & *(uint *)(lVar5 + 0xc) & 0xc0ffffff) == 0;
    }
    else {
      if ((uVar1 & 0x40) == 0) goto LAB_012ed704;
      bVar3 = hkpShapeKeyTable::exists((hkpShapeKeyTable *)(*(long *)(this + 0x20) + 0x50),uVar4);
      bVar3 = bVar3 ^ 1;
    }
    if (bVar3 != 0) {
LAB_012ed704:
      (**(code **)**(undefined8 **)(this + 0x28))(*(undefined8 **)(this + 0x28),uVar4);
      uVar2 = *(undefined8 *)(*(long *)(this + 0x28) + 0x18);
      *(undefined8 *)(this + 0x10) = *(undefined8 *)(*(long *)(this + 0x28) + 0x10);
      *(undefined8 *)(this + 0x18) = uVar2;
      return;
    }
  }
  return;
}

