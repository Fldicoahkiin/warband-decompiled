// FUN_100900aee  macOS 0x100900aee

void FUN_100900aee(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x98);
  puVar1[1] = 0x8ffffffff;
  puVar1[2] = 0x5f5e100ffffffff;
  puVar1[3] = 0xfa0a1f0005f5e100;
  *(undefined4 *)(puVar1 + 4) = 0xfa0a1f00;
  puVar1[8] = 0;
  *(undefined4 *)(puVar1 + 9) = 0;
  *(undefined4 *)(puVar1 + 7) = 0;
  puVar1[6] = 0;
  puVar1[5] = 0;
  *puVar1 = &PTR_FUN_1012c2418;
  return;
}

