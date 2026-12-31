// hkpMoppCompiler::hkpMoppCompiler(hkpMoppMeshType)  macOS 0x100783f60

void FUN_100783f60(long param_1,undefined4 param_2)

{
  FUN_1007491b0(param_1 + 0x10);
  FUN_1007a01f0(param_1 + 0x28,param_2);
  *(undefined4 *)(param_1 + 0x40) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x44) = 0x3e4ccccd;
  *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x60) = 5;
  *(undefined4 *)(param_1 + 0x50) = 0x3e4ccccd;
  *(undefined4 *)(param_1 + 0x54) = 0x3e4ccccd;
  *(undefined4 *)(param_1 + 0x58) = 0x3d4ccccd;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined1 *)(param_1 + 100) = 1;
  *(undefined8 *)(param_1 + 8) = 0;
  return;
}

