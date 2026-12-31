// FUN_00645933  Windows 0x645933

void FUN_00645933(void)

{
  code *pcVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  int unaff_ESI;
  int unaff_EDI;
  int *piVar4;
  
  iVar2 = -1;
  while( true ) {
    *(char *)(in_EAX + 0x104 + unaff_EDI) = (char)iVar2;
    unaff_EDI = unaff_EDI + 1;
    *(int *)(in_EAX + 0xc0 + iVar2 * 4) = unaff_ESI;
    if (0x22 < unaff_EDI) break;
    unaff_ESI = unaff_EDI * 0x10;
    if (unaff_ESI < 0x11) {
      iVar2 = 1;
    }
    else if (unaff_ESI < 0x21) {
      iVar2 = 2;
    }
    else if (unaff_ESI < 0x31) {
      iVar2 = 3;
    }
    else if (unaff_ESI < 0x41) {
      iVar2 = 4;
    }
    else if (unaff_ESI < 0x61) {
      iVar2 = 5;
    }
    else if (unaff_ESI < 0x81) {
      iVar2 = 6;
    }
    else if (unaff_ESI < 0xa1) {
      iVar2 = 7;
    }
    else if (unaff_ESI < 0xc1) {
      iVar2 = 8;
    }
    else if (unaff_ESI < 0x101) {
      iVar2 = 9;
    }
    else if (unaff_ESI < 0x141) {
      iVar2 = 10;
    }
    else if (unaff_ESI < 0x201) {
      iVar2 = 0xb;
    }
    else if (unaff_ESI < 0x221) {
      iVar2 = 0xc;
    }
    else if (unaff_ESI < 0x401) {
      iVar2 = 0xd;
    }
    else if (unaff_ESI < 0x801) {
      iVar2 = 0xe;
    }
    else if (unaff_ESI < 0x1001) {
      iVar2 = 0xf;
    }
    else {
      if (0x2000 < unaff_ESI) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      iVar2 = 0x10;
    }
  }
  iVar2 = 0x400;
  piVar4 = (int *)(in_EAX + 0x128);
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
    *(int *)(in_EAX + 0xc0 + iVar3 * 4) = iVar2;
    iVar2 = iVar2 + 0x400;
    piVar4 = piVar4 + 1;
  } while (iVar2 < 0x2400);
  return;
}

