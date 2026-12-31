// FUN_0051b460  Windows 0x51b460

void __fastcall FUN_0051b460(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int aiStack_800 [255];
  int aiStack_404 [257];
  
  if ((char)param_1[2] == '\0') {
    iVar4 = 0;
    iVar6 = 0;
    if (0 < param_1[1]) {
      iVar5 = 0;
      do {
        uVar1 = *(uint *)(*param_1 + iVar5);
        if ((uVar1 & 0xfffffff) < 0x1e) {
          if (((((uVar1 == 4) || (uVar1 == 6)) || (uVar1 == 7)) ||
              ((uVar1 == 0xb || (uVar1 == 0x10)))) ||
             ((uVar1 == 0x11 || ((uVar1 == 0xf || (uVar1 == 0xc)))))) {
            aiStack_404[iVar4 + 1] = iVar6;
            aiStack_800[iVar4] = iVar6;
            iVar4 = iVar4 + 1;
          }
          else if (uVar1 == 5) {
            if (iVar4 < 1) {
              FUN_0051aab0();
            }
            else {
              iVar2 = aiStack_800[iVar4 + -1] + 1;
              if (iVar2 < iVar6) {
                iVar3 = iVar2 * 0x98;
                iVar2 = iVar6 - iVar2;
                do {
                  if (*(int *)(iVar3 + 0x90 + *param_1) < 0) {
                    *(int *)(iVar3 + 0x90 + *param_1) = iVar6;
                  }
                  iVar3 = iVar3 + 0x98;
                  iVar2 = iVar2 + -1;
                } while (iVar2 != 0);
              }
              aiStack_800[iVar4 + -1] = iVar6;
            }
          }
          else if (uVar1 == 3) {
            if (iVar4 < 1) {
              if (DAT_008619a4 != 0) {
                FUN_0051aab0();
              }
            }
            else {
              iVar2 = aiStack_404[iVar4];
              if (iVar2 < iVar6) {
                iVar3 = iVar2 * 0x98;
                iVar2 = iVar6 - iVar2;
                do {
                  if (*(int *)(iVar3 + 0x90 + *param_1) < 0) {
                    *(int *)(iVar3 + 0x90 + *param_1) = iVar6;
                  }
                  iVar3 = iVar3 + 0x98;
                  iVar2 = iVar2 + -1;
                } while (iVar2 != 0);
              }
              iVar4 = iVar4 + -1;
            }
          }
        }
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + 0x98;
      } while (iVar6 < param_1[1]);
    }
    iVar4 = 0;
    if (0 < param_1[1]) {
      iVar6 = 0;
      do {
        if (*(int *)(iVar6 + 0x90 + *param_1) < 0) {
          *(int *)(iVar6 + 0x90 + *param_1) = param_1[1];
        }
        iVar4 = iVar4 + 1;
        iVar6 = iVar6 + 0x98;
      } while (iVar4 < param_1[1]);
    }
    *(undefined1 *)(param_1 + 2) = 1;
  }
  return;
}

