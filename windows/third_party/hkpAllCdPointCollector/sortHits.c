// hkpAllCdPointCollector::sortHits()  Windows 0x66f320

void __fastcall FUN_0066f320(uint param_1)

{
  uint local_4;
  
  local_4 = param_1 & 0xffffff00;
  if (1 < *(int *)(param_1 + 0x14)) {
    FUN_0066f350(*(undefined4 *)(param_1 + 0x10),0,*(int *)(param_1 + 0x14) + -1,local_4);
  }
  return;
}

