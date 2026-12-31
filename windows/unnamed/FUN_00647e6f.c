// FUN_00647e6f  Windows 0x647e6f

int __fastcall FUN_00647e6f(int param_1,int *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_ESI;
  undefined4 unaff_EDI;
  
  iVar3 = -1;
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
                                  *param_2 = iVar3;
                                  *(int *)(unaff_ESI + 0xa98 + iVar3 * 4) = param_1;
                                  param_1 = param_1 + 0x400;
                                  param_2 = param_2 + 1;
                                  if (0x23ff < param_1) {
                                    *(undefined4 *)(unaff_ESI + 0xd64) = unaff_EDI;
                                    *(undefined4 *)(unaff_ESI + 0xd68) = unaff_EDI;
                                    *(undefined4 *)(unaff_ESI + 0xd6c) = unaff_EDI;
                                    *(undefined4 *)(unaff_ESI + 0xd70) = unaff_EDI;
                                    *(undefined4 *)(unaff_ESI + 0xd7c) = unaff_EDI;
                                    *(undefined4 *)(unaff_ESI + 0x18) = unaff_EDI;
                                    *(undefined4 *)(unaff_ESI + 0xd74) = 0x2000;
                                    *(undefined4 *)(unaff_ESI + 0xd78) = 0x40;
                                    return unaff_ESI;
                                  }
                                  if (0x10 < param_1) break;
                                  iVar3 = 1;
                                }
                                if (0x20 < param_1) break;
                                iVar3 = 2;
                              }
                              if (0x30 < param_1) break;
                              iVar3 = 3;
                            }
                            if (0x40 < param_1) break;
                            iVar3 = 4;
                          }
                          if (0x60 < param_1) break;
                          iVar3 = 5;
                        }
                        if (0x80 < param_1) break;
                        iVar3 = 6;
                      }
                      if (0xa0 < param_1) break;
                      iVar3 = 7;
                    }
                    if (0xc0 < param_1) break;
                    iVar3 = 8;
                  }
                  if (0x100 < param_1) break;
                  iVar3 = 9;
                }
                if (0x140 < param_1) break;
                iVar3 = 10;
              }
              if (0x200 < param_1) break;
              iVar3 = 0xb;
            }
            if (0x220 < param_1) break;
            iVar3 = 0xc;
          }
          if (0x400 < param_1) break;
          iVar3 = 0xd;
        }
        if (0x800 < param_1) break;
        iVar3 = 0xe;
      }
      if (0x1000 < param_1) break;
      iVar3 = 0xf;
    }
    if (0x2000 < param_1) break;
    iVar3 = 0x10;
  }
  pcVar1 = (code *)swi(3);
  uVar2 = (*pcVar1)();
  return uVar2;
}

