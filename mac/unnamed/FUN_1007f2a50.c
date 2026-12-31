// FUN_1007f2a50  macOS 0x1007f2a50

void FUN_1007f2a50(void)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  void *pvVar4;
  
  plVar3 = _pthread_getspecific(DAT_103b87b40);
  lVar1 = *plVar3;
  if ((lVar1 != 0) && ((char)plVar3[4] != '\0')) {
    lVar2 = plVar3[2];
    pvVar4 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar4 + 0x60) + 0x28))
              (*(long **)((long)pvVar4 + 0x60),lVar1,(int)lVar2 - (int)lVar1);
  }
  *(undefined1 *)(plVar3 + 4) = 0;
  plVar3[3] = 0;
  plVar3[2] = 0;
  plVar3[1] = 0;
  *plVar3 = 0;
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  (**(code **)(**(long **)((long)pvVar4 + 0x60) + 0x18))
            (*(long **)((long)pvVar4 + 0x60),plVar3,0x28);
  _pthread_setspecific(DAT_103b87b40,(void *)0x0);
  return;
}

