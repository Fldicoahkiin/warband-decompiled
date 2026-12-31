// hkpVehicleLinearCastWheelCollide::getPhantoms(hkArray<hkpPhantom*, hkContainerHeapAllocator>&)  Windows 0x74e2c0

void __thiscall FUN_0074e2c0(int param_1,undefined4 param_2)

{
  int iVar1;
  byte bVar2;
  uint local_38;
  undefined1 local_30 [44];
  
  iVar1 = *(int *)(param_1 + 0x14);
  bVar2 = 0;
  local_38 = local_38 & 0xffffff00;
  if (0 < iVar1) {
    do {
      FUN_0074e0f0(param_2,local_38);
      FUN_0074e040(param_2,local_38,local_30);
      FUN_006c23d0(local_30);
      bVar2 = bVar2 + 1;
      local_38 = CONCAT31(local_38._1_3_,bVar2);
    } while ((int)(uint)bVar2 < iVar1);
  }
  return;
}

