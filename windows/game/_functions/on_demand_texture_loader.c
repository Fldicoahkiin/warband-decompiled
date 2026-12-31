// on_demand_texture_loader(void*)  Windows 0x5732f0

void FUN_005732f0(void)

{
  DWORD DVar1;
  
  DVar1 = GetCurrentThreadId();
  FUN_0056f5c0(DVar1,"Texture Loader Thread");
  while (DAT_008613dc != '\0') {
    WaitForSingleObject(DAT_008b826c,0xffffffff);
    if (DAT_00861990 != 0) {
      FUN_0046b610(1);
    }
    if (DAT_0086c284 - DAT_0086c280 >> 2 != 0) {
      FUN_004421f0();
    }
    if (DAT_00861990 != 0) {
      FUN_0046b630(1);
    }
  }
  return;
}

