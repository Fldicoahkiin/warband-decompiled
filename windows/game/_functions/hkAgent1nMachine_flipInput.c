// _hkAgent1nMachine_flipInput  Windows 0x6fcec0

void __fastcall FUN_006fcec0(undefined4 *param_1)

{
  undefined4 *in_EAX;
  
  *in_EAX = param_1[1];
  in_EAX[1] = *param_1;
  in_EAX[3] = param_1[3];
  in_EAX[0x19] = param_1[0x19];
  in_EAX[4] = param_1[4];
  in_EAX[0x1c] = -(float)param_1[0x1c];
  in_EAX[0x1d] = -(float)param_1[0x1d];
  in_EAX[0x1e] = -(float)param_1[0x1e];
  in_EAX[0x1f] = param_1[0x1f];
  FUN_00644ed0(param_1 + 8);
  return;
}

