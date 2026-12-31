// FUN_0071f9a0  Windows 0x71f9a0

uint FUN_0071f9a0(void)

{
  uint in_EAX;
  
  if (in_EAX != 0xffff) {
    in_EAX = in_EAX + 1;
  }
  return in_EAX | 1;
}

