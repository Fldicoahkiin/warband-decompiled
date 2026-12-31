// FUN_00736fa0  Windows 0x736fa0

void FUN_00736fa0(float param_1)

{
  int in_EAX;
  
  *(float *)(in_EAX + 4) = param_1 * *(float *)(in_EAX + 4);
  FUN_0064eaf0(param_1);
  return;
}

