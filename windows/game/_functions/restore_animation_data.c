// restore_animation_data()  Windows 0x5901f0

void FUN_005901f0(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined **local_25c [37];
  undefined4 local_1c8;
  undefined1 local_1c4;
  undefined4 local_1c0;
  undefined1 local_1bc;
  undefined4 local_128;
  undefined1 local_124;
  undefined1 local_90 [144];
  
  local_25c[0] = rglIO_Stream::vftable;
  FUN_00452e40();
  FUN_00452e40();
  local_1c4 = 0;
  local_1c0 = 0;
  local_124 = 1;
  local_128 = 0;
  local_1c8 = 0;
  local_1bc = 0;
  local_25c[0] = rglInput_text_file_stream::vftable;
  FUN_004536e0(&DAT_02dab540);
  FUN_00452e60("actions.txt");
  FUN_00453740(local_90);
  FUN_00452ed0();
  uVar2 = FUN_00452f30();
  cVar1 = FUN_00439d80(uVar2);
  if (cVar1 == '\0') {
    FUN_00455da0("Unable to open %s",uVar2);
  }
  FUN_00588520(local_25c,&DAT_01d9dfa0);
  local_124 = 1;
  FUN_00452ed0();
  local_25c[0] = rglIO_Input_text_file_stream::vftable;
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

