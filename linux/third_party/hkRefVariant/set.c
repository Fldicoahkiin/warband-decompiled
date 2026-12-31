// hkRefVariant::set(void*, hkClass const*)  Linux 0x138ef00

/* hkRefVariant::set(void*, hkClass const*) */

void hkRefVariant::set(void *param_1,hkClass *param_2)

{
  uint uVar1;
  long *plVar2;
  bool bVar3;
  
  if ((param_2 != (hkClass *)0x0) && (*(short *)(param_2 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(param_2 + 8);
      LOCK();
      bVar3 = uVar1 == *(uint *)(param_2 + 8);
      if (bVar3) {
        *(uint *)(param_2 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar3);
  }
  plVar2 = *(long **)param_1;
  if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar3 = uVar1 == *(uint *)(plVar2 + 1);
      if (bVar3) {
        *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar3);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
      *(hkClass **)param_1 = param_2;
      return;
    }
  }
  *(hkClass **)param_1 = param_2;
  return;
}

