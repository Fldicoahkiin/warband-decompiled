// hkpConstraintInstance::~hkpConstraintInstance()  macOS 0x1007b9da0

void FUN_1007b9da0(undefined8 *param_1)

{
  ushort uVar1;
  uint uVar2;
  long *plVar3;
  ushort *puVar4;
  ushort *puVar5;
  undefined8 uVar6;
  char cVar7;
  void *pvVar8;
  uint uVar9;
  
  *param_1 = &PTR_thunk_FUN_1007b9da0_100db6fe0;
  FUN_1007e2f90();
  plVar3 = (long *)param_1[5];
  if ((plVar3 != (long *)0x0) && (0xffff < *(uint *)(plVar3 + 1))) {
    do {
      uVar2 = *(uint *)(plVar3 + 1);
      uVar9 = uVar2 + 0xffff & 0xffff;
      cVar7 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar9,plVar3 + 1);
    } while (cVar7 == '\0');
    if (uVar9 == 0) {
      (**(code **)(*plVar3 + 0x20))(plVar3);
    }
  }
  plVar3 = (long *)param_1[6];
  if ((plVar3 != (long *)0x0) && (0xffff < *(uint *)(plVar3 + 1))) {
    do {
      uVar2 = *(uint *)(plVar3 + 1);
      uVar9 = uVar2 + 0xffff & 0xffff;
      cVar7 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar9,plVar3 + 1);
    } while (cVar7 == '\0');
    if (uVar9 == 0) {
      (**(code **)(*plVar3 + 0x20))(plVar3);
    }
  }
  puVar4 = (ushort *)param_1[4];
  if (puVar4 != (ushort *)0x0) {
    uVar1 = *puVar4;
    while (0x1e < uVar1) {
      puVar5 = *(ushort **)(puVar4 + 0xc);
      uVar1 = puVar4[8];
      pvVar8 = _pthread_getspecific(DAT_103b88b88);
      (**(code **)(**(long **)((long)pvVar8 + 0x58) + 0x18))
                (*(long **)((long)pvVar8 + 0x58),puVar4,uVar1);
      puVar4 = puVar5;
      uVar1 = *puVar5;
    }
  }
  plVar3 = (long *)param_1[3];
  if ((plVar3 != (long *)0x0) && (0xffff < *(uint *)(plVar3 + 1))) {
    do {
      uVar2 = *(uint *)(plVar3 + 1);
      uVar9 = uVar2 + 0xffff & 0xffff;
      cVar7 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar9,plVar3 + 1);
    } while (cVar7 == '\0');
    if (uVar9 == 0) {
      (**(code **)(*plVar3 + 0x20))(plVar3);
    }
  }
  FUN_100816c10(param_1 + 10);
  uVar1 = *(ushort *)((long)param_1 + 0x4a);
  if ((short)uVar1 < 0) {
    return;
  }
  uVar6 = param_1[8];
  pvVar8 = _pthread_getspecific(DAT_103b88b88);
                    /* WARNING: Could not recover jumptable at 0x0001007b9f45. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar8 + 0x58) + 0x18))
            (*(long **)((long)pvVar8 + 0x58),uVar6,(uVar1 & 0x3fff) << 3);
  return;
}

