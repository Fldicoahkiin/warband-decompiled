// FUN_005a3500  Windows 0x5a3500

void FUN_005a3500(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined **local_1cc;
  undefined4 local_1c8 [36];
  undefined4 local_138;
  undefined1 local_134;
  undefined4 local_130;
  undefined1 local_12c;
  undefined4 local_128 [36];
  FILE *local_98;
  undefined1 local_94;
  char local_93;
  undefined1 local_90 [144];
  
  FUN_00490f70(local_90,param_1);
  local_1cc = rglIO_Stream::vftable;
  FUN_00452e40(local_1c8);
  FUN_00452e40(local_128);
  local_134 = 0;
  local_130 = 0;
  local_94 = 1;
  local_93 = '\0';
  local_138 = 0;
  local_12c = 1;
  local_1cc = rglOutput_binary_file_stream::vftable;
  uVar1 = FUN_00452f30();
  uVar1 = FUN_00490fe0(uVar1);
  FUN_004392e0(uVar1);
  FUN_005a00c0(&local_1cc,0);
  if (local_93 != '\0') {
    iVar2 = (*(code *)local_1cc[0x1a])();
    if (iVar2 == 0) {
      _fclose(local_98);
    }
    local_94 = 1;
    local_93 = '\0';
  }
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

