// rglWindow_manager::add_context_menu_mesh_line(rglString const&, float, unsigned int)  Windows 0x4631d0

void __thiscall FUN_004631d0(int param_1,undefined4 param_2,float param_3,float param_4)

{
  float *pfVar1;
  int iVar2;
  undefined4 uVar3;
  float fStack_15c;
  float fStack_158;
  float fStack_14c;
  float fStack_148;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  float fStack_130;
  float fStack_12c;
  undefined1 auStack_120 [144];
  undefined1 local_90 [144];
  
  if (*(int *)(param_1 + 0xb08) == 0) {
    iVar2 = FUN_00624936(0x378);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0041c030();
    }
    if (*(undefined4 **)(param_1 + 0xb08) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0xb08))(1);
    }
    *(undefined4 *)(param_1 + 0xb08) = uVar3;
    *(undefined4 *)(param_1 + 0x4934) = 0;
  }
  if (DAT_0086c0f8 == 0) {
    FUN_00452e60("ui_font");
    DAT_0086c0f8 = FUN_0043d050(local_90);
    FUN_00452ed0();
  }
  *(int *)(*(int *)(param_1 + 0xb08) + 0x134) = DAT_0086c0f8;
  FUN_004536e0(param_2);
  if (DAT_008e2460 != '\0') {
    FUN_004dcb70(auStack_120);
  }
  uStack_138 = 0;
  uStack_13c = 0x3f800000;
  fStack_14c = param_4;
  uStack_134 = 0xbf800000;
  fStack_15c = param_3;
  fStack_158 = param_3;
  pfVar1 = (float *)(param_1 + 0x4934);
  FUN_004600c0(&fStack_130,auStack_120,pfVar1,&fStack_15c,*(undefined4 *)(param_1 + 0xb08),
               &fStack_14c,&uStack_134,&uStack_13c,0x10,&uStack_138);
  *pfVar1 = *pfVar1 - param_3;
  FUN_00459200(&fStack_14c,&fStack_15c,0);
  fStack_130 = fStack_15c - fStack_14c;
  fStack_12c = fStack_158 - fStack_148;
  fStack_15c = fStack_130 + 0.02;
  fStack_158 = fStack_12c + 0.02;
  fStack_14c = fStack_14c - 0.01;
  fStack_148 = fStack_148 - 0.01;
  FUN_0045e4f0(&fStack_14c,&fStack_15c);
  fStack_158 = *(float *)(param_1 + 0x492c);
  fStack_15c = *(float *)(param_1 + 0x4928);
  FUN_00459ec0(&fStack_15c);
  FUN_00452ed0();
  return;
}

