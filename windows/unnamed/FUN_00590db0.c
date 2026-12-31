// FUN_00590db0  Windows 0x590db0

void __thiscall FUN_00590db0(int param_1,int param_2,char param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  int iVar5;
  
  bVar4 = false;
  iVar5 = 0;
  if (0 < *(int *)(param_2 + 0x44)) {
    do {
      iVar1 = *(int *)(param_2 + iVar5 * 4);
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 0xc) == param_2) {
          *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar1 + 0x10);
LAB_00590dde:
          *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + -1;
          *(undefined4 *)(iVar1 + 0x10) = 0;
        }
        else if (*(int *)(iVar1 + 0x10) == param_2) goto LAB_00590dde;
        *(undefined4 *)(param_2 + iVar5 * 4) = 0;
        if (*(int *)(iVar1 + 0x14) == 0) {
          FUN_00585500(iVar1);
          bVar4 = true;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_2 + 0x44));
    if ((bVar4) && (param_3 != '\0')) {
      FUN_005785b0();
      puVar3 = *(undefined4 **)(param_1 + 0x2c);
      while (puVar3 != (undefined4 *)0x0) {
        if (puVar3[5] == 0) {
          puVar2 = (undefined4 *)*puVar3;
          FUN_00585500(puVar3);
          puVar3 = puVar2;
        }
        else {
          puVar3 = (undefined4 *)*puVar3;
        }
      }
    }
  }
  return;
}

