// hkpSimpleConstraintContactMgr::~hkpSimpleConstraintContactMgr()  Windows 0x6cf0e0

void __fastcall FUN_006cf0e0(undefined4 *param_1)

{
  *param_1 = hkpSimpleConstraintContactMgr::vftable;
  if (*(short *)(param_1[0xf] + 4) != 0) {
    FUN_006c6020(param_1[3],param_1 + 0x11,1);
  }
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x14] = 0;
  FUN_006aed00();
  FUN_006cf410();
  *param_1 = hkBaseObject::vftable;
  return;
}

