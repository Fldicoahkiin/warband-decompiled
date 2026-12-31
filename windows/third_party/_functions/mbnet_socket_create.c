// _mbnet_socket_create  Windows 0x498920

int FUN_00498920(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 *puStack_8;
  
  uStack_18 = 0;
  uStack_1c = 2;
  iVar2 = Ordinal_23(2);
  if (iVar2 != -1) {
    uStack_18 = 0;
    uStack_1c = 2;
    if (puStack_8 == (undefined4 *)0x0) {
      uVar1 = 0;
      uStack_18 = 0;
    }
    else {
      uVar1 = Ordinal_9(*(undefined2 *)(puStack_8 + 1));
      uStack_18 = *puStack_8;
    }
    uStack_1c = CONCAT22(uVar1,(undefined2)uStack_1c);
    iVar3 = Ordinal_2(iVar2,&uStack_1c,0x10);
    if (iVar3 != -1) {
      return iVar2;
    }
    Ordinal_3(iVar2);
  }
  return -1;
}

