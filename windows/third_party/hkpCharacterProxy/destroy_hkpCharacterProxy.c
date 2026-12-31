// hkpCharacterProxy::~hkpCharacterProxy()  Windows 0x73e960

void __fastcall FUN_0073e960(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_8 [8];
  
  puVar1 = param_1 + 2;
  iVar3 = 0;
  *param_1 = hkpCharacterProxy::vftable;
  *puVar1 = hkpCharacterProxy::vftable;
  param_1[3] = hkpCharacterProxy::vftable;
  if (0 < (int)param_1[0x24]) {
    do {
      FUN_006a40b0(puVar1);
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)param_1[0x24]);
  }
  iVar3 = 0;
  param_1[0x24] = 0;
  if (0 < (int)param_1[0x27]) {
    do {
      FUN_006b3d30(param_1 + 3);
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)param_1[0x27]);
  }
  param_1[0x27] = 0;
  FUN_006b43f0(local_8,0x1300);
  FUN_00644830();
  iVar3 = param_1[0x28];
  if (-1 < iVar3) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x26],iVar3 * 4,0x18);
  }
  iVar3 = param_1[0x25];
  if (-1 < iVar3) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x23],iVar3 * 4,0x18);
  }
  iVar3 = param_1[0x22];
  if (-1 < iVar3) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x20],iVar3 * 4,0x18);
  }
  uVar2 = param_1[0x1f];
  if (-1 < (int)uVar2) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x1d],(uVar2 & 0x3fffffff) * 0x30,0x18);
  }
  param_1[3] = hkpPhantomListener::vftable;
  *param_1 = hkBaseObject::vftable;
  *puVar1 = hkpEntityListener::vftable;
  return;
}

