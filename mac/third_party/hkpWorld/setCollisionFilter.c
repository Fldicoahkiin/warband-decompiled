// hkpWorld::setCollisionFilter(hkpCollisionFilter*, hkBool, hkpUpdateCollisionFilterOnWorldMode, hkpUpdateCollectionFilterMode)  macOS 0x1007c1820

void FUN_1007c1820(long param_1,undefined8 *param_2,char param_3,undefined4 param_4,
                  undefined4 param_5)

{
  uint uVar1;
  long *plVar2;
  char cVar3;
  void *pvVar4;
  uint uVar5;
  
  if (param_2 == (undefined8 *)0x0) {
    pvVar4 = _pthread_getspecific(DAT_103b88b88);
    param_2 = (undefined8 *)
              (**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x10))
                        (*(long **)((long)pvVar4 + 0x58),0x48);
    FUN_100886e40(param_2);
    *param_2 = &PTR_FUN_100dcabe0;
    param_2[2] = &PTR_FUN_100dcac50;
    param_2[3] = &PTR_FUN_100dcac78;
    param_2[4] = &PTR_FUN_100dcacb0;
    param_2[5] = &PTR_FUN_100dcacd8;
    *(undefined4 *)(param_2 + 7) = 1;
  }
  else if (0xffff < *(uint *)(param_2 + 1)) {
    do {
      uVar1 = *(uint *)(param_2 + 1);
      cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,param_2 + 1);
    } while (cVar3 == '\0');
  }
  plVar2 = *(long **)(param_1 + 0xc0);
  if ((plVar2 != (long *)0x0) && (0xffff < *(uint *)(plVar2 + 1))) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      uVar5 = uVar1 + 0xffff & 0xffff;
      cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar5,plVar2 + 1);
    } while (cVar3 == '\0');
    if (uVar5 == 0) {
      (**(code **)(*plVar2 + 0x20))(plVar2);
    }
  }
  *(undefined8 **)(param_1 + 0xc0) = param_2;
  *(undefined8 **)(*(long *)(param_1 + 0xb8) + 0x18) = param_2;
  (**(code **)(**(long **)(param_1 + 0xc0) + 0x28))(*(long **)(param_1 + 0xc0),param_1);
  if (param_3 == '\0') {
    return;
  }
  FUN_1007bca80(param_1,param_4,param_5);
  return;
}

