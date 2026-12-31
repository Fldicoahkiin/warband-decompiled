// rglContainer_widget::tick(float)  Windows 0x45c6c0

void __thiscall FUN_0045c6c0(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  if ((*(byte *)(param_1 + 0x6f) & 1) == 0) {
    (**(code **)(*param_1 + 0xc))();
    puVar1 = (undefined4 *)param_1[0xd9];
    if (puVar1 != (undefined4 *)param_1[0xda]) {
      do {
        (**(code **)(*(int *)*puVar1 + 0x1c))(param_2);
        puVar1 = puVar1 + 1;
      } while (puVar1 != (undefined4 *)param_1[0xda]);
    }
  }
  return;
}

