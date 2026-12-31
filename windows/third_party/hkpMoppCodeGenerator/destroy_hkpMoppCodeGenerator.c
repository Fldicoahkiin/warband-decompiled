// hkpMoppCodeGenerator::~hkpMoppCodeGenerator()  Windows 0x72a4c0

void __fastcall FUN_0072a4c0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[4];
  *param_1 = hkpMoppCodeGenerator::vftable;
  if (iVar1 != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645d20(iVar1);
  }
  iVar1 = param_1[7];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[5],iVar1 * 8,0x18);
  }
  *param_1 = hkBaseObject::vftable;
  return;
}

