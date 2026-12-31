// FUN_0070ec80  Windows 0x70ec80

float10 FUN_0070ec80(void)

{
  uint in_EAX;
  
  return (float10)(float)((in_EAX & 0xfff8) << 0x1c | 0x3f800000);
}

