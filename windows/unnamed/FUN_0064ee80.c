// FUN_0064ee80  Windows 0x64ee80

void __fastcall FUN_0064ee80(undefined4 *param_1)

{
  undefined4 *in_EAX;
  
  *in_EAX = 0;
  in_EAX[1] = 0;
  in_EAX[2] = 0;
  in_EAX[3] = 0;
  in_EAX[4] = 0;
  in_EAX[5] = 0;
  in_EAX[6] = 0;
  in_EAX[7] = 0;
  in_EAX[8] = 0;
  in_EAX[9] = 0;
  in_EAX[10] = 0;
  in_EAX[0xb] = 0;
  *in_EAX = 0x3f800000;
  in_EAX[5] = 0x3f800000;
  in_EAX[10] = 0x3f800000;
  in_EAX[param_1[2] * 5] = *param_1;
  in_EAX[param_1[2] + param_1[3] * 4] = param_1[1];
  in_EAX[param_1[3] + param_1[2] * 4] = -(float)param_1[1];
  in_EAX[param_1[3] * 5] = *param_1;
  return;
}

