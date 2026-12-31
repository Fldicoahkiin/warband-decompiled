// rglContainer_widget::update_children()  Windows 0x45c4a0

void __fastcall FUN_0045c4a0(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_1[0xd9];
  if (puVar1 != (undefined4 *)param_1[0xda]) {
    do {
      (**(code **)(*param_1 + 0x6c))(*puVar1);
      puVar1 = puVar1 + 1;
    } while (puVar1 != (undefined4 *)param_1[0xda]);
  }
  return;
}

