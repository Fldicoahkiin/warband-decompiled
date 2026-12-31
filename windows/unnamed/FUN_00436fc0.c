// FUN_00436fc0  Windows 0x436fc0

/* WARNING: Removing unreachable block (ram,0x00436fed) */

void __fastcall FUN_00436fc0(int param_1)

{
  int *piVar1;
  
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  if (*(int *)(param_1 + 0xac) != *(int *)(param_1 + 0xb0)) {
    *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xac);
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined1 *)(param_1 + 0xd0) = 1;
  if (DAT_008619a8 != 0) {
    piVar1 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x2c))(param_1 + 0x10);
    (**(code **)(*piVar1 + 0x28))("discard_buffer()\n");
  }
  return;
}

