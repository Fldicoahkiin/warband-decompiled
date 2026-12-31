// rglScene::clear_entities_lights_particles()  Windows 0x4486f0

/* WARNING: Removing unreachable block (ram,0x00448891) */
/* WARNING: Removing unreachable block (ram,0x00448791) */
/* WARNING: Removing unreachable block (ram,0x0044871d) */
/* WARNING: Removing unreachable block (ram,0x00448802) */
/* WARNING: Removing unreachable block (ram,0x00448919) */

void __fastcall FUN_004486f0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  
  if (*(int *)(param_1 + 0xc0) != *(int *)(param_1 + 0xc4)) {
    *(int *)(param_1 + 0xc4) = *(int *)(param_1 + 0xc0);
  }
  piVar3 = *(int **)(param_1 + 0xa0);
  if (piVar3 < *(int **)(param_1 + 0xa4)) {
    do {
      *(undefined4 *)(*piVar3 + 0x150) = 0;
      if ((undefined4 *)*piVar3 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar3)(1);
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 < *(int **)(param_1 + 0xa4));
  }
  iVar1 = *(int *)(param_1 + 0xa0);
  if ((*(int *)(param_1 + 0xa4) - iVar1 >> 2 != 0) && (iVar1 != *(int *)(param_1 + 0xa4))) {
    *(int *)(param_1 + 0xa4) = iVar1;
  }
  piVar3 = *(int **)(param_1 + 0xb0);
  if (piVar3 < *(int **)(param_1 + 0xb4)) {
    do {
      *(undefined4 *)(*piVar3 + 0x150) = 0;
      if ((undefined4 *)*piVar3 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar3)(1);
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 < *(int **)(param_1 + 0xb4));
  }
  iVar1 = *(int *)(param_1 + 0xb0);
  if ((*(int *)(param_1 + 0xb4) - iVar1 >> 2 != 0) && (iVar1 != *(int *)(param_1 + 0xb4))) {
    *(int *)(param_1 + 0xb4) = iVar1;
  }
  uVar4 = 0;
  if (*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc) >> 2 != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0xdc) + uVar4 * 4);
      if (iVar1 != 0) {
        FUN_0041ea30();
        FUN_00624159(iVar1);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc) >> 2));
  }
  iVar1 = *(int *)(param_1 + 0xdc);
  if ((*(int *)(param_1 + 0xe0) - iVar1 >> 2 != 0) && (iVar1 != *(int *)(param_1 + 0xe0))) {
    *(int *)(param_1 + 0xe0) = iVar1;
  }
  uVar4 = 0;
  if (*(int *)(param_1 + 0xf0) - *(int *)(param_1 + 0xec) >> 2 != 0) {
    do {
      puVar2 = *(undefined4 **)(*(int *)(param_1 + 0xec) + uVar4 * 4);
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(1);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(*(int *)(param_1 + 0xf0) - *(int *)(param_1 + 0xec) >> 2));
  }
  iVar1 = *(int *)(param_1 + 0xec);
  if ((*(int *)(param_1 + 0xf0) - iVar1 >> 2 != 0) && (iVar1 != *(int *)(param_1 + 0xf0))) {
    *(int *)(param_1 + 0xf0) = iVar1;
  }
  FUN_00447e60();
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0xcc) = 1;
  return;
}

