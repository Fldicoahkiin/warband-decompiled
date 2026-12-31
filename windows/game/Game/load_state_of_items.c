// Game::load_state_of_items(rglIO_Stream&)  Windows 0x5adbc0

void FUN_005adbc0(int *param_1)

{
  int unaff_EBX;
  int iVar1;
  undefined1 local_c3c [3132];
  
  (**(code **)(*param_1 + 0x4c))(local_c3c);
  if (DAT_008b8558 < unaff_EBX) {
    FUN_00455da0("Load error: Invalid number of item kinds: %d",unaff_EBX);
  }
  iVar1 = 0;
  if (0 < unaff_EBX) {
    do {
      if (iVar1 < DAT_008b8558) {
        FUN_005ac030(param_1);
      }
      else {
        FUN_005ac9d0();
        FUN_005ac030(param_1);
        FUN_00596010();
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < unaff_EBX);
  }
  return;
}

