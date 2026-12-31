// rglResource_manager::delete_render_target_texture(rglTexture*)  Windows 0x43e1c0

void __thiscall FUN_0043e1c0(int param_1,int param_2)

{
  undefined4 *puVar1;
  rsize_t rVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  FUN_0046b610(DAT_008613dd);
  FUN_00454990();
  piVar5 = *(int **)(param_1 + 0x454);
  piVar4 = *(int **)(param_1 + 0x458);
  if (piVar5 != piVar4) {
    do {
      if (*piVar5 == param_2) break;
      piVar5 = piVar5 + 1;
    } while (piVar5 != piVar4);
    if (piVar5 != piVar4) {
      puVar1 = (undefined4 *)*piVar5;
      if (puVar1 != (undefined4 *)0x0) {
        if (puVar1[-1] == 0) {
          FUN_00625b52(puVar1 + -1);
        }
        else {
          (**(code **)*puVar1)(3);
        }
      }
      iVar3 = *(int *)(param_1 + 0x458) - (int)(piVar5 + 1) >> 2;
      if (0 < iVar3) {
        rVar2 = iVar3 * 4;
        _memmove_s(piVar5,rVar2,piVar5 + 1,rVar2);
      }
      *(int *)(param_1 + 0x458) = *(int *)(param_1 + 0x458) + -4;
    }
  }
  piVar5 = *(int **)(param_1 + 0x4e4);
  piVar4 = (int *)*piVar5;
  if (piVar4 != piVar5) {
    do {
      if (piVar4[2] == param_2) break;
      piVar4 = (int *)*piVar4;
    } while (piVar4 != piVar5);
    if (piVar4 != piVar5) {
      *(int *)piVar4[1] = *piVar4;
      *(int *)(*piVar4 + 4) = piVar4[1];
      FUN_00624159(piVar4);
      *(int *)(param_1 + 0x4e8) = *(int *)(param_1 + 0x4e8) + -1;
    }
  }
  piVar5 = *(int **)(param_1 + 0x464);
  piVar4 = *(int **)(param_1 + 0x468);
  if (piVar5 != piVar4) {
    do {
      if (*piVar5 == param_2) break;
      piVar5 = piVar5 + 1;
    } while (piVar5 != piVar4);
    if (piVar5 != piVar4) {
      iVar3 = (int)piVar4 - (int)(piVar5 + 1) >> 2;
      if (0 < iVar3) {
        rVar2 = iVar3 * 4;
        _memmove_s(piVar5,rVar2,piVar5 + 1,rVar2);
      }
      *(int *)(param_1 + 0x468) = *(int *)(param_1 + 0x468) + -4;
    }
  }
  FUN_0046b630();
  return;
}

