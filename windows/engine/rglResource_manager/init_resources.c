// rglResource_manager::init_resources(int, rglString const&, int const&)  Windows 0x442b60

undefined4 __thiscall FUN_00442b60(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  if (*param_4 < 0) {
    iVar2 = *(int *)(param_1 + 0x454);
    if (iVar2 != *(int *)(param_1 + 0x458)) {
      do {
        FUN_004557f0(param_2,param_3);
        iVar2 = iVar2 + 4;
      } while (iVar2 != *(int *)(param_1 + 0x458));
    }
    iVar2 = *(int *)(param_1 + 0x474);
    if (iVar2 != *(int *)(param_1 + 0x478)) {
      do {
        FUN_0043c150();
        iVar2 = iVar2 + 4;
      } while (iVar2 != *(int *)(param_1 + 0x478));
    }
    if (DAT_008b8270 != 0) {
      FUN_004420a0();
      uVar1 = DAT_008b84b4;
      iVar2 = *(int *)(param_1 + 0x4d4);
      if (iVar2 != *(int *)(param_1 + 0x4d8)) {
        do {
          FUN_0043bc90(uVar1);
          iVar2 = iVar2 + 4;
        } while (iVar2 != *(int *)(param_1 + 0x4d8));
      }
    }
    piVar3 = *(int **)(param_1 + 0x494);
    if (piVar3 != *(int **)(param_1 + 0x498)) {
      do {
        iVar2 = *piVar3;
        uVar1 = FUN_0043d9f0(iVar2 + 0xa8);
        piVar3 = piVar3 + 1;
        *(undefined4 *)(iVar2 + 0x14c) = uVar1;
      } while (piVar3 != *(int **)(param_1 + 0x498));
      return 0;
    }
  }
  else {
    FUN_004557f0(param_2,param_3);
    if (*param_4 == (*(int *)(param_1 + 0x458) - *(int *)(param_1 + 0x454) >> 2) + -1) {
      if (DAT_008613dd != '\0') {
        FUN_0046b630(1);
        FUN_0046b610(1);
        FUN_0046b610(1);
      }
      FUN_0043d860();
      if (DAT_008b8270 != 0) {
        FUN_004420a0();
        FUN_0043dbc0(DAT_008b84b4);
      }
      if (DAT_008613dd != '\0') {
        FUN_0046b630(1);
      }
      piVar3 = *(int **)(param_1 + 0x494);
      if (piVar3 != *(int **)(param_1 + 0x498)) {
        do {
          iVar2 = *piVar3;
          uVar1 = FUN_0043d9f0(iVar2 + 0xa8);
          piVar3 = piVar3 + 1;
          *(undefined4 *)(iVar2 + 0x14c) = uVar1;
        } while (piVar3 != *(int **)(param_1 + 0x498));
      }
    }
  }
  return 0;
}

