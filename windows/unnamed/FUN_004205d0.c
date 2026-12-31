// FUN_004205d0  Windows 0x4205d0

undefined4 __thiscall FUN_004205d0(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int local_8;
  int local_4;
  
  uVar4 = 0xffffffff;
  uVar2 = 0;
  do {
    if ((uint)(*(int *)(param_1 + 0x220) - *(int *)(param_1 + 0x21c) >> 2) <= uVar2) {
      if (uVar4 == 0xffffffff) {
        iVar5 = *(int *)(param_1 + 0x220) - *(int *)(param_1 + 0x21c) >> 2;
        local_4 = param_1;
        iVar3 = FUN_00624936(0x378);
        if (iVar3 == 0) {
          local_8 = 0;
        }
        else {
          local_8 = FUN_0041c030();
        }
        *(int *)(local_8 + 0x134) = param_2;
        if (*(int *)(local_8 + 0x28c) != 1) {
          *(undefined4 *)(local_8 + 0x28c) = 1;
          *(undefined1 *)(local_8 + 0x375) = 0;
        }
        if (*(int *)(local_8 + 0x264) != 1) {
          *(undefined4 *)(local_8 + 0x264) = 1;
          *(undefined1 *)(local_8 + 0x375) = 0;
        }
        *(undefined1 *)(local_8 + 0x140) = 1;
        iVar3 = *(int *)(param_1 + 0x21c);
        if (iVar3 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = *(int *)(param_1 + 0x224) - iVar3 >> 2;
        }
        piVar1 = *(int **)(param_1 + 0x220);
        if ((uint)((int)piVar1 - iVar3 >> 2) < uVar4) {
          *piVar1 = local_8;
          *(int **)(param_1 + 0x220) = piVar1 + 1;
          return *(undefined4 *)(*(int *)(local_4 + 0x21c) + iVar5 * 4);
        }
        FUN_00438900(piVar1,1,&local_8);
        return *(undefined4 *)(*(int *)(local_4 + 0x21c) + iVar5 * 4);
      }
      break;
    }
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x21c) + uVar2 * 4) + 0x134) == param_2) {
      uVar4 = uVar2;
    }
    uVar2 = uVar2 + 1;
  } while (uVar4 == 0xffffffff);
  return *(undefined4 *)(*(int *)(param_1 + 0x21c) + uVar4 * 4);
}

