// FUN_0058e680  Windows 0x58e680

void __fastcall FUN_0058e680(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint local_8;
  
  uVar1 = DAT_0085f3b0 - 1;
  uVar3 = (uint)(*(int *)(param_1 + 0x144) != 0);
  if (uVar1 < uVar3) {
    uVar3 = uVar1;
  }
  uVar6 = DAT_0085f3b8 - 1;
  uVar4 = *(uint *)(param_1 + 0x148);
  if (uVar6 < *(uint *)(param_1 + 0x148)) {
    uVar4 = uVar6;
  }
  DAT_01d9e49c = DAT_01d9e49c & ~(uVar6 * 4) | uVar4 * 4;
  uVar4 = (uint)(*(int *)(param_1 + 0x13c) != 0);
  if (uVar1 < uVar4) {
    uVar4 = uVar1;
  }
  uVar2 = (uint)(*(int *)(param_1 + 0x140) != 0);
  if (uVar1 < uVar2) {
    uVar2 = uVar1;
  }
  DAT_01d9e48c = DAT_01d9e48c & ~(uVar1 * -0x80000000) | uVar2 << 0x1f;
  uVar5 = DAT_0085f3f8 - 1;
  local_8 = (uint)(longlong)ROUND(*(float *)(param_1 + 0x14c));
  uVar2 = local_8;
  if (uVar5 < local_8) {
    uVar2 = uVar5;
  }
  local_8 = (uint)(longlong)ROUND(*(float *)(param_1 + 0x150));
  if (uVar5 < local_8) {
    local_8 = uVar5;
  }
  DAT_01d9e494 = (((DAT_01d9e494 & ~(uVar1 * 0x40000000) | uVar3 << 0x1e) & ~(uVar1 * -0x80000000) |
                  uVar4 << 0x1f) & ~uVar5 | uVar2) & ~(uVar5 * 0x400) | local_8 << 10;
  FUN_004ff200(param_1 + 0x154);
  FUN_004ff180(param_1 + 0x158);
  uVar1 = DAT_0085f4a0 - 1;
  uVar3 = *(uint *)(param_1 + 0x164);
  if (uVar1 < *(uint *)(param_1 + 0x164)) {
    uVar3 = uVar1;
  }
  DAT_01d9e488 = DAT_01d9e488 & ~uVar1 | uVar3;
  uVar3 = *(uint *)(param_1 + 0x168);
  if (uVar1 < *(uint *)(param_1 + 0x168)) {
    uVar3 = uVar1;
  }
  DAT_01d9e48c = DAT_01d9e48c & ~uVar1 | uVar3;
  uVar3 = *(uint *)(param_1 + 0x16c);
  if (uVar1 < *(uint *)(param_1 + 0x16c)) {
    uVar3 = uVar1;
  }
  DAT_01d9e490 = DAT_01d9e490 & ~uVar1 | uVar3;
  uVar1 = DAT_0085f3e0 - 1;
  uVar3 = *(uint *)(param_1 + 0x160);
  if (uVar1 < *(uint *)(param_1 + 0x160)) {
    uVar3 = uVar1;
  }
  DAT_01d9e498 = DAT_01d9e498 & ~(uVar1 * 0x4000) | uVar3 << 0xe;
  FUN_004ff260(param_1 + 0x15c);
  uVar1 = DAT_0085f3c8 - 1;
  uVar3 = *(uint *)(param_1 + 0x170);
  if (uVar1 < *(uint *)(param_1 + 0x170)) {
    uVar3 = uVar1;
  }
  DAT_01d9e498 = DAT_01d9e498 & ~(uVar1 * 0x10000000) | uVar3 << 0x1c;
  uVar3 = *(uint *)(param_1 + 0x174);
  if (uVar6 < *(uint *)(param_1 + 0x174)) {
    uVar3 = uVar6;
  }
  DAT_01d9e49c = DAT_01d9e49c & ~uVar6 | uVar3;
  return;
}

