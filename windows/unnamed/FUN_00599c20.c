// FUN_00599c20  Windows 0x599c20

/* WARNING: Removing unreachable block (ram,0x00599c3b) */
/* WARNING: Removing unreachable block (ram,0x00599c40) */
/* WARNING: Removing unreachable block (ram,0x00599c4e) */

void __thiscall FUN_00599c20(int param_1,undefined4 param_2,undefined4 *param_3)

{
  param_3 = (undefined4 *)*param_3;
  if (*(int *)(param_1 + 4) != *(int *)(param_1 + 8)) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 4);
  }
  FUN_005973c0(*(undefined4 *)(param_1 + 4),param_2,&param_3);
  return;
}

