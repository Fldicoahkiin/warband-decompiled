// hkRootLevelContainer::NamedVariant::NamedVariant(char const*, hkVariant const&)  Linux 0x137df80

/* hkRootLevelContainer::NamedVariant::NamedVariant(char const*, hkVariant const&) */

void __thiscall
hkRootLevelContainer::NamedVariant::NamedVariant
          (NamedVariant *this,char *param_1,hkVariant *param_2)

{
  hkRefVariant *this_00;
  uint uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  hkClass *this_01;
  char *pcVar5;
  bool bVar6;
  long *local_38 [3];
  
  hkStringPtr::hkStringPtr((hkStringPtr *)this);
  hkStringPtr::hkStringPtr((hkStringPtr *)(this + 8));
  *(undefined8 *)(this + 0x10) = 0;
  hkStringPtr::operator=((hkStringPtr *)this,param_1);
  hkRefVariant::hkRefVariant((hkRefVariant *)local_38,param_2);
  plVar3 = local_38[0];
  this_00 = (hkRefVariant *)(this + 0x10);
  if (this_00 != (hkRefVariant *)local_38) {
    if ((local_38[0] != (long *)0x0) && (*(short *)((long)local_38[0] + 10) != 0)) {
      do {
        uVar1 = *(uint *)(local_38[0] + 1);
        LOCK();
        bVar6 = uVar1 == *(uint *)(local_38[0] + 1);
        if (bVar6) {
          *(uint *)(local_38[0] + 1) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar6);
    }
    plVar2 = *(long **)(this + 0x10);
    if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
      do {
        uVar1 = *(uint *)(plVar2 + 1);
        LOCK();
        bVar6 = uVar1 == *(uint *)(plVar2 + 1);
        if (bVar6) {
          *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar6);
      if ((short)(uVar1 - 1) == 0) {
        (**(code **)(*plVar2 + 0x20))();
      }
    }
    *(long **)(this + 0x10) = plVar3;
  }
  if ((local_38[0] != (long *)0x0) && (*(short *)((long)local_38[0] + 10) != 0)) {
    do {
      uVar1 = *(uint *)(local_38[0] + 1);
      LOCK();
      bVar6 = uVar1 == *(uint *)(local_38[0] + 1);
      if (bVar6) {
        *(uint *)(local_38[0] + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar6);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*local_38[0] + 0x20))();
    }
  }
  lVar4 = hkRefVariant::getClass(this_00);
  pcVar5 = (char *)0x0;
  if (lVar4 != 0) {
    this_01 = (hkClass *)hkRefVariant::getClass(this_00);
    pcVar5 = (char *)hkClass::getName(this_01);
  }
  hkStringPtr::operator=((hkStringPtr *)(this + 8),pcVar5);
  return;
}

