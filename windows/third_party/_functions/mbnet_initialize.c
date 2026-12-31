// _mbnet_initialize  Windows 0x4987e0

undefined4 FUN_004987e0(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined1 local_190 [400];
  
  uVar2 = 0x101;
  iVar1 = Ordinal_115(0x101,local_190);
  if (iVar1 == 0) {
    if (((char)uVar2 == '\x01') && ((char)((ushort)uVar2 >> 8) == '\x01')) {
      timeBeginPeriod(1);
      return 0;
    }
    Ordinal_116();
  }
  return 0xffffffff;
}

