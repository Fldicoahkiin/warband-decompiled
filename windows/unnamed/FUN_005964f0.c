// FUN_005964f0  Windows 0x5964f0

/* WARNING: Removing unreachable block (ram,0x005965a6) */

void __fastcall FUN_005964f0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint local_4;
  
  local_4 = 0;
  if (*(int *)(param_1 + 0x98) - *(int *)(param_1 + 0x94) >> 2 != 0) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x94) + local_4 * 4) != 0) {
        iVar1 = *(int *)(*(int *)(param_1 + 0x94) + local_4 * 4);
        if (iVar1 != 0) {
          piVar2 = (int *)(iVar1 + 0xa4);
          iVar3 = 5;
          do {
            if (*piVar2 != 0) {
              FUN_00625b52(*piVar2);
            }
            piVar2 = piVar2 + 1;
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
          FUN_00452ed0();
          FUN_00624159(iVar1);
        }
        *(undefined4 *)(*(int *)(param_1 + 0x94) + local_4 * 4) = 0;
      }
      local_4 = local_4 + 1;
    } while (local_4 < (uint)(*(int *)(param_1 + 0x98) - *(int *)(param_1 + 0x94) >> 2));
  }
  if (*(int *)(param_1 + 0x94) != *(int *)(param_1 + 0x98)) {
    *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x94);
  }
  return;
}

