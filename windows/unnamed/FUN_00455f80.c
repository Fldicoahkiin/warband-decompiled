// FUN_00455f80  Windows 0x455f80

void __fastcall FUN_00455f80(int param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  
  puVar1 = (undefined1 *)(param_1 + 0x10);
  iVar3 = 0xf;
  puVar2 = puVar1;
  do {
    *(undefined4 *)(puVar2 + 0x1c) = 0;
    *puVar2 = 0;
    puVar2 = puVar2 + 0x30;
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  *(undefined4 *)(param_1 + 0x300) = 0;
  iVar3 = 0x10;
  do {
    *(undefined4 *)(puVar1 + 0x1c) = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 0x30;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

