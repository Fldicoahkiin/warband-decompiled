// FUN_0041e440  Windows 0x41e440

undefined1 __thiscall FUN_0041e440(int param_1,byte *param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  
  cVar2 = FUN_0040f1f0();
  if (cVar2 == '\0') {
    return 0;
  }
  iVar3 = FUN_0040f1b0(*(undefined4 **)(param_1 + 0xc64));
  bVar1 = *(byte *)(iVar3 + 7);
  *param_2 = bVar1;
  if (bVar1 < 0x80) {
    *param_2 = 0;
  }
  return 1;
}

