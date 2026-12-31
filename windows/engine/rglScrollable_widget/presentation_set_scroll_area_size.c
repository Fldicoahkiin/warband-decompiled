// rglScrollable_widget::presentation_set_scroll_area_size(rglVec2 const&)  Windows 0x546e00

void __thiscall FUN_00546e00(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined1 auStack_6 [6];
  
  (**(code **)(*(int *)**(undefined4 **)(*(int *)(param_1 + 0x760) + 0x364) + 0x74))(param_2);
  piVar1 = (int *)**(int **)(*(int *)(param_1 + 0x760) + 0x364);
  (**(code **)(*piVar1 + 0x7c))(piVar1 + 0xa4);
  *(undefined4 *)(param_1 + 0x76c) = *param_2;
  *(undefined4 *)(param_1 + 0x770) = param_2[1];
  (**(code **)(**(int **)(param_1 + 0x754) + 0x74))(auStack_6 + -10);
  *(float *)(*(int *)(param_1 + 0x754) + 0x638) = ((float)param_2[1] / 0.642) * 0.31;
  if (*(int *)(*(int *)(param_1 + 0x754) + 0x1d0) != 0) {
    puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x754) + 0x1d0);
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1);
    }
    *(undefined4 *)(*(int *)(param_1 + 0x754) + 0x1d0) = 0;
  }
  FUN_00464940();
  return;
}

