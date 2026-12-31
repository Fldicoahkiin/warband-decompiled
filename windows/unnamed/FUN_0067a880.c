// FUN_0067a880  Windows 0x67a880

void __fastcall FUN_0067a880(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  *param_1 = hkpStorageMeshShape::vftable;
  param_1[4] = hkpStorageMeshShape::vftable;
  if (0 < (int)param_1[0x19]) {
    do {
      FUN_00644830();
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)param_1[0x19]);
  }
  iVar1 = param_1[0x1a];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x18],iVar1 * 4,0x18);
  }
  FUN_00665f70();
  return;
}

