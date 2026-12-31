// FUN_006ca2e0  Windows 0x6ca2e0

void __fastcall FUN_006ca2e0(undefined4 *param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_EDI;
  
  if (unaff_EDI + 4 != (undefined4 *)0x0) {
    uVar2 = param_1[0x1a];
    *(undefined1 *)(unaff_EDI + 4) = 4;
    *(undefined1 *)((int)unaff_EDI + 0x11) = 0;
    *(undefined1 *)((int)unaff_EDI + 0x12) = 1;
    *(undefined2 *)(unaff_EDI + 5) = 0x30;
    *(undefined2 *)((int)unaff_EDI + 0x16) = 0xffff;
    *(undefined2 *)(unaff_EDI + 8) = *(undefined2 *)(param_2 + 0x10);
    unaff_EDI[9] = *(undefined4 *)(param_2 + 0x14);
    unaff_EDI[10] = *(undefined4 *)(param_2 + 0x18);
    unaff_EDI[0xb] = *(undefined4 *)(param_2 + 0x1c);
    unaff_EDI[0xd] = param_1[0x13];
    uVar1 = *(undefined1 *)(param_1 + 0x16);
    unaff_EDI[0xc] = uVar2;
    *(undefined1 *)(unaff_EDI + 0xe) = uVar1;
  }
  *param_1 = param_1[0x1b];
  *unaff_EDI = 0;
  *(undefined1 *)((int)unaff_EDI + 0x12) = 1;
  return;
}

