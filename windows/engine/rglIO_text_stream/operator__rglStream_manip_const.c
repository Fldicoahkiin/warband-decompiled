// rglIO_text_stream::operator<<(rglStream_manip const&)  Windows 0x439890

int * __thiscall FUN_00439890(int *param_1,int param_2)

{
  undefined4 local_94 [37];
  
  local_94[0] = *(undefined4 *)(param_2 + 0xb0);
  (**(code **)(*param_1 + 0x20))(local_94);
  FUN_00452e60(&DAT_007c3384);
  FUN_00453740(local_94);
  FUN_00452ed0();
  FUN_00453740(param_2 + 0xa4);
  if ((char)param_1[0x26] != '\0') {
    (**(code **)(*param_1 + 0x68))();
  }
  return param_1;
}

