// FUN_10002d630  macOS 0x10002d630

undefined8 * FUN_10002d630(long param_1)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  char cVar4;
  void *pvVar5;
  undefined8 *puVar6;
  uint uVar7;
  
  pvVar5 = _pthread_getspecific(DAT_103b88b88);
  puVar6 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x10))
                     (*(long **)((long)pvVar5 + 0x58),0x60);
  *(undefined4 *)(puVar6 + 1) = 0xffff0001;
  *puVar6 = &PTR_FUN_100c16e40;
  *(undefined8 *)((long)puVar6 + 0x4c) = 0;
  *(undefined8 *)((long)puVar6 + 0x44) = 0;
  *(undefined8 *)((long)puVar6 + 0x3c) = 0;
  *(undefined8 *)((long)puVar6 + 0x34) = 0;
  *(undefined8 *)((long)puVar6 + 0x2c) = 0;
  *(undefined8 *)((long)puVar6 + 0x24) = 0;
  *(undefined8 *)((long)puVar6 + 0x1c) = 0;
  *(undefined8 *)((long)puVar6 + 0x14) = 0;
  *(undefined8 *)((long)puVar6 + 0xc) = 0;
  puVar6[0xb] = 0;
  lVar2 = *(long *)(param_1 + 0x58);
  if ((lVar2 != 0) && (0xffff < *(uint *)(lVar2 + 8))) {
    do {
      uVar1 = *(uint *)(lVar2 + 8);
      cVar4 = _OSAtomicCompareAndSwap32
                        (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(lVar2 + 8));
    } while (cVar4 == '\0');
    plVar3 = (long *)puVar6[0xb];
    if ((plVar3 != (long *)0x0) && (0xffff < *(uint *)(plVar3 + 1))) {
      do {
        uVar1 = *(uint *)(plVar3 + 1);
        uVar7 = uVar1 + 0xffff & 0xffff;
        cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar7,plVar3 + 1);
      } while (cVar4 == '\0');
      if (uVar7 == 0) {
        (**(code **)(*plVar3 + 0x20))(plVar3);
      }
    }
  }
  puVar6[0xb] = *(undefined8 *)(param_1 + 0x58);
  return puVar6;
}

