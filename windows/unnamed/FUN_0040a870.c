// FUN_0040a870  Windows 0x40a870

undefined4 FUN_0040a870(void)

{
  undefined4 in_EAX;
  
  switch(in_EAX) {
  case 0x47:
    return 0x20;
  default:
    return 0;
  case 0x49:
    return 0xf;
  case 0x4b:
  case 0x4d:
  case 0x4f:
    return 0x18;
  case 0x50:
    return 0x10;
  }
}

