// hkpMoppDefaultSplitter::createNode()  Windows 0x72df50

undefined4 * __fastcall FUN_0072df50(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = *puVar1;
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
  *(undefined1 *)(puVar1 + 0xe) = 0;
  *(undefined1 *)((int)puVar1 + 0x39) = 0;
  *(undefined1 *)((int)puVar1 + 0x3a) = 0;
  *(undefined1 *)((int)puVar1 + 0x3b) = 0;
  *(undefined1 *)(puVar1 + 0xf) = 0;
  *(undefined1 *)((int)puVar1 + 0x3d) = 0;
  puVar1[0x10] = 0xffffffff;
  puVar1[0x17] = 0xffffffff;
  *(undefined1 *)(puVar1 + 1) = 0;
  puVar1[0x1b] = 0x49742400;
  puVar1[0x1c] = 0;
  puVar1[0x19] = 0x501502f9;
  puVar1[0x1d] = 0;
  return puVar1;
}

