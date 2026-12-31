// hkVersionPatchManager::UidFromClassVersion::~UidFromClassVersion()  Windows 0x65e500

void FUN_0065e500(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_4;
  
  uVar1 = FUN_00755fb0();
  FUN_00756050((int)&uStack_4 + 3,uVar1);
  if (uStack_4._3_1_ != '\0') {
    do {
      uVar2 = FUN_00755fd0(uVar1);
      TlsGetValue(DAT_02dad240);
      FUN_00645d20(uVar2);
      uVar1 = FUN_00756020(uVar1);
      FUN_00756050((int)&uStack_4 + 3,uVar1);
    } while (uStack_4._3_1_ != '\0');
  }
  FUN_007561f0();
  return;
}

