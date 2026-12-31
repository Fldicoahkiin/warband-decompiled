// hkBufferedStreamReader::Buffer::~Buffer()  macOS 0x100811360

void FUN_100811360(undefined8 *param_1)

{
  uint uVar1;
  long *plVar2;
  undefined8 uVar3;
  char cVar4;
  void *pvVar5;
  uint uVar6;
  
  *param_1 = &PTR_FUN_100dbced0;
  plVar2 = (long *)param_1[2];
  if (0xffff < *(uint *)(plVar2 + 1)) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      uVar6 = uVar1 + 0xffff & 0xffff;
      cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar6,plVar2 + 1);
    } while (cVar4 == '\0');
    if (uVar6 == 0) {
      (**(code **)(*plVar2 + 0x20))(plVar2);
    }
  }
  uVar3 = param_1[4];
  pvVar5 = _pthread_getspecific(DAT_103b88b88);
  FUN_100806070(*(undefined8 *)((long)pvVar5 + 0x58),uVar3);
  return;
}

