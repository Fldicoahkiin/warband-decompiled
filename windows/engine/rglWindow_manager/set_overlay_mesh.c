// rglWindow_manager::set_overlay_mesh(rglMesh*, bool)  Windows 0x456dc0

void __thiscall FUN_00456dc0(int param_1,int param_2,char param_3)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0xb00) = (&DAT_008b84c8)[*(int *)(param_1 + 0xaf8) * 2];
  *(undefined4 *)(param_1 + 0xb04) = (&DAT_008b84cc)[*(int *)(param_1 + 0xaf8) * 2];
  if (*(undefined4 **)(param_1 + 0xaf4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0xaf4))(1);
  }
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x490c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x4910) = 0xff101010;
  }
  if (param_3 != '\0') {
    iVar1 = 0x50;
    do {
      FUN_00453000(&DAT_007c0dd8);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    *(undefined4 *)(param_1 + 0x3e5c) = 0;
    *(undefined4 *)(param_1 + 0x3e60) = 0xbcf5c28f;
  }
  *(int *)(param_1 + 0xaf4) = param_2;
  *(undefined4 *)(param_1 + 0x4930) = 0;
  *(undefined4 *)(param_1 + 0x3e58) = 0;
  return;
}

