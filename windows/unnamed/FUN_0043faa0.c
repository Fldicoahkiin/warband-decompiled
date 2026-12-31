// FUN_0043faa0  Windows 0x43faa0

void __fastcall FUN_0043faa0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  *param_1 = rglSkeleton_model::vftable;
  if ((param_1[0x28] != 0) && (iVar1 = param_1[0x2a], iVar1 != 0)) {
    iVar2 = *(int *)(iVar1 + -4);
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      FUN_0043efa0();
    }
    FUN_00625b52(iVar1 + -4);
  }
  FUN_00625b52(param_1[0x2b]);
  *param_1 = rglResource::vftable;
  FUN_00452ed0();
  return;
}

