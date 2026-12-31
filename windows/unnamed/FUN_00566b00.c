// FUN_00566b00  Windows 0x566b00

void FUN_00566b00(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  uint local_18;
  undefined4 local_8;
  uint local_4;
  
  iVar2 = 0;
  local_20[0] = param_3;
  iVar1 = FUN_00566ee0(local_20,0,1);
  if (iVar1 != -1) {
    local_20[0] = param_3;
    do {
      local_4 = 0xf;
      local_8 = 0;
      local_18 = local_18 & 0xffffff00;
      FUN_00407150(param_2,iVar2,iVar1 - iVar2);
      FUN_00567910(local_1c);
      if (0xf < local_4) {
        FUN_00624159(local_18);
      }
      iVar2 = iVar1 + 1;
      iVar1 = FUN_00566ee0(local_20,iVar2,1);
    } while (iVar1 != -1);
  }
  local_4 = 0xf;
  local_8 = 0;
  local_18 = local_18 & 0xffffff00;
  FUN_00407150(param_2,iVar2,0xffffffff);
  FUN_00567910(local_1c);
  if (0xf < local_4) {
    FUN_00624159(local_18);
  }
  return;
}

