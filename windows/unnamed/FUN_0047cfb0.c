// FUN_0047cfb0  Windows 0x47cfb0

void __fastcall FUN_0047cfb0(int *param_1)

{
  int iVar1;
  int local_34c;
  int local_348;
  int local_344;
  undefined **local_340;
  undefined4 local_33c [36];
  undefined4 local_2ac;
  undefined1 local_2a8;
  undefined4 local_2a4;
  undefined1 local_2a0;
  undefined4 local_29c [36];
  undefined4 local_20c;
  char local_208;
  undefined1 local_204 [256];
  undefined1 local_104 [260];
  
  local_340 = rglIO_Stream::vftable;
  FUN_00452e40(local_33c);
  FUN_00452e40(local_29c);
  local_2a8 = 0;
  local_2a4 = 0;
  local_208 = '\x01';
  local_20c = 0;
  local_2ac = 0;
  local_2a0 = 1;
  local_340 = rglInput_binary_file_stream::vftable;
  FUN_00404380(local_104,0x104,"profiles.dat");
  local_34c = 0x104;
  FUN_004dd2c0(local_104,&local_34c);
  FUN_0043b930(local_104);
  if (local_208 == '\0') {
    (*(code *)local_340[0x13])(&local_348);
    if (local_348 < 0xb) {
      (*(code *)local_340[0x13])(param_1);
      (**(code **)(local_344 + 0x4c))(local_33c + -5);
      FUN_0047cbc0(&local_344,param_1[2],param_1[3]);
      iVar1 = 0;
      if (0 < local_34c) {
        do {
          FUN_0047bed0();
          FUN_0047c8c0(&local_340,&local_348);
          FUN_0047cf40(local_204);
          FUN_0047b5a0();
          FUN_0047b5a0();
          FUN_00452ed0();
          iVar1 = iVar1 + 1;
        } while (iVar1 < local_34c);
      }
      if (local_34c <= *param_1) {
        *param_1 = local_34c + -1;
      }
    }
  }
  local_208 = 1;
  local_340 = rglIO_Input_binary_file_stream::vftable;
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

