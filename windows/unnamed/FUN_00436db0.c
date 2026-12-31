// FUN_00436db0  Windows 0x436db0

/* WARNING: Removing unreachable block (ram,0x00436dfb) */

undefined4 __fastcall FUN_00436db0(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xbc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0xbc) = 0;
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  *(undefined4 *)(param_1 + 8) = 0;
  if (*(int *)(param_1 + 0xac) != *(int *)(param_1 + 0xb0)) {
    *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xac);
  }
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined1 *)(param_1 + 0xd0) = 0;
  return 0;
}

