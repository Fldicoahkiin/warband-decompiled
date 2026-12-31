// rglScrollable_widget::presentation_set_alpha(unsigned int)  Windows 0x464880

void __thiscall FUN_00464880(int param_1,uint param_2)

{
  uint uVar1;
  undefined1 auStack_6 [6];
  
  uVar1 = param_2 << 0x18;
  param_2 = *(uint *)(**(int **)(*(int *)(param_1 + 0x760) + 0x364) + 0x2a0) & 0xffffff | uVar1;
  (**(code **)(*(int *)**(undefined4 **)(*(int *)(param_1 + 0x760) + 0x364) + 0xbc))(&param_2);
  (**(code **)(*(int *)**(undefined4 **)(*(int *)(param_1 + 0x760) + 0x364) + 0xb8))(auStack_6 + -6)
  ;
  *(uint *)(*(int *)(*(int *)(param_1 + 0x754) + 0x1c0) + 0x144) =
       *(uint *)(*(int *)(param_1 + 0x1c0) + 0x144) & 0xffffff | uVar1;
  *(uint *)(*(int *)(*(int *)(param_1 + 0x754) + 0x1d0) + 0x144) =
       *(uint *)(*(int *)(param_1 + 0x1d0) + 0x144) & 0xffffff | uVar1;
  return;
}

