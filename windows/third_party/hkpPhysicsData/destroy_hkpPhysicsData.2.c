// hkpPhysicsData::~hkpPhysicsData()  Windows 0x744f60

void __fastcall FUN_00744f60(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = hkpPhysicsData::vftable;
  if (param_1[2] != 0) {
    FUN_00644830();
  }
  iVar1 = 0;
  if (0 < (int)param_1[4]) {
    do {
      FUN_00644830();
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)param_1[4]);
  }
  iVar1 = param_1[5];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[3],iVar1 * 4,0x18);
  }
  *param_1 = hkBaseObject::vftable;
  return;
}

