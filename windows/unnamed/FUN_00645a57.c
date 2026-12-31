// FUN_00645a57  Windows 0x645a57

void FUN_00645a57(void)

{
  code *pcVar1;
  int in_EAX;
  int iVar2;
  int unaff_ESI;
  int *unaff_EDI;
  
  iVar2 = -1;
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              while( true ) {
                while( true ) {
                  while( true ) {
                    while( true ) {
                      while( true ) {
                        while( true ) {
                          while( true ) {
                            while( true ) {
                              while( true ) {
                                while( true ) {
                                  *unaff_EDI = iVar2;
                                  *(int *)(in_EAX + 0xc0 + iVar2 * 4) = unaff_ESI;
                                  unaff_ESI = unaff_ESI + 0x400;
                                  unaff_EDI = unaff_EDI + 1;
                                  if (0x23ff < unaff_ESI) {
                                    return;
                                  }
                                  if (0x10 < unaff_ESI) break;
                                  iVar2 = 1;
                                }
                                if (0x20 < unaff_ESI) break;
                                iVar2 = 2;
                              }
                              if (0x30 < unaff_ESI) break;
                              iVar2 = 3;
                            }
                            if (0x40 < unaff_ESI) break;
                            iVar2 = 4;
                          }
                          if (0x60 < unaff_ESI) break;
                          iVar2 = 5;
                        }
                        if (0x80 < unaff_ESI) break;
                        iVar2 = 6;
                      }
                      if (0xa0 < unaff_ESI) break;
                      iVar2 = 7;
                    }
                    if (0xc0 < unaff_ESI) break;
                    iVar2 = 8;
                  }
                  if (0x100 < unaff_ESI) break;
                  iVar2 = 9;
                }
                if (0x140 < unaff_ESI) break;
                iVar2 = 10;
              }
              if (0x200 < unaff_ESI) break;
              iVar2 = 0xb;
            }
            if (0x220 < unaff_ESI) break;
            iVar2 = 0xc;
          }
          if (0x400 < unaff_ESI) break;
          iVar2 = 0xd;
        }
        if (0x800 < unaff_ESI) break;
        iVar2 = 0xe;
      }
      if (0x1000 < unaff_ESI) break;
      iVar2 = 0xf;
    }
    if (0x2000 < unaff_ESI) break;
    iVar2 = 0x10;
  }
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

