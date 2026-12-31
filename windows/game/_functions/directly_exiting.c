// directly_exiting()  Windows 0x594ca0

/* WARNING: Removing unreachable block (ram,0x00594d3d) */
/* WARNING: Removing unreachable block (ram,0x00594ddd) */

void FUN_00594ca0(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  cVar3 = FUN_004162d0();
  if ((cVar3 != '\0') && (DAT_00861990 != 0)) {
    FUN_0046b610(1);
    uVar6 = 0;
    iVar4 = DAT_0086c280;
    iVar5 = DAT_0086c284;
    if (DAT_0086c284 - DAT_0086c280 >> 2 != 0) {
      do {
        iVar1 = *(int *)(iVar4 + uVar6 * 4);
        iVar2 = *(int *)(iVar1 + 0x94);
        if (iVar2 != 0) {
          FUN_00625b52(iVar2);
          *(undefined4 *)(iVar1 + 0x94) = 0;
          iVar4 = DAT_0086c280;
          iVar5 = DAT_0086c284;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)(iVar5 - iVar4 >> 2));
    }
    if (iVar4 != iVar5) {
      DAT_0086c284 = iVar4;
    }
    if ((DAT_00861990 != 0) && (FUN_0046b630(1), DAT_00861990 != 0)) {
      FUN_0046b610(1);
    }
    uVar6 = 0;
    iVar4 = DAT_0086c290;
    iVar5 = DAT_0086c294;
    if (DAT_0086c294 - DAT_0086c290 >> 2 != 0) {
      do {
        iVar1 = *(int *)(iVar4 + uVar6 * 4);
        iVar2 = *(int *)(iVar1 + 0x94);
        if (iVar2 != 0) {
          FUN_00625b52(iVar2);
          *(undefined4 *)(iVar1 + 0x94) = 0;
          iVar4 = DAT_0086c290;
          iVar5 = DAT_0086c294;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)(iVar5 - iVar4 >> 2));
    }
    if (iVar4 != iVar5) {
      DAT_0086c294 = iVar4;
    }
    if (DAT_00861990 != 0) {
      FUN_0046b630(1);
    }
  }
  if (DAT_008613dd != '\0') {
    FUN_0046b610(1);
  }
  FUN_0061b4a0();
  return;
}

