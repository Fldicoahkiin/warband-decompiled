// void std::deque<int, std::allocator<int>>::emplace_back<int>(int&&)  Windows 0x54c630

void __thiscall FUN_0054c630(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  if (((*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x1c) & 3U) == 0) &&
     (*(uint *)(param_1 + 0x14) <= *(int *)(param_1 + 0x1c) + 4U >> 2)) {
    FUN_0054c380(1);
  }
  uVar3 = *(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x1c);
  uVar4 = uVar3 >> 2;
  if (*(uint *)(param_1 + 0x14) <= uVar4) {
    uVar4 = uVar4 - *(uint *)(param_1 + 0x14);
  }
  if (*(int *)(*(int *)(param_1 + 0x10) + uVar4 * 4) == 0) {
    uVar2 = FUN_00624936(0x10);
    *(undefined4 *)(*(int *)(param_1 + 0x10) + uVar4 * 4) = uVar2;
  }
  puVar1 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + uVar4 * 4) + (uVar3 & 3) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
  return;
}

