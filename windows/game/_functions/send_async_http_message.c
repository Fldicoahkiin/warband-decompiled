// send_async_http_message(void*)  Windows 0x47f0d0

void FUN_0047f0d0(int *param_1)

{
  int iVar1;
  bool bVar2;
  undefined1 local_90 [144];
  
  iVar1 = *param_1;
  FUN_0047ecf0(local_90,iVar1);
  bVar2 = false;
  while( true ) {
    FUN_0046b610(1);
    if (DAT_00dd1078 < 8) {
      FUN_00452fb0(local_90);
      DAT_00dd1078 = DAT_00dd1078 + 1;
      bVar2 = true;
    }
    FUN_0046b630(1);
    if (bVar2) break;
    Sleep(10);
  }
  if (iVar1 != 0) {
    FUN_00452ed0();
    FUN_00624159(iVar1);
  }
  FUN_00625b52(param_1);
  FUN_00452ed0();
  return;
}

