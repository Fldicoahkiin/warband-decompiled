// FUN_1007e9410  macOS 0x1007e9410

void FUN_1007e9410(long param_1,long *param_2)

{
  char cVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  
  lVar3 = *param_2;
  lVar4 = param_2[1];
  cVar1 = *(char *)(lVar3 + 5);
  cVar2 = *(char *)(lVar4 + 5);
  plVar5 = *(long **)(*(long *)(param_1 + 0x18) + 0xb8);
  lVar6 = (long)*(char *)((long)*(char *)((long)cVar2 + 0x2a + lVar4) + 0x26b0 +
                         *plVar5 + (long)*(char *)((long)cVar1 + 0x2a + lVar3) * 10);
  if (lVar6 == 0) {
    return;
  }
  *(undefined4 *)(plVar5 + 5) = *(undefined4 *)(*plVar5 + 0x2730 + lVar6 * 0x40);
  FUN_1007a9550((long *)(lVar3 + cVar1),(long *)(lVar4 + cVar2),plVar5);
  return;
}

