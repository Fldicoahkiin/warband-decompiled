// Game::load_state_of_items(rglIO_Stream&)  Windows 0x5adbc0

void FUN_005adbc0(int *param_1)

{
  int iVar1;
  int unaff_EBX;
  int iVar2;
  undefined1 local_c3c [4];
  int iStack_c38;
  
  (**(code **)(*param_1 + 0x4c))(local_c3c);
  iVar1 = unaff_EBX;
  if (DAT_008b8558 < unaff_EBX) {
    FUN_00455da0("Load error: Invalid number of item kinds: %d",(char)unaff_EBX);
    iVar1 = iStack_c38;
  }
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      if (iVar2 < DAT_008b8558) {
        FUN_005ac030(param_1);
      }
      else {
        FUN_005ac9d0();
        FUN_005ac030(param_1);
        FUN_00596010();
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < unaff_EBX);
  }
  return;
}

