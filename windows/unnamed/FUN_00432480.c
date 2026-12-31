// FUN_00432480  Windows 0x432480

void __fastcall FUN_00432480(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = 0;
  puVar2 = (undefined4 *)(param_1 + 0x2d4);
  do {
    FUN_0041cf00(iVar1,0,*puVar2,0);
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar1 < 5);
  *(undefined1 *)(param_1 + 0x4dc) = 1;
  return;
}

