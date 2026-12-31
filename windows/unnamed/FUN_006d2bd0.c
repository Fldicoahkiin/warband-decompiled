// FUN_006d2bd0  Windows 0x6d2bd0

char * FUN_006d2bd0(void)

{
  char *in_EAX;
  
  if (*in_EAX == '\x04') {
    return in_EAX + 0x30;
  }
  return in_EAX + 0x20;
}

