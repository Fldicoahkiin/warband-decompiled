// FUN_00464630  Windows 0x464630

void __fastcall FUN_00464630(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar1 = *(int *)(param_1 + 0x3e58);
  iVar2 = FUN_00624936(0x378);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0041c030();
  }
  FUN_00456dc0(uVar3,0);
  iVar2 = 0;
  if (0 < iVar1) {
    iVar4 = param_1 + 0xe88;
    puVar5 = (undefined4 *)(param_1 + 0x3bd8);
    do {
      FUN_004633c0(iVar4,*puVar5,puVar5[0x50],*(undefined1 *)(param_1 + 0x3b88 + iVar2));
      iVar2 = iVar2 + 1;
      puVar5 = puVar5 + 1;
      iVar4 = iVar4 + 0x90;
    } while (iVar2 < iVar1);
  }
  return;
}

