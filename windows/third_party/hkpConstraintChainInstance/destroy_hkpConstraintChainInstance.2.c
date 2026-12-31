// hkpConstraintChainInstance::~hkpConstraintChainInstance()  Windows 0x6c0a80

void __fastcall FUN_006c0a80(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  *param_1 = hkpConstraintChainInstance::vftable;
  if (0 < (int)param_1[0xf]) {
    do {
      FUN_00644830();
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)param_1[0xf]);
  }
  FUN_00644830();
  iVar1 = param_1[0x10];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0xe],iVar1 * 4,0x18);
  }
  FUN_006aed00();
  return;
}

