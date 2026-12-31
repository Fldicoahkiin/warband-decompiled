// rglResource_manager::init_image_textures()  Windows 0x43d820

undefined4 __fastcall FUN_0043d820(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x454);
  if (piVar1 != *(int **)(param_1 + 0x458)) {
    do {
      if (*(int *)(*piVar1 + 0xa8) == 0) {
        FUN_004557f0(2,param_1 + 0x544);
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != *(int **)(param_1 + 0x458));
  }
  return 0;
}

