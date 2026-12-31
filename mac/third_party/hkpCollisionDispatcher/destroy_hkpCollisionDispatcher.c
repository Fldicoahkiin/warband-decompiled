// hkpCollisionDispatcher::~hkpCollisionDispatcher()  macOS 0x10087e370

void FUN_10087e370(undefined8 *param_1)

{
  uint uVar1;
  long *plVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  
  *param_1 = &PTR_thunk_FUN_10087e370_100dc9690;
  FUN_10087e290();
  lVar5 = 0;
  do {
    lVar6 = 0;
    do {
      plVar2 = (long *)param_1[lVar5 * 8 + lVar6 + 3];
      if ((plVar2 != (long *)0x0) && (0xffff < *(uint *)(plVar2 + 1))) {
        do {
          uVar1 = *(uint *)(plVar2 + 1);
          uVar4 = uVar1 + 0xffff & 0xffff;
          cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar4,plVar2 + 1);
        } while (cVar3 == '\0');
        if (uVar4 == 0) {
          (**(code **)(*plVar2 + 0x20))(plVar2);
        }
      }
      lVar6 = lVar6 + 1;
    } while (lVar6 != 8);
    lVar5 = lVar5 + 1;
  } while (lVar5 != 8);
  *(undefined4 *)(param_1 + 0x526) = 0;
  if (-1 < *(int *)((long)param_1 + 0x2934)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x525],*(int *)((long)param_1 + 0x2934) << 3);
  }
  param_1[0x525] = 0;
  *(undefined4 *)((long)param_1 + 0x2934) = 0x80000000;
  return;
}

