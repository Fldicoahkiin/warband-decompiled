// hkpMoppCompiler::hkpMoppCompiler(hkpMoppMeshType)  Windows 0x6eddc0

int __thiscall FUN_006eddc0(int param_1,undefined4 param_2)

{
  FUN_006ee290(param_2);
  FUN_006ee2f0(param_2);
  *(undefined4 *)(param_1 + 0x40) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x60) = 5;
  *(undefined4 *)(param_1 + 0x44) = 0x3e4ccccd;
  *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x50) = 0x3e4ccccd;
  *(undefined4 *)(param_1 + 0x54) = 0x3e4ccccd;
  *(undefined4 *)(param_1 + 0x58) = 0x3d4ccccd;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined1 *)(param_1 + 100) = 1;
  *(undefined4 *)(param_1 + 4) = 0;
  return param_1;
}

