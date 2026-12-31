// FUN_00402d00  Windows 0x402d00

undefined4 __fastcall FUN_00402d00(int *param_1)

{
  code *pcVar1;
  char cVar2;
  
  if ((char)param_1[0x2d] == '\0') {
    cVar2 = FUN_00401990(0,0);
    if (cVar2 == '\0') {
      return 0x80004005;
    }
    pcVar1 = *(code **)(*param_1 + 0x48);
    *(undefined1 *)(param_1 + 0x2d) = 1;
    (*pcVar1)(1);
    FUN_00402150();
    FUN_00402230();
    (**(code **)(*param_1 + 0x48))(0);
  }
  return 0;
}

