// CCrc32Static::StringCrc32(char const*, unsigned int&)  Linux 0x10e6b30

/* CCrc32Static::StringCrc32(char const*, unsigned int&) */

undefined8 CCrc32Static::StringCrc32(char *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  
  *param_2 = 0xffffffff;
  bVar1 = *param_1;
  if (bVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
    do {
      param_1 = param_1 + 1;
      uVar2 = uVar2 >> 8 ^ *(uint *)(s_arrdwCrc32Table + (ulong)((bVar1 ^ uVar2) & 0xff) * 4);
      *param_2 = uVar2;
      bVar1 = *param_1;
    } while (bVar1 != 0);
    uVar2 = ~uVar2;
  }
  *param_2 = uVar2;
  return 0;
}

