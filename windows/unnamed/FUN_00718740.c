// FUN_00718740  Windows 0x718740

int FUN_00718740(void)

{
  int *in_EAX;
  
  return *(int *)(in_EAX[1] + -4 + in_EAX[2] * 4) + -0x80 + *in_EAX;
}

