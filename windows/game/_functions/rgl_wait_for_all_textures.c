// rgl_wait_for_all_textures(int)  Windows 0x454ac0

void FUN_00454ac0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((DAT_00861990 != 0) && (iVar2 = 0, 0 < param_1)) {
    do {
      if (DAT_00861990 != 0) {
        FUN_0046b610(1);
      }
      iVar1 = DAT_0086c284 - DAT_0086c280;
      if (DAT_00861990 != 0) {
        FUN_0046b630(1);
      }
      if (iVar1 >> 2 < 1) {
        return;
      }
      SetEvent(DAT_008b826c);
      Sleep(1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1);
  }
  return;
}

