// Game::load_state_of_party_templates(rglIO_Stream&)  Windows 0x5ada50

void FUN_005ada50(int *param_1)

{
  int iVar1;
  int unaff_EBX;
  int iVar2;
  int iVar3;
  undefined4 local_1b4;
  int iStack_1b0;
  undefined4 auStack_124 [41];
  undefined1 auStack_80 [112];
  int iStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  (**(code **)(*param_1 + 0x4c))(&local_1b4);
  iVar3 = unaff_EBX;
  if (DAT_008b8590 < unaff_EBX) {
    FUN_00455da0("Load error: Number of party_templates in file: %d, exceeds %d",(char)unaff_EBX);
    iVar3 = iStack_1b0;
  }
  iVar2 = 0;
  if (0 < iVar3) {
    iVar3 = 0;
    do {
      if (iVar2 < DAT_008b8590) {
        iVar1 = DAT_008b858c + iVar3;
        (**(code **)(*param_1 + 0x4c))(iVar1 + 0x134);
        (**(code **)(*param_1 + 0x4c))(iVar1 + 0x138);
        (**(code **)(*param_1 + 0x4c))(iVar1 + 0x13c);
        FUN_005ac030(param_1);
      }
      else {
        FUN_00452e40(&local_1b4);
        FUN_00452e40(auStack_124);
        iStack_10 = 0;
        uStack_c = 0;
        uStack_8 = 0;
        (**(code **)(*param_1 + 0x4c))(auStack_80);
        (**(code **)(*param_1 + 0x4c))(auStack_80);
        (**(code **)(*param_1 + 0x4c))(auStack_80);
        FUN_005ac030(param_1);
        if (iStack_10 != 0) {
          FUN_00624159(iStack_10);
        }
        iStack_10 = 0;
        uStack_c = 0;
        uStack_8 = 0;
        FUN_00452ed0();
        FUN_00452ed0();
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x1b0;
    } while (iVar2 < unaff_EBX);
  }
  return;
}

