// FUN_00590e40  Windows 0x590e40

void __thiscall FUN_00590e40(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *local_4;
  
  local_4 = (int *)(param_2 + 0x10);
  iVar6 = 1;
  do {
    iVar1 = *local_4;
    if (iVar1 != 0) {
      iVar5 = 0;
      if (0 < *(int *)(iVar1 + 0x44)) {
        do {
          if (*(int *)(iVar1 + iVar5 * 4) == param_2) {
            iVar2 = *(int *)(iVar1 + iVar5 * 4);
            if (iVar2 != 0) {
              if (*(int *)(iVar2 + 0xc) == iVar1) {
                *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar2 + 0x10);
LAB_00590e98:
                *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + -1;
                *(undefined4 *)(iVar2 + 0x10) = 0;
              }
              else if (*(int *)(iVar2 + 0x10) == iVar1) goto LAB_00590e98;
              *(undefined4 *)(iVar1 + iVar5 * 4) = 0;
            }
            break;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(iVar1 + 0x44));
      }
      FUN_00590db0(iVar1,0);
      FUN_0040f890(iVar1);
    }
    local_4 = local_4 + -1;
    iVar6 = iVar6 + -1;
    if (iVar6 < 0) {
      FUN_00585500(param_2);
      for (puVar3 = *(undefined4 **)(param_1 + 0x2c); puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)*puVar3) {
        puVar3[5] = 0;
      }
      for (puVar3 = *(undefined4 **)(param_1 + 0x3c); puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)*puVar3) {
        if (puVar3[1] != 0) {
          *(undefined4 *)(puVar3[1] + 0x14) = 1;
        }
        if (puVar3[2] != 0) {
          *(undefined4 *)(puVar3[2] + 0x14) = 1;
        }
      }
      puVar3 = *(undefined4 **)(param_1 + 0x2c);
      while (puVar3 != (undefined4 *)0x0) {
        if (puVar3[5] == 0) {
          puVar4 = (undefined4 *)*puVar3;
          FUN_00585500(puVar3);
          puVar3 = puVar4;
        }
        else {
          puVar3 = (undefined4 *)*puVar3;
        }
      }
      return;
    }
  } while( true );
}

