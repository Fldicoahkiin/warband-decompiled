// rglShadowmap::setup_shadow_coords()  macOS 0x10097b682

void FUN_10097b682(long param_1,long param_2)

{
  long lVar1;
  
  *(long *)(param_1 + 0x340) = param_2;
  *(undefined8 *)(param_2 + 0x2d0) = 0x461c4000461c4000;
  *(undefined4 *)(param_2 + 0x2d8) = 0x461c4000;
  lVar1 = *(long *)(param_1 + 0x340);
  *(undefined8 *)(lVar1 + 0x2e0) = 0xc61c4000c61c4000;
  *(undefined4 *)(lVar1 + 0x2e8) = 0xc61c4000;
  lVar1 = *(long *)(param_1 + 0x340);
  *(undefined8 *)(lVar1 + 0x2f0) = 0x3f8000003f800000;
  *(undefined4 *)(lVar1 + 0x2f8) = 0x3f800000;
  lVar1 = *(long *)(param_1 + 0x340);
  *(undefined8 *)(lVar1 + 0x300) = 0;
  *(undefined4 *)(lVar1 + 0x308) = 0;
  lVar1 = *(long *)(param_1 + 0x340);
  *(undefined8 *)(lVar1 + 0x310) = 0;
  *(undefined4 *)(lVar1 + 0x318) = 0;
  lVar1 = *(long *)(param_1 + 0x340);
  FUN_10097e3e6(lVar1,lVar1 + 800,lVar1 + 0x3a0);
  lVar1 = *(long *)(param_1 + 0x340);
  *(undefined8 *)(lVar1 + 0x350) = 0;
  *(undefined4 *)(lVar1 + 0x358) = 0;
  if (DAT_101465254 != DAT_101465258) {
    FUN_100920166(param_1);
    DAT_101465254 = DAT_101465258;
  }
  return;
}

