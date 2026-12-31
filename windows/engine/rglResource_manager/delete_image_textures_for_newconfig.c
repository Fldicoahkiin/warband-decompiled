// rglResource_manager::delete_image_textures_for_newconfig(bool, bool)  Windows 0x43d970

undefined4 __thiscall FUN_0043d970(int param_1,char param_2,char param_3)

{
  byte bVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x454);
  if (piVar2 != *(int **)(param_1 + 0x458)) {
    do {
      if (*(int *)(*piVar2 + 0xa8) == 0) {
        if ((param_2 != '\0') && ((*(byte *)(*piVar2 + 0xac) & 2) == 0)) {
          FUN_00455910();
        }
        if (param_3 != '\0') {
          if (DAT_008b8043 == '\0') {
            bVar1 = *(byte *)(*piVar2 + 0xac) & 0x20;
          }
          else {
            bVar1 = *(byte *)(*piVar2 + 0xac) & 0x10;
          }
          if (bVar1 != 0) {
            FUN_00455910();
          }
        }
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)(param_1 + 0x458));
  }
  return 0;
}

