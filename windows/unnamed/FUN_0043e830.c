// FUN_0043e830  Windows 0x43e830

/* WARNING: Removing unreachable block (ram,0x0043e89e) */

void __fastcall FUN_0043e830(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2 != 0) {
    do {
      if (((*(int *)(*(int *)(param_1 + 4) + uVar2 * 4) != 0) &&
          (puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + uVar2 * 4),
          *(char *)(puVar1 + 0xdd) == '\0')) && (puVar1 != (undefined4 *)0x0)) {
        (**(code **)*puVar1)(1);
      }
      *(undefined4 *)(*(int *)(param_1 + 4) + uVar2 * 4) = 0;
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2));
  }
  if (*(int *)(param_1 + 4) != *(int *)(param_1 + 8)) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 4);
  }
  return;
}

