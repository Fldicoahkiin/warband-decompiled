// hkpPhantom::setBoundingVolumeData(hkAabb const&)  macOS 0x1007e0a90

void FUN_1007e0a90(long param_1,undefined8 param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)(param_1 + 0x10) + 0xb8);
  FUN_100878a40(param_2,lVar1 + 0x30,lVar1 + 0x40,lVar1 + 0x50,param_1 + 0x50);
  *(undefined1 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x6d) = 0;
  *(undefined1 *)(param_1 + 0x6e) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  return;
}

