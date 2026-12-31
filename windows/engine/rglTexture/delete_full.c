// rglTexture::delete_full()  Windows 0x454960

void __fastcall FUN_00454960(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xe8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0xe8) = 0;
  }
  *(undefined4 *)(param_1 + 0xe4) = 0;
  return;
}

