// hkpPhysicsSystem::~hkpPhysicsSystem()  Windows 0x6ae000

void __fastcall FUN_006ae000(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = hkpPhysicsSystem::vftable;
  FUN_006ad9a0();
  iVar1 = param_1[0xd];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0xb],iVar1 * 4,0x18);
  }
  iVar1 = param_1[10];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[8],iVar1 * 4,0x18);
  }
  iVar1 = param_1[7];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[5],iVar1 * 4,0x18);
  }
  iVar1 = param_1[4];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[2],iVar1 * 4,0x18);
  }
  *param_1 = hkBaseObject::vftable;
  return;
}

