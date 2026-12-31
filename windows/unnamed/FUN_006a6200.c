// FUN_006a6200  Windows 0x6a6200

void FUN_006a6200(void)

{
  undefined1 *puVar1;
  int unaff_ESI;
  int unaff_EDI;
  undefined1 uStack_1;
  
  FUN_006a60e0(&uStack_1);
  puVar1 = (undefined1 *)FUN_006a61a0(&uStack_1,unaff_EDI);
  *(undefined1 *)(unaff_ESI + 0x40) = *puVar1;
  return;
}

