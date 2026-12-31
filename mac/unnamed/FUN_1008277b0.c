// FUN_1008277b0  macOS 0x1008277b0

void FUN_1008277b0(long param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  long *plVar4;
  char cVar5;
  long lVar6;
  uint uVar7;
  
  while (iVar1 = *(int *)(param_1 + 0x38), iVar1 != 0) {
    puVar3 = *(undefined8 **)(param_1 + 0x30);
    plVar4 = (long *)*puVar3;
    *(int *)(param_1 + 0x38) = iVar1 + -1;
    iVar1 = iVar1 * 8 + -8;
    if (0 < iVar1) {
      lVar6 = 0;
      do {
        *(undefined8 *)((long)puVar3 + lVar6) = *(undefined8 *)((long)puVar3 + lVar6 + 8);
        lVar6 = lVar6 + 8;
      } while ((int)lVar6 < iVar1);
    }
    FUN_1007ab970(*(float *)((long)plVar4 + 0x22c) * 0.01,plVar4);
    if (0xffff < *(uint *)(plVar4 + 1)) {
      do {
        uVar2 = *(uint *)(plVar4 + 1);
        uVar7 = uVar2 + 0xffff & 0xffff;
        cVar5 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar7,plVar4 + 1);
      } while (cVar5 == '\0');
      if (uVar7 == 0) {
        (**(code **)(*plVar4 + 0x20))(plVar4);
      }
    }
  }
  return;
}

