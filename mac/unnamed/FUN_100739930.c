// FUN_100739930  macOS 0x100739930

void FUN_100739930(long param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  
  if (0 < *(int *)(param_1 + 0x1a8)) {
    lVar6 = *(long *)(param_1 + 400);
    iVar2 = *(int *)(param_1 + 0x10c);
    iVar5 = 0;
    do {
      if (0 < iVar2) {
        lVar4 = 0;
        do {
          if (*(char *)(param_1 + 0xd + lVar4 * 8) != '\0') {
            puVar3 = (undefined1 *)(*(int *)(param_1 + 0x110 + lVar4 * 4) + lVar6);
            iVar2 = 0;
            do {
              switch(*(undefined1 *)(param_1 + 0xc + lVar4 * 8)) {
              case 3:
              case 4:
              case 9:
                uVar1 = *puVar3;
                *puVar3 = puVar3[1];
                puVar3[1] = uVar1;
                puVar3 = puVar3 + 2;
                break;
              case 5:
              case 6:
              case 7:
              case 8:
              case 10:
                uVar1 = *puVar3;
                *puVar3 = puVar3[3];
                puVar3[3] = uVar1;
                uVar1 = puVar3[1];
                puVar3[1] = puVar3[2];
                puVar3[2] = uVar1;
                puVar3 = puVar3 + 4;
                break;
              case 0xb:
                uVar1 = *puVar3;
                *puVar3 = puVar3[3];
                puVar3[3] = uVar1;
                uVar1 = puVar3[1];
                puVar3[1] = puVar3[2];
                puVar3[2] = uVar1;
                uVar1 = puVar3[4];
                puVar3[4] = puVar3[7];
                puVar3[7] = uVar1;
                uVar1 = puVar3[5];
                puVar3[5] = puVar3[6];
                puVar3[6] = uVar1;
                uVar1 = puVar3[8];
                puVar3[8] = puVar3[0xb];
                puVar3[0xb] = uVar1;
                uVar1 = puVar3[9];
                puVar3[9] = puVar3[10];
                puVar3[10] = uVar1;
                uVar1 = puVar3[0xc];
                puVar3[0xc] = puVar3[0xf];
                puVar3[0xf] = uVar1;
                uVar1 = puVar3[0xd];
                puVar3[0xd] = puVar3[0xe];
                puVar3[0xe] = uVar1;
                puVar3 = puVar3 + 0x10;
              }
              iVar2 = iVar2 + 1;
            } while (iVar2 < (int)(uint)*(byte *)(param_1 + 0xd + lVar4 * 8));
            iVar2 = *(int *)(param_1 + 0x10c);
          }
          lVar4 = lVar4 + 1;
        } while ((int)lVar4 < iVar2);
      }
      lVar6 = lVar6 + *(int *)(param_1 + 0x1a0);
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x1a8));
  }
  return;
}

