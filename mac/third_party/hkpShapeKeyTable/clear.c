// hkpShapeKeyTable::clear()  macOS 0x100788430

void FUN_100788430(long *param_1)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  
  lVar4 = *param_1;
  lVar3 = 0x100;
  if (lVar4 != 0) {
    do {
      lVar1 = *(long *)(lVar4 + lVar3);
      if (lVar1 != 0) {
        FUN_1007883d0(lVar1);
        pvVar2 = _pthread_getspecific(DAT_103b88b88);
        (**(code **)(**(long **)((long)pvVar2 + 0x58) + 0x18))
                  (*(long **)((long)pvVar2 + 0x58),lVar1,0x110);
        lVar4 = *param_1;
      }
      lVar3 = lVar3 + 0x110;
    } while (lVar3 != 0x2300);
    pvVar2 = _pthread_getspecific(DAT_103b88b88);
    FUN_1008060e0(*(undefined8 *)((long)pvVar2 + 0x58),lVar4);
    *param_1 = 0;
  }
  *(undefined4 *)(param_1 + 1) = 0;
  return;
}

