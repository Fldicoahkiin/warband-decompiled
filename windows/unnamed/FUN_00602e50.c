// FUN_00602e50  Windows 0x602e50

void __thiscall FUN_00602e50(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  if ((DAT_00dd8048 != 0) && (DAT_008b829c != 0)) {
    FUN_00518f80(param_2,1);
  }
  if (DAT_00870bf0 != 0) {
    FUN_0057be20((float)DAT_00870bf0);
    (**(code **)(**(int **)(*(int *)(param_1 + 0x424) + 0x754) + 0x5c))(0x10000);
  }
  if (*(int *)(param_1 + 0x42c) < 0) {
    (**(code **)(**(int **)(param_1 + 0x3c4) + 0xd8))();
    piVar4 = (int *)(param_1 + 0x224);
    iVar2 = 0x34;
    do {
      if (*piVar4 != 0) {
        cVar1 = (**(code **)(*(int *)*piVar4 + 0x58))(0x10000);
        if (cVar1 != '\0') {
          *(int *)(param_1 + 0x42c) = piVar4[0x34];
        }
      }
      piVar4 = piVar4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    cVar1 = (**(code **)(**(int **)(param_1 + 0x150) + 0x58))(0x10000);
    if (cVar1 != '\0') {
      FUN_00572b00();
      *(undefined1 *)(param_1 + 0x428) = 1;
      FUN_00582d30();
    }
    cVar1 = (**(code **)(**(int **)(param_1 + 0x14c) + 0x58))(0x10000);
    if (cVar1 != '\0') {
      puVar3 = &DAT_00dd8718;
      do {
        *puVar3 = puVar3[0x68];
        puVar3[1] = puVar3[0x69];
        puVar3 = puVar3 + 2;
      } while ((int)puVar3 < 0xdd88b8);
      *(undefined1 *)(param_1 + 0x428) = 0;
      FUN_00582d30();
    }
    cVar1 = (**(code **)(**(int **)(param_1 + 0x148) + 0x58))(0x10000);
    if (cVar1 != '\0') {
      *(undefined1 *)(param_1 + 0x429) = 1;
      if (*(char *)(param_1 + 0x428) != '\0') {
        FUN_005816f0();
      }
      FUN_00551890(*(undefined4 *)(param_1 + 0x18));
    }
    if ((*(char *)(param_1 + 0x429) == '\0') && (*(int **)(param_1 + 0x140) != (int *)0x0)) {
      cVar1 = (**(code **)(**(int **)(param_1 + 0x140) + 0x58))(0x10000);
      if (cVar1 != '\0') {
        *(undefined4 *)((&DAT_00dd9af0)[*(int *)(*(int *)(param_1 + 0x140) + 0x390)] + 0x18) =
             *(undefined4 *)((&DAT_00dd9af0)[*(int *)(*(int *)(param_1 + 0x140) + 0x38c)] + 0x18);
        FUN_00551890(*(undefined4 *)(*(int *)(param_1 + 0x140) + 0x390));
        return;
      }
    }
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x3c4) + 0xdc))();
    iVar2 = FUN_00581480();
    if (-1 < iVar2) {
      if ((iVar2 != 1) && (iVar2 != 0xf8)) {
        FUN_005815d0(*(undefined4 *)(param_1 + 0x42c),iVar2);
        *(undefined1 *)(param_1 + 0x428) = 1;
      }
      FUN_00582d30();
      *(undefined4 *)(param_1 + 0x42c) = 0xffffffff;
    }
  }
  return;
}

