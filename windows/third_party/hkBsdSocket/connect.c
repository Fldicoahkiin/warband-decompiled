// hkBsdSocket::connect(char const*, int)  Windows 0x657dc0

undefined4 __fastcall FUN_00657dc0(int *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined2 local_10;
  undefined1 auStack_e [14];
  
  _memset(&local_10,0,0x10);
  local_10 = 2;
  Ordinal_9();
  uVar2 = FUN_00657db0();
  if (*(char *)uVar2 == '\0') {
    iVar1 = Ordinal_52((int)((ulonglong)uVar2 >> 0x20));
    if (iVar1 == 0) {
      return 1;
    }
    _memcpy(auStack_e + -6,(void *)**(undefined4 **)(iVar1 + 0xc),(int)*(short *)(iVar1 + 10));
  }
  else {
    Ordinal_11();
  }
  if ((param_1[8] == -1) && (iVar1 = FUN_00657ce0(), iVar1 != 0)) {
    return 1;
  }
  iVar1 = Ordinal_4(param_1[8],auStack_e + -10,0x10);
  if ((iVar1 == -1) && (iVar1 = Ordinal_111(), iVar1 != 0x2733)) {
    (**(code **)(*param_1 + 0x10))();
    return 1;
  }
  return 0;
}

