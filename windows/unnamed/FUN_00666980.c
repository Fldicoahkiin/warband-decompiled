// FUN_00666980  Windows 0x666980

void __thiscall FUN_00666980(int *param_1,float *param_2)

{
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  
  (**(code **)(*param_1 + 0x1c))(&DAT_02dad200,0,&local_30);
  *param_2 = (fStack_3c + fStack_2c) * 0.5;
  param_2[1] = (fStack_28 + fStack_38) * 0.5;
  param_2[2] = (fStack_34 + fStack_24) * 0.5;
  param_2[3] = (local_30 + fStack_20) * 0.5;
  return;
}

