// FUN_00680260  Windows 0x680260

void __fastcall FUN_00680260(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  *param_1 = hkpConvexListShape::vftable;
  param_1[5] = hkpConvexListShape::vftable;
  if (0 < (int)param_1[0x12]) {
    do {
      FUN_00644830();
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)param_1[0x12]);
  }
  iVar1 = param_1[0x13];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x11],iVar1 * 4,0x18);
  }
  *param_1 = hkBaseObject::vftable;
  param_1[5] = hkpShapeContainer::vftable;
  return;
}

