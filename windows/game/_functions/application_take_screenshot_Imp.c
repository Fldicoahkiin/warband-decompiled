// application_take_screenshot_Imp(char const*, _D3DXIMAGE_FILEFORMAT)  Windows 0x5b59c0

bool FUN_005b59c0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  undefined4 local_130;
  undefined4 local_12c [36];
  undefined4 local_9c;
  undefined4 local_94;
  undefined4 local_90 [36];
  
  if (DAT_008613dd != '\0') {
    FUN_00452e60(param_1);
    FUN_0046b610(1);
    FUN_00452e40(local_12c);
    local_130 = 8;
    FUN_00452fb0(local_12c,local_90);
    local_9c = param_2;
    local_94 = 0;
    FUN_00409ad0(&local_130);
    FUN_00452ed0();
    FUN_0046b630(1);
    FUN_00452ed0();
    return true;
  }
  bVar2 = false;
  if (DAT_00a6ebec != 0) {
    iVar1 = D3DXSaveSurfaceToFileA(param_1,param_2,DAT_00a6ebec,0,0);
    bVar2 = -1 < iVar1;
  }
  return bVar2;
}

