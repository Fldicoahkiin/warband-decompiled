// Agent::hide_head()  Windows 0x4a4870

void __fastcall FUN_004a4870(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x728) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x728) + 0xe0) = 0x2000;
  }
  if (*(int *)(param_1 + 0x72c) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x72c) + 0xe0) = 0x2000;
  }
  if (*(int *)(param_1 + 0x730) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x730) + 0xe0) = 0x2000;
  }
  if (*(int *)(param_1 + 0x734) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x734) + 0xe0) = 0x2000;
  }
  if (*(int *)(param_1 + 0x77c) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x77c) + 0xe0) = 0x2000;
  }
  iVar1 = *(int *)(param_1 + 0x738);
  if (iVar1 != 0) {
    if (((-1 < *(int *)(param_1 + 0x7fc)) &&
        (iVar2 = *(int *)(param_1 + 0x7fc) * 0xc38,
        (*(uint *)(iVar2 + 0xbd0 + DAT_008b8554) & 0x80000000) != 0 ||
        (*(uint *)(iVar2 + 0xbd4 + DAT_008b8554) & 0x80) != 0)) &&
       (2 < (uint)(*(int *)(iVar1 + 0x50) - *(int *)(iVar1 + 0x4c) >> 2))) {
      *(undefined4 *)(*(int *)(*(int *)(iVar1 + 0x4c) + 8) + 600) = 0x2000;
    }
  }
  return;
}

