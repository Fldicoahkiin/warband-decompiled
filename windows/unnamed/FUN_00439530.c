// FUN_00439530  Windows 0x439530

int * __thiscall FUN_00439530(int *param_1,int *param_2)

{
  undefined1 local_110 [144];
  char local_80 [128];
  
  __itoa(*param_2,local_80,10);
  FUN_00452e60(local_80);
  FUN_00453740(local_110);
  FUN_00452ed0();
  FUN_00452e60(&DAT_007c3384);
  FUN_00453740(local_110);
  FUN_00452ed0();
  if ((char)param_1[0x26] != '\0') {
    (**(code **)(*param_1 + 0x68))();
  }
  return param_1;
}

