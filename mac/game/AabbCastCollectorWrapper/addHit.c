// hkpStaticCompoundShape_Internals::AabbCastQuery::AabbCastCollectorWrapper::addHit(unsigned int)  macOS 0x10075caf0

void FUN_10075caf0(long param_1,uint param_2)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  byte bVar4;
  
  uVar1 = *(uint *)(param_1 + 0x30);
  if ((uVar1 & 0x10) != 0) {
    return;
  }
  uVar3 = *(int *)(param_1 + 0x20) << (*(byte *)(*(long *)(param_1 + 0x10) + 0x28) & 0x1f) | param_2
  ;
  if (param_2 < 0x25) {
    if ((uVar1 & 0x20) == 0) goto LAB_10075cb5d;
    lVar2 = *(long *)(param_1 + 0x28);
    if (param_2 < 0xd) {
      bVar4 = (char)param_2 + 0xb;
    }
    else {
      lVar2 = lVar2 + 0x20;
      bVar4 = (char)param_2 - 0xd;
    }
    bVar4 = (1 << (bVar4 & 0x1f) & *(uint *)(lVar2 + 0xc) & 0xc0ffffff) == 0;
  }
  else {
    if ((uVar1 & 0x40) == 0) goto LAB_10075cb5d;
    bVar4 = FUN_1007884c0(*(long *)(param_1 + 0x10) + 0x50,uVar3);
    bVar4 = bVar4 ^ 1;
  }
  if (bVar4 == 0) {
    return;
  }
LAB_10075cb5d:
  (**(code **)**(undefined8 **)(param_1 + 0x18))(*(undefined8 **)(param_1 + 0x18),uVar3);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(*(long *)(param_1 + 0x18) + 8);
  return;
}

