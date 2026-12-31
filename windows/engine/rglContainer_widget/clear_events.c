// rglContainer_widget::clear_events()  Windows 0x45c4d0

void __fastcall FUN_0045c4d0(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x364);
  if (puVar1 != *(undefined4 **)(param_1 + 0x368)) {
    do {
      (**(code **)(*(int *)*puVar1 + 0x54))();
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)(param_1 + 0x368));
  }
  return;
}

