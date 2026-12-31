// Tactical_window::deactivate()  Windows 0x5a8790

/* WARNING: Removing unreachable block (ram,0x005a882f) */
/* WARNING: Removing unreachable block (ram,0x005a87e6) */
/* WARNING: Removing unreachable block (ram,0x005a88a7) */

void __fastcall FUN_005a8790(int param_1)

{
  int iVar1;
  uint local_4;
  
  local_4 = 0;
  if (*(int *)(param_1 + 0x148) - *(int *)(param_1 + 0x144) >> 2 != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x144) + local_4 * 4);
      if (*(int *)(iVar1 + 4) != *(int *)(iVar1 + 8)) {
        *(int *)(iVar1 + 8) = *(int *)(iVar1 + 4);
      }
      iVar1 = *(int *)(*(int *)(param_1 + 0x144) + local_4 * 4);
      if (iVar1 != 0) {
        DAT_008b8518 = 0;
        if (*(int *)(iVar1 + 4) != *(int *)(iVar1 + 8)) {
          *(int *)(iVar1 + 8) = *(int *)(iVar1 + 4);
        }
        if (*(int *)(iVar1 + 4) != 0) {
          FUN_00624159(*(int *)(iVar1 + 4));
        }
        *(undefined4 *)(iVar1 + 4) = 0;
        *(undefined4 *)(iVar1 + 8) = 0;
        *(undefined4 *)(iVar1 + 0xc) = 0;
        FUN_00624159(iVar1);
      }
      local_4 = local_4 + 1;
    } while (local_4 < (uint)(*(int *)(param_1 + 0x148) - *(int *)(param_1 + 0x144) >> 2));
  }
  if (*(int *)(param_1 + 0x144) != *(int *)(param_1 + 0x148)) {
    *(int *)(param_1 + 0x148) = *(int *)(param_1 + 0x144);
  }
  DAT_008b8518 = 0;
  FUN_0045c160(0x86c2a8);
  return;
}

