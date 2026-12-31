// Multiplayer_profile_manager::save_state() const  Windows 0x584800

void __fastcall FUN_00584800(undefined4 param_1)

{
  int unaff_EDI;
  int iVar1;
  int local_24c;
  int local_248;
  int local_244;
  undefined **local_240;
  undefined4 local_23c [36];
  undefined4 local_1ac;
  undefined1 local_1a8;
  undefined4 local_1a4;
  undefined1 local_1a0;
  undefined4 local_19c [33];
  FILE *pFStack_118;
  undefined1 uStack_114;
  char cStack_113;
  undefined1 local_108;
  undefined1 local_107;
  undefined1 local_104 [260];
  
  local_240 = rglIO_Stream::vftable;
  FUN_00452e40(local_23c);
  FUN_00452e40(local_19c);
  local_1a8 = 0;
  local_1a4 = 0;
  local_108 = 1;
  local_107 = 0;
  local_1ac = 0;
  local_1a0 = 1;
  local_240 = rglOutput_binary_file_stream::vftable;
  FUN_00404380(local_104,0x104,"profiles.dat");
  local_244 = 0x104;
  FUN_004dd2c0(local_104,&local_244);
  FUN_004392e0(local_104);
  local_248 = 10;
  (*(code *)local_240[8])(&local_248);
  (**(code **)(local_244 + 0x20))(param_1);
  (**(code **)(local_248 + 0x20))(local_23c + -6);
  iVar1 = 0;
  if (0 < unaff_EDI) {
    do {
      FUN_00584660(&local_24c);
      iVar1 = iVar1 + 1;
    } while (iVar1 < unaff_EDI);
  }
  if (cStack_113 != '\0') {
    iVar1 = (**(code **)(local_24c + 0x68))();
    if (iVar1 == 0) {
      _fclose(pFStack_118);
    }
    uStack_114 = 1;
    cStack_113 = '\0';
  }
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

