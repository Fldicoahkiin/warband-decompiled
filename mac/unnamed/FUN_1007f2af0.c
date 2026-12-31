// FUN_1007f2af0  macOS 0x1007f2af0

void FUN_1007f2af0(long *param_1,int param_2)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  int local_24;
  
  lVar3 = *param_1;
  lVar1 = param_1[2];
  if ((long)param_2 != lVar1 - lVar3) {
    if ((lVar3 != 0) && ((char)param_1[4] != '\0')) {
      pvVar2 = _pthread_getspecific(DAT_103b88b88);
      (**(code **)(**(long **)((long)pvVar2 + 0x60) + 0x28))
                (*(long **)((long)pvVar2 + 0x60),lVar3,lVar1 - lVar3 & 0xffffffff);
    }
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    if (0 < param_2) {
      *(undefined1 *)(param_1 + 4) = 1;
      pvVar2 = _pthread_getspecific(DAT_103b88b88);
      local_24 = param_2;
      lVar3 = (**(code **)(**(long **)((long)pvVar2 + 0x60) + 0x20))
                        (*(long **)((long)pvVar2 + 0x60),&local_24);
      *param_1 = lVar3;
      param_1[1] = lVar3;
      param_1[2] = lVar3 + local_24;
      param_1[3] = lVar3 + -0x20 + (long)local_24;
    }
  }
  return;
}

