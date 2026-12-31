// Notes_window::activate()  Windows 0x6037e0

/* WARNING: Removing unreachable block (ram,0x00603825) */
/* WARNING: Removing unreachable block (ram,0x0060385c) */

void __fastcall FUN_006037e0(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c8) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x1c0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c4) = 0xffffffff;
  if (*(int *)(param_1 + 0x194) != *(int *)(param_1 + 0x198)) {
    *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x194);
  }
  if (*(int *)(param_1 + 0x1a4) != *(int *)(param_1 + 0x1a8)) {
    *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a4);
  }
  FUN_005f42d0(*(undefined4 *)(DAT_008b82a0 + 0x14384),*(undefined4 *)(DAT_008b82a0 + 0x14388));
  return;
}

