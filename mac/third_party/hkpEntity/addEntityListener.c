// hkpEntity::addEntityListener(hkpEntityListener*)  macOS 0x1007c2d60

void FUN_1007c2d60(long param_1,undefined8 param_2)

{
  long lVar1;
  uint uVar2;
  void *pvVar3;
  undefined8 *puVar4;
  long lVar5;
  
  puVar4 = *(undefined8 **)(param_1 + 0x2b8);
  if (puVar4 == (undefined8 *)0x0) {
    pvVar3 = _pthread_getspecific(DAT_103b88b88);
    puVar4 = (undefined8 *)
             (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x10))
                       (*(long **)((long)pvVar3 + 0x58),0x20);
    *puVar4 = 0;
    *(undefined2 *)(puVar4 + 1) = 0;
    *(undefined2 *)((long)puVar4 + 10) = 0x8000;
    puVar4[2] = 0;
    *(undefined2 *)(puVar4 + 3) = 0;
    *(undefined2 *)((long)puVar4 + 0x1a) = 0x8000;
    *(undefined8 **)(param_1 + 0x2b8) = puVar4;
  }
  uVar2 = (uint)*(ushort *)(puVar4 + 3);
  if (*(ushort *)(puVar4 + 3) != 0) {
    lVar1 = puVar4[2];
    lVar5 = 0;
    do {
      if (*(long *)(lVar1 + lVar5 * 8) == 0) {
        if (-1 < (int)lVar5) {
          *(undefined8 *)(lVar1 + lVar5 * 8) = param_2;
          return;
        }
        break;
      }
      lVar5 = lVar5 + 1;
    } while ((int)lVar5 < (int)uVar2);
  }
  if (uVar2 == (*(ushort *)((long)puVar4 + 0x1a) & 0x3fff)) {
    FUN_100812100(puVar4 + 2,8);
    uVar2 = (uint)*(ushort *)(puVar4 + 3);
  }
  *(short *)(puVar4 + 3) = (short)uVar2 + 1;
  *(undefined8 *)(puVar4[2] + (ulong)uVar2 * 8) = param_2;
  return;
}

