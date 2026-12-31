// hkChainedClassNameRegistry::~hkChainedClassNameRegistry()  Windows 0x6620d0

void __fastcall FUN_006620d0(undefined4 *param_1)

{
  *param_1 = hkChainedClassNameRegistry::vftable;
  if (param_1[7] != 0) {
    FUN_00644640();
  }
  FUN_00756290();
  *param_1 = hkBaseObject::vftable;
  return;
}

