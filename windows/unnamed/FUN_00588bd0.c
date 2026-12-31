// FUN_00588bd0  Windows 0x588bd0

void __fastcall FUN_00588bd0(int param_1)

{
  int iVar1;
  int iVar2;
  int local_244;
  undefined **local_240;
  undefined4 local_23c [36];
  undefined4 local_1ac;
  undefined1 local_1a8;
  undefined4 local_1a4;
  undefined1 local_1a0;
  undefined4 local_19c [36];
  undefined4 local_10c;
  char local_108;
  undefined1 local_104 [260];
  
  local_240 = rglIO_Stream::vftable;
  FUN_00452e40(local_23c);
  FUN_00452e40(local_19c);
  local_1a8 = 0;
  local_1a4 = 0;
  local_108 = '\x01';
  local_10c = 0;
  local_1ac = 0;
  local_1a0 = 1;
  local_240 = rglInput_binary_file_stream::vftable;
  FUN_00404380(local_104,0x104,"controls.dat");
  local_244 = 0x104;
  FUN_004dd2c0(local_104,&local_244);
  FUN_0043b930(local_104);
  if (local_108 == '\0') {
    (*(code *)local_240[0x13])(&local_244);
    iVar1 = 0x34;
    if (local_244 == 0x34) {
      do {
        iVar2 = 2;
        do {
          (*(code *)local_240[0x13])(param_1);
          param_1 = param_1 + 4;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    else {
      FUN_00572b00();
    }
    local_108 = '\x01';
  }
  else {
    FUN_00572b00();
  }
  local_240 = rglIO_Input_binary_file_stream::vftable;
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

