// FUN_00647d4c  Windows 0x647d4c

void __fastcall FUN_00647d4c(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int unaff_ESI;
  undefined4 unaff_EDI;
  
  iVar2 = -1;
  while( true ) {
    *(char *)(unaff_ESI + 0xadc + param_1) = (char)iVar2;
    *(int *)(unaff_ESI + 0xa98 + iVar2 * 4) = param_1;
    param_1 = param_1 + 1;
    if (0x220 < param_1) break;
    if (param_1 < 0x11) {
      iVar2 = 1;
    }
    else if (param_1 < 0x21) {
      iVar2 = 2;
    }
    else if (param_1 < 0x31) {
      iVar2 = 3;
    }
    else if (param_1 < 0x41) {
      iVar2 = 4;
    }
    else if (param_1 < 0x61) {
      iVar2 = 5;
    }
    else if (param_1 < 0x81) {
      iVar2 = 6;
    }
    else if (param_1 < 0xa1) {
      iVar2 = 7;
    }
    else if (param_1 < 0xc1) {
      iVar2 = 8;
    }
    else if (param_1 < 0x101) {
      iVar2 = 9;
    }
    else if (param_1 < 0x141) {
      iVar2 = 10;
    }
    else if (param_1 < 0x201) {
      iVar2 = 0xb;
    }
    else if (param_1 < 0x221) {
      iVar2 = 0xc;
    }
    else if (param_1 < 0x401) {
      iVar2 = 0xd;
    }
    else if (param_1 < 0x801) {
      iVar2 = 0xe;
    }
    else if (param_1 < 0x1001) {
      iVar2 = 0xf;
    }
    else {
      if (0x2000 < param_1) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      iVar2 = 0x10;
    }
  }
  iVar2 = 0x400;
  piVar4 = (int *)(unaff_ESI + 0xd00);
  do {
    if (iVar2 < 0x11) {
      iVar3 = 1;
    }
    else if (iVar2 < 0x21) {
      iVar3 = 2;
    }
    else if (iVar2 < 0x31) {
      iVar3 = 3;
    }
    else if (iVar2 < 0x41) {
      iVar3 = 4;
    }
    else if (iVar2 < 0x61) {
      iVar3 = 5;
    }
    else if (iVar2 < 0x81) {
      iVar3 = 6;
    }
    else if (iVar2 < 0xa1) {
      iVar3 = 7;
    }
    else if (iVar2 < 0xc1) {
      iVar3 = 8;
    }
    else if (iVar2 < 0x101) {
      iVar3 = 9;
    }
    else if (iVar2 < 0x141) {
      iVar3 = 10;
    }
    else if (iVar2 < 0x201) {
      iVar3 = 0xb;
    }
    else if (iVar2 < 0x221) {
      iVar3 = 0xc;
    }
    else if (iVar2 < 0x401) {
      iVar3 = 0xd;
    }
    else if (iVar2 < 0x801) {
      iVar3 = 0xe;
    }
    else if (iVar2 < 0x1001) {
      iVar3 = 0xf;
    }
    else {
      if (0x2000 < iVar2) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      iVar3 = 0x10;
    }
    *piVar4 = iVar3;
    *(int *)(unaff_ESI + 0xa98 + iVar3 * 4) = iVar2;
    iVar2 = iVar2 + 0x400;
    piVar4 = piVar4 + 1;
  } while (iVar2 < 0x2400);
  *(undefined4 *)(unaff_ESI + 0xd64) = unaff_EDI;
  *(undefined4 *)(unaff_ESI + 0xd68) = unaff_EDI;
  *(undefined4 *)(unaff_ESI + 0xd6c) = unaff_EDI;
  *(undefined4 *)(unaff_ESI + 0xd70) = unaff_EDI;
  *(undefined4 *)(unaff_ESI + 0xd7c) = unaff_EDI;
  *(undefined4 *)(unaff_ESI + 0x18) = unaff_EDI;
  *(undefined4 *)(unaff_ESI + 0xd74) = 0x2000;
  *(undefined4 *)(unaff_ESI + 0xd78) = 0x40;
  return;
}

