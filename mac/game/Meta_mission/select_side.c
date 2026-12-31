// Meta_mission::select_side(int)  macOS 0x1009494ec

void FUN_1009494ec(long param_1,int param_2)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x14) != 4) {
    *(int *)(param_1 + 0x24) = param_2;
  }
  if (*(int *)(param_1 + (long)(1 - param_2) * 4) < 0) {
    return;
  }
  *(int *)(param_1 + 0x138) = 1 - param_2;
  uVar1 = *(uint *)(param_1 + 0x10) & 0xffffffef;
  *(uint *)(param_1 + 0x10) = uVar1;
  *(undefined4 *)(param_1 + 0x144) = 1;
  if ((param_2 == 0) && (*(int *)(param_1 + 0x14) == 4)) {
    *(uint *)(param_1 + 0x10) = uVar1 | 4;
  }
  FUN_1009497c8();
  return;
}

