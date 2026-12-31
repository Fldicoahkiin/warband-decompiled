// FUN_005816f0  Windows 0x5816f0

void __fastcall FUN_005816f0(int param_1)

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
  undefined4 local_19c [35];
  FILE *pFStack_110;
  undefined1 local_10c;
  char cStack_10b;
  undefined1 local_108;
  undefined1 local_107;
  undefined1 local_104 [260];
  
  local_240 = rglIO_Stream::vftable;
  FUN_00452e40(local_23c);
  FUN_00452e40(local_19c);
  local_1a4 = 0;
  local_107 = 0;
  local_1ac = 0;
  local_1a8 = 0;
  local_108 = 1;
  local_1a0 = 1;
  local_240 = rglOutput_binary_file_stream::vftable;
  FUN_00404380(local_104,0x104,"controls.dat");
  local_244 = 0x104;
  FUN_004dd2c0(local_104,&local_244);
  FUN_004392e0(local_104);
  iVar1 = 0x34;
  local_244 = 0x34;
  (*(code *)local_240[8])(&local_244);
  do {
    iVar2 = 2;
    do {
      (**(code **)(local_244 + 0x20))(param_1);
      param_1 = param_1 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  if (cStack_10b != '\0') {
    iVar1 = (**(code **)(local_244 + 0x68))();
    if (iVar1 == 0) {
      _fclose(pFStack_110);
    }
    local_10c = 1;
    cStack_10b = '\0';
  }
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

