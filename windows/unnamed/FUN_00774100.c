// FUN_00774100  Windows 0x774100

void __thiscall FUN_00774100(int param_1,int param_2)

{
  undefined4 *in_EAX;
  
  *(undefined4 *)(param_2 + param_1 * 8) = *in_EAX;
  *(undefined4 *)(param_2 + 4 + param_1 * 8) = in_EAX[1];
  return;
}

