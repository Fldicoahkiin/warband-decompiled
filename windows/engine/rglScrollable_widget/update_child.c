// rglScrollable_widget::update_child(rglWidget_base*)  Windows 0x464790

void __thiscall FUN_00464790(int param_1,int *param_2)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 0x1a0);
  param_2[0x67] = (int)((float)param_2[0x69] + *(float *)(param_1 + 0x19c));
  param_2[0x68] = (int)((float)param_2[0x6a] + fVar1);
  if (param_2 == *(int **)(param_1 + 0x760)) {
    param_2[0x67] = (int)((float)param_2[0x67] - *(float *)(param_1 + 0x764));
    param_2[0x68] = (int)((float)param_2[0x68] - *(float *)(param_1 + 0x768));
  }
  (**(code **)(*param_2 + 0x70))();
  return;
}

