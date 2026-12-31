// hkVersionPatchManager::UidFromClassVersion::~UidFromClassVersion()  Windows 0x65e500

void __fastcall FUN_0065e500(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_4;
  
  uStack_4 = param_1;
  iVar1 = FUN_00755fb0(param_1);
  FUN_00756050(param_1,(int)&uStack_4 + 3,iVar1);
  if (uStack_4._3_1_ != '\0') {
    do {
      uVar2 = FUN_00755fd0(iVar1);
      TlsGetValue(DAT_02dad240);
      FUN_00645d20(uVar2);
      iVar1 = FUN_00756020(param_1,iVar1);
      FUN_00756050(param_1,(int)&uStack_4 + 3,iVar1);
    } while (uStack_4._3_1_ != '\0');
  }
  FUN_007561f0();
  return;
}

