// hkMonitorStreamAnalyzer::Node::Node(hkMonitorStreamAnalyzer::Node*, char const*, hkMonitorStreamAnalyzer::Node::NodeType)  Windows 0x64a420

int __thiscall FUN_0064a420(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 *puVar2;
  
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0x80000000;
  *(int *)(param_1 + 0x48) = param_2;
  *(undefined4 *)(param_1 + 0x4c) = param_3;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = param_4;
  if (param_2 != 0) {
    if (*(uint *)(param_2 + 0x34) == (*(uint *)(param_2 + 0x38) & 0x3fffffff)) {
      FUN_00645410((int *)(param_2 + 0x30),4);
    }
    *(int *)(*(int *)(param_2 + 0x30) + *(int *)(param_2 + 0x34) * 4) = param_1;
    *(int *)(param_2 + 0x34) = *(int *)(param_2 + 0x34) + 1;
  }
  iVar1 = 0;
  puVar2 = (undefined2 *)(param_1 + 0x20);
  do {
    *(undefined4 *)(param_1 + iVar1 * 4) = 0;
    *puVar2 = 0;
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar1 < 8);
  *(undefined8 *)(param_1 + 0x40) = 0;
  return param_1;
}

