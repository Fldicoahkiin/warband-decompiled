// FUN_010f3140  Linux 0x10f3140

void FUN_010f3140(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)hkMemory::heapBlockAlloc(0x10);
  *(undefined4 *)(puVar1 + 1) = 0xffff0001;
  *puVar1 = &PTR__hkDummySingleton_0196b2d0;
  return;
}

