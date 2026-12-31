// FUN_0041f740  Windows 0x41f740

/* WARNING: Removing unreachable block (ram,0x0041f7d3) */

void __fastcall FUN_0041f740(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int local_8;
  
  local_8 = 0;
  if (0 < *(int *)(param_1 + 0x98)) {
    piVar2 = (int *)(param_1 + 0x50);
    do {
      uVar3 = 0;
      if (*piVar2 - piVar2[-1] >> 2 != 0) {
        do {
          if (*(int *)(piVar2[-1] + uVar3 * 4) != 0) {
            *(undefined4 *)(*(int *)(piVar2[-1] + uVar3 * 4) + 0x134) = 0;
            if ((*(char *)(*(int *)(piVar2[-1] + uVar3 * 4) + 0x374) == '\0') &&
               (puVar1 = *(undefined4 **)(piVar2[-1] + uVar3 * 4), puVar1 != (undefined4 *)0x0)) {
              (**(code **)*puVar1)(1);
            }
          }
          *(undefined4 *)(piVar2[-1] + uVar3 * 4) = 0;
          uVar3 = uVar3 + 1;
        } while (uVar3 < (uint)(*piVar2 - piVar2[-1] >> 2));
      }
      if (piVar2[-1] != *piVar2) {
        *piVar2 = piVar2[-1];
      }
      local_8 = local_8 + 1;
      piVar2 = piVar2 + 4;
    } while (local_8 < *(int *)(param_1 + 0x98));
  }
  return;
}

