// hkpBvAgent::invalidateTim(hkpCollisionInput const&)  Windows 0x69cfa0

void __thiscall FUN_0069cfa0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  
  (**(code **)(**(int **)(param_1 + 0xc) + 0x28))(param_2,param_3,param_4);
  if (*(int *)(param_1 + 0x10) != 0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x28))(unaff_EDI,unaff_ESI,param_4);
  }
  return;
}

