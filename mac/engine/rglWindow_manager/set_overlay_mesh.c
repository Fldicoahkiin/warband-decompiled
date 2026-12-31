// rglWindow_manager::set_overlay_mesh(rglMesh*, bool)  macOS 0x100924a7c

void FUN_100924a7c(long param_1,long param_2,char param_3)

{
  long lVar1;
  
  *(undefined8 *)(param_1 + 0xc70) = (&DAT_101843d90)[*(int *)(param_1 + 0xc68)];
  if (*(long **)(param_1 + 0xc60) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0xc60) + 8))();
  }
  if (param_2 == 0) {
    *(undefined8 *)(param_1 + 0x4e6c) = 0xff101010ffffffff;
  }
  if (param_3 != '\0') {
    lVar1 = 0x1050;
    do {
      FUN_100ab186c(param_1 + lVar1,"");
      lVar1 = lVar1 + 0x98;
    } while (lVar1 != 0x3fd0);
    *(undefined8 *)(param_1 + 0x42a4) = 0xbcf5c28f00000000;
  }
  *(undefined4 *)(param_1 + 0x42a0) = 0;
  *(long *)(param_1 + 0xc60) = param_2;
  *(undefined4 *)(param_1 + 0x4e90) = 0;
  return;
}

