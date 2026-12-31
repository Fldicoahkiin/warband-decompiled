// FUN_0041e490  Windows 0x41e490

undefined1 FUN_0041e490(byte *param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined1 local_10 [16];
  
  cVar2 = FUN_0040f1f0();
  if (cVar2 == '\0') {
    return 0;
  }
  iVar3 = FUN_0040f1b0(local_10);
  bVar1 = *(byte *)(iVar3 + 6);
  *param_1 = bVar1;
  if (bVar1 < 0x80) {
    *param_1 = 0;
  }
  return 1;
}

