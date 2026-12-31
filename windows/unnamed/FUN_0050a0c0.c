// FUN_0050a0c0  Windows 0x50a0c0

/* WARNING: Removing unreachable block (ram,0x0050a0f1) */
/* WARNING: Removing unreachable block (ram,0x0050a128) */

void __fastcall FUN_0050a0c0(int param_1)

{
  *(undefined1 *)(param_1 + 0x164) = 0;
  if (*(int *)(param_1 + 0x16c) != *(int *)(param_1 + 0x170)) {
    *(int *)(param_1 + 0x170) = *(int *)(param_1 + 0x16c);
  }
  if (*(int *)(param_1 + 0x17c) != *(int *)(param_1 + 0x180)) {
    *(int *)(param_1 + 0x180) = *(int *)(param_1 + 0x17c);
  }
  return;
}

