// FUN_00665930  Windows 0x665930

void __fastcall FUN_00665930(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = hkpShapeInfo::vftable;
  iVar1 = param_1[9];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[7],iVar1 << 6,0x18);
  }
  iVar1 = param_1[6];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[4],iVar1 * 4,0x18);
  }
  if (param_1[2] != 0) {
    FUN_00644830();
  }
  param_1[2] = 0;
  *param_1 = hkBaseObject::vftable;
  return;
}

