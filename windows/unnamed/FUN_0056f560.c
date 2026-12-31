// FUN_0056f560  Windows 0x56f560

bool FUN_0056f560(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  if (DAT_00a6ebec != 0) {
    iVar1 = D3DXSaveSurfaceToFileA(param_1,param_2,DAT_00a6ebec,0,0);
    bVar2 = -1 < iVar1;
  }
  return bVar2;
}

