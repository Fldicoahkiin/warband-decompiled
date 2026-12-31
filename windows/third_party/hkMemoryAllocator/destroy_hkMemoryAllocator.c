// hkMemoryAllocator::~hkMemoryAllocator()  Windows 0x645560

void __fastcall FUN_00645560(int *param_1)

{
  int *piVar1;
  
  piVar1 = param_1 + 5;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    (**(code **)(*param_1 + 0x10))(1);
  }
  return;
}

