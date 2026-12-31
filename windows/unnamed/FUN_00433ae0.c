// FUN_00433ae0  Windows 0x433ae0

void __thiscall FUN_00433ae0(int param_1,byte *param_2)

{
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  if (*(int *)(param_1 + 0x94) != *(int *)param_2) {
    *(int *)(param_1 + 0x94) = *(int *)param_2;
    local_4 = (float)param_2[3] / 255.0;
    local_10 = (float)param_2[2] / 255.0;
    local_c = (float)param_2[1] / 255.0;
    local_8 = (float)*param_2 / 255.0;
    (**(code **)(*DAT_008b84b4 + 0x88))(DAT_008b84b4,*(undefined4 *)(param_1 + 0x354),&local_10);
  }
  return;
}

