// hkpWorld::stepMultithreaded(hkJobQueue*, hkThreadPool*, float)  Windows 0x6a6bd0

void FUN_006a6bd0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *unaff_retaddr;
  
  FUN_006a4df0(param_1,param_3);
  (**(code **)(*unaff_retaddr + 0xc))(param_1,9);
  FUN_00759c30();
  (**(code **)(*unaff_retaddr + 0x10))();
  FUN_006a5bb0(param_1,unaff_retaddr);
  return;
}

