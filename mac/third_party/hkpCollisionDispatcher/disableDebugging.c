// hkpCollisionDispatcher::disableDebugging()  macOS 0x10087e290

void FUN_10087e290(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  void *pvVar3;
  
  lVar1 = *(long *)(param_1 + 0x2938);
  if (lVar1 != 0) {
    pvVar3 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar3 + 0x60) + 0x18))
              (*(long **)((long)pvVar3 + 0x60),lVar1,0xe5b);
    uVar2 = *(undefined8 *)(param_1 + 0x2940);
    pvVar3 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar3 + 0x60) + 0x18))
              (*(long **)((long)pvVar3 + 0x60),uVar2,0xe5b);
    uVar2 = *(undefined8 *)(param_1 + 0x2948);
    pvVar3 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar3 + 0x60) + 0x18))
              (*(long **)((long)pvVar3 + 0x60),uVar2,0xe5b);
    uVar2 = *(undefined8 *)(param_1 + 0x2950);
    pvVar3 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar3 + 0x60) + 0x18))
              (*(long **)((long)pvVar3 + 0x60),uVar2,0xe5b);
    *(undefined8 *)(param_1 + 0x2950) = 0;
    *(undefined8 *)(param_1 + 0x2948) = 0;
    *(undefined8 *)(param_1 + 0x2940) = 0;
    *(undefined8 *)(param_1 + 0x2938) = 0;
  }
  return;
}

