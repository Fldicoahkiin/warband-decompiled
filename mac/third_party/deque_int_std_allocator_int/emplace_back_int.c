// void std::deque<int, std::allocator<int>>::emplace_back<int>(int&&)  macOS 0x100ae56c0

void FUN_100ae56c0(long param_1,undefined4 *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar1 = *(long *)(param_1 + 8);
  lVar4 = 0;
  if (*(long *)(param_1 + 0x10) != lVar1) {
    lVar4 = (*(long *)(param_1 + 0x10) - lVar1) * 0x80 + -1;
  }
  lVar3 = *(long *)(param_1 + 0x20);
  lVar2 = *(long *)(param_1 + 0x28);
  if (lVar4 == lVar2 + lVar3) {
    FUN_100924cac(param_1);
    lVar2 = *(long *)(param_1 + 0x28);
    lVar1 = *(long *)(param_1 + 8);
    lVar3 = *(long *)(param_1 + 0x20);
  }
  *(undefined4 *)
   (*(long *)(lVar1 + ((ulong)(lVar3 + lVar2) >> 10) * 8) +
   (ulong)((uint)(lVar3 + lVar2) & 0x3ff) * 4) = *param_2;
  *(long *)(param_1 + 0x28) = lVar2 + 1;
  return;
}

