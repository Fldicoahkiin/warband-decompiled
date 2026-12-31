// Game::load_map_data()  Windows 0x5ad800

void FUN_005ad800(char param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined **ppuVar4;
  undefined4 local_138;
  undefined **appuStack_134 [35];
  undefined4 local_a8;
  undefined1 local_a4;
  undefined4 local_a0;
  undefined1 local_9c;
  undefined4 local_98 [36];
  undefined4 local_8;
  undefined1 local_4;
  
  if (DAT_00dd7d70 == '\0') {
    iVar2 = FUN_00624936(0x68);
    if (iVar2 == 0) {
      DAT_00dd7f98 = 0;
    }
    else {
      DAT_00dd7f98 = FUN_0050d520(iVar2);
    }
    FUN_00452e40(&local_138);
    FUN_00452e40(local_98);
    local_a4 = 0;
    local_a0 = 0;
    local_4 = 1;
    local_8 = 0;
    local_a8 = 0;
    local_9c = 0;
    ppuVar4 = rglInput_text_file_stream::vftable;
    uVar3 = FUN_00490fe0("map.txt");
    cVar1 = FUN_00439d80(uVar3);
    if (cVar1 == '\0') {
      FUN_00455da0("Unable to open %s",(char)uVar3);
    }
    if (param_1 == '\0') {
      FUN_005ab380(appuStack_134,DAT_00dd7f98,ppuVar4);
    }
    appuStack_134[0] = rglIO_Input_text_file_stream::vftable;
    FUN_00452ed0();
    FUN_00452ed0();
  }
  return;
}

