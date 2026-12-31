// FUN_100949390  macOS 0x100949390

undefined8 FUN_100949390(long param_1,undefined8 param_2,undefined4 *param_3)

{
  two_doubles tVar1;
  
  *param_3 = 0x3f800000;
  if (*(long *)(param_1 + 0x340) != 0) {
    tVar1 = FUN_100900c80((char *)(*(long *)(param_1 + 0x340) + 0x1a8));
    if (tVar1.low._0_4_ < 0.0) {
      return 1;
    }
    if (1.0 <= tVar1.low._0_4_) {
      return 1;
    }
    if (tVar1.low._4_4_ < 0.0) {
      return 1;
    }
    if (1.0 <= tVar1.low._4_4_) {
      return 1;
    }
    if ((DAT_102822d78 == '\x01') && (*(int *)(param_1 + 0x10) != 0)) {
      return 1;
    }
  }
  return 0;
}

