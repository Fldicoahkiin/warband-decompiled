// hkpSimulationIsland::~hkpSimulationIsland()  Windows 0x6d1b90

void __fastcall FUN_006d1b90(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = hkpSimulationIsland::vftable;
  iVar1 = param_1[0x19];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x17],iVar1 * 4,0x18);
  }
  iVar1 = param_1[0x14];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x12],iVar1 * 4,0x18);
  }
  iVar1 = param_1[0x10];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0xe],iVar1 * 4,0x18);
  }
  *param_1 = hkBaseObject::vftable;
  return;
}

