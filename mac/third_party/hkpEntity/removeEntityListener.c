// hkpEntity::removeEntityListener(hkpEntityListener*)  macOS 0x1007c2e30

void FUN_1007c2e30(long param_1,long param_2)

{
  void *pvVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  
  puVar2 = *(undefined8 **)(param_1 + 0x2b8);
  if (puVar2 == (undefined8 *)0x0) {
    pvVar1 = _pthread_getspecific(DAT_103b88b88);
    puVar2 = (undefined8 *)(**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x10))();
    *puVar2 = 0;
    *(undefined2 *)(puVar2 + 1) = 0;
    *(undefined2 *)((long)puVar2 + 10) = 0x8000;
    puVar2[2] = 0;
    *(undefined2 *)(puVar2 + 3) = 0;
    *(undefined2 *)((long)puVar2 + 0x1a) = 0x8000;
    *(undefined8 **)(param_1 + 0x2b8) = puVar2;
  }
  lVar3 = -1;
  if (*(ushort *)(puVar2 + 3) != 0) {
    lVar4 = 0;
    do {
      if (*(long *)(puVar2[2] + lVar4 * 8) == param_2) {
        lVar3 = lVar4;
        break;
      }
      lVar4 = lVar4 + 1;
    } while ((int)lVar4 < (int)(uint)*(ushort *)(puVar2 + 3));
  }
  *(undefined8 *)(puVar2[2] + lVar3 * 8) = 0;
  return;
}

