// void std::deque<int, std::allocator<int>>::_M_push_back_aux<int const&>(int const&)  macOS 0x100921dba

void FUN_100921dba(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  
  puVar1 = *(undefined8 **)(param_1 + 8);
  lVar3 = *(long *)(param_1 + 0x10) - (long)puVar1;
  if (lVar3 != 0) {
    uVar6 = *(ulong *)(param_1 + 0x20);
    plVar5 = puVar1 + (uVar6 >> 10);
    lVar4 = (ulong)((uint)uVar6 & 0x3ff) * 4 + *plVar5;
    uVar6 = uVar6 + *(long *)(param_1 + 0x28);
    while ((ulong)((uint)uVar6 & 0x3ff) * 4 + puVar1[uVar6 >> 10] != lVar4) {
      lVar4 = lVar4 + 4;
      if (lVar4 - *plVar5 == 0x1000) {
        lVar4 = plVar5[1];
        plVar5 = plVar5 + 1;
      }
    }
  }
  *(undefined8 *)(param_1 + 0x28) = 0;
  while (uVar6 = lVar3 >> 3, 2 < uVar6) {
    operator_delete((void *)*puVar1);
    puVar1 = (undefined8 *)(*(long *)(param_1 + 8) + 8);
    *(undefined8 **)(param_1 + 8) = puVar1;
    lVar3 = *(long *)(param_1 + 0x10) - (long)puVar1;
  }
  if (uVar6 == 1) {
    uVar2 = 0x200;
  }
  else {
    if (uVar6 != 2) {
      return;
    }
    uVar2 = 0x400;
  }
  *(undefined8 *)(param_1 + 0x20) = uVar2;
  return;
}

