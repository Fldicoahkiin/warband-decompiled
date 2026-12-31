// FUN_0051b5f0  Windows 0x51b5f0

void __thiscall FUN_0051b5f0(byte *param_1,byte *param_2)

{
  byte bVar1;
  int in_EAX;
  byte bVar2;
  undefined4 *unaff_ESI;
  byte *unaff_EDI;
  
  bVar1 = (byte)in_EAX;
  if (in_EAX < 0x80) {
    *param_1 = bVar1;
    *unaff_ESI = 1;
    return;
  }
  bVar2 = (byte)(in_EAX >> 6);
  if (in_EAX < 0x7ff) {
    *param_1 = bVar2 | 0xc0;
    *unaff_EDI = bVar1 & 0x3f | 0x80;
    *unaff_ESI = 2;
    return;
  }
  *param_1 = (byte)(in_EAX >> 0xc) | 0xe0;
  *unaff_EDI = bVar2 & 0x3f | 0x80;
  *param_2 = bVar1 & 0x3f | 0x80;
  *unaff_ESI = 3;
  return;
}

