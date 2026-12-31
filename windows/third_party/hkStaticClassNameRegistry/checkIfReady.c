// hkStaticClassNameRegistry::checkIfReady() const  Windows 0x6586f0

void __fastcall FUN_006586f0(int param_1)

{
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_00659ac0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x14) = 1;
  }
  return;
}

