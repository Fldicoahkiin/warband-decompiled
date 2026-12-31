// rglContainer_widget::update_child(rglWidget_base*)  Windows 0x45c3a0

void __thiscall FUN_0045c3a0(int param_1,int *param_2)

{
  float fVar1;
  code *pcVar2;
  
  fVar1 = *(float *)(param_1 + 0x1a0);
  param_2[0x67] = (int)((float)param_2[0x69] + *(float *)(param_1 + 0x19c));
  pcVar2 = *(code **)(*param_2 + 0x70);
  param_2[0x68] = (int)((float)param_2[0x6a] + fVar1);
  (*pcVar2)();
  if ((*(uint *)(param_1 + 0x1bc) & 0x100) != 0) {
    if (*(float *)(param_1 + 0x1ac) < (float)param_2[0x6b] + (float)param_2[0x69]) {
      *(float *)(param_1 + 0x1ac) = (float)param_2[0x6b] + (float)param_2[0x69];
    }
    if ((float)param_2[0x6d] + (float)param_2[0x69] < *(float *)(param_1 + 0x1b4)) {
      *(float *)(param_1 + 0x1b4) = (float)param_2[0x6d] + (float)param_2[0x69];
    }
    if (*(float *)(param_1 + 0x1b0) < (float)param_2[0x6c] + (float)param_2[0x6a]) {
      *(float *)(param_1 + 0x1b0) = (float)param_2[0x6c] + (float)param_2[0x6a];
    }
    if ((float)param_2[0x6e] + (float)param_2[0x6a] < *(float *)(param_1 + 0x1b8)) {
      *(float *)(param_1 + 0x1b8) = (float)param_2[0x6e] + (float)param_2[0x6a];
      return;
    }
  }
  return;
}

