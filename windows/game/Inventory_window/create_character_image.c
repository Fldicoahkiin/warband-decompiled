// Inventory_window::create_character_image(rglImage_button_widget*&, rglWidget_base*&, rglString const&, rglString const&, int, int)  Windows 0x5d53e0

void __thiscall
FUN_005d53e0(int param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_96 [6];
  undefined1 local_90 [144];
  
  if (*param_3 == 0) {
    puVar1 = (undefined4 *)FUN_00624936(0x2e0);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      FUN_004593b0();
      puVar1[0xb4] = 0;
      *(undefined1 *)((int)puVar1 + 0x1f2) = 0;
      *(undefined1 *)(puVar1 + 0xb6) = 0;
      puVar1[0xb7] = 0;
      *puVar1 = rglImage_button_widget::vftable;
    }
    *param_3 = (int)puVar1;
    FUN_004536e0(param_5);
    FUN_00457160();
    FUN_00452e60("character_window_shadow");
    iVar3 = *(int *)*param_3;
    FUN_0043d1e0(local_90);
    uVar2 = FUN_0041c2b0();
    (**(code **)(iVar3 + 0x90))(0,uVar2);
    FUN_00452ed0();
    (**(code **)(**(int **)(param_1 + 0xa7c) + 0xf0))(*param_3);
  }
  if (-1 < DAT_00dd9bb8) {
    if (*param_2 == 0) {
      iVar3 = FUN_00624936(0x2e0);
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_005420d0();
      }
      *param_2 = iVar3;
      FUN_004536e0(param_4);
      FUN_00457160();
      (**(code **)(**(int **)(param_1 + 0xa7c) + 0xf0))(*param_2);
    }
    (**(code **)(*(int *)*param_2 + 0x94))(0,0);
    iVar3 = *(int *)*param_2;
    uVar2 = FUN_00555dc0(auStack_96 + -10,auStack_96 + -6);
    (**(code **)(iVar3 + 0x94))(0,uVar2);
    FUN_005cd930(*param_2,auStack_96 + -0x12,1);
  }
  return;
}

