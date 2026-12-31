// hkpSymmetricAgentFlipCollector::addCdPoint(hkpCdPoint const&)  Windows 0x69f620

void __thiscall FUN_0069f620(int param_1,int param_2)

{
  undefined1 local_40 [32];
  undefined4 local_20;
  undefined4 local_1c;
  
  local_1c = *(undefined4 *)(param_2 + 0x20);
  local_20 = *(undefined4 *)(param_2 + 0x24);
  FUN_006859f0(param_2);
  (**(code **)(**(int **)(param_1 + 8) + 4))(local_40);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(*(int *)(param_1 + 8) + 4);
  return;
}

