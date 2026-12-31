// rglResource_manager::restore_resources(rglOpenGL_effect*)  Windows 0x43d890

undefined4 __fastcall FUN_0043d890(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x454);
  iVar1 = 0;
  if (piVar2 != *(int **)(param_1 + 0x458)) {
    do {
      if (0 < *(int *)(*piVar2 + 0x94)) {
        if ((*(uint *)(*piVar2 + 0xac) & 0x20000000) == 0) {
          FUN_004551b0();
        }
        else if (iVar1 < 0x14) {
          FUN_004551b0();
          iVar1 = iVar1 + 1;
        }
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)(param_1 + 0x458));
  }
  return 0;
}

