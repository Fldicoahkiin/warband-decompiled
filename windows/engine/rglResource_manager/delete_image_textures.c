// rglResource_manager::delete_image_textures()  Windows 0x43e460

undefined4 __fastcall FUN_0043e460(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x454);
  if (iVar2 != *(int *)(param_1 + 0x458)) {
    do {
      FUN_00455910();
      iVar2 = iVar2 + 4;
    } while (iVar2 != *(int *)(param_1 + 0x458));
  }
  piVar1 = *(int **)(param_1 + 0x4d4);
  if (piVar1 != *(int **)(param_1 + 0x4d8)) {
    do {
      iVar2 = *piVar1;
      *(undefined4 *)(iVar2 + 0xa8) = 0;
      *(undefined4 *)(iVar2 + 0xac) = 0;
      *(undefined4 *)(iVar2 + 0xb0) = 0;
      *(undefined4 *)(iVar2 + 0xb4) = 0;
      *(undefined4 *)(iVar2 + 0xb8) = 0;
      piVar1 = piVar1 + 1;
      *(undefined1 *)(iVar2 + 0xa0) = 0;
    } while (piVar1 != *(int **)(param_1 + 0x4d8));
  }
  return 0;
}

