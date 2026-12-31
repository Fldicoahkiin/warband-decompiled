// Mission::is_there_a_listening_group_class_whose_fire_order_is_fire_at_will()  Windows 0x4e92b0

uint __fastcall FUN_004e92b0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *local_14;
  uint local_10;
  
  uVar8 = *(uint *)(DAT_008b829c + 0x94);
  uVar4 = uVar8;
  if ((-1 < (int)uVar8) && ((int)uVar8 < *(int *)(DAT_008b829c + 8))) {
    uVar4 = (uVar8 & 0xf) * 0x6200;
    if (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar8 >> 4) * 4) + 4 + uVar4) != 0) {
      iVar5 = *(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (*(uint *)(param_1 + 0x94) >> 4) * 4
                               ) + 0x7b8 + (*(uint *)(param_1 + 0x94) & 0xf) * 0x6200);
      if (DAT_00dd8048 == 0) {
        if ((iVar5 < 0) || (7 < iVar5)) {
          iVar5 = 7;
        }
      }
      else if ((iVar5 < 0) || (0xfa < iVar5)) {
        iVar5 = 0xfa;
      }
      iVar5 = iVar5 * 0x14;
      local_10 = 0;
      uVar4 = 0;
      if ((*(int *)(iVar5 + 0xa2b4 + DAT_008b829c) - *(int *)(iVar5 + 0xa2b0 + DAT_008b829c)) /
          0x10b8 != 0) {
        piVar2 = *(int **)(iVar5 + 0xa2b0 + param_1);
        local_14 = piVar2;
        do {
          if (*local_14 != -1) {
            iVar6 = *(int *)(iVar5 + 0xa2b4 + param_1) - *(int *)(iVar5 + 0xa2b0 + param_1);
            iVar1 = iVar5 + 0xa2ac + param_1;
            iVar3 = iVar6 >> 0x1f;
            uVar8 = 0;
            if (iVar6 / 0x10b8 + iVar3 != iVar3) {
              uVar4 = (*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4)) / 0x10b8;
              piVar7 = piVar2;
              do {
                if ((*piVar7 == *local_14) && (piVar7[4] == 1)) {
                  return CONCAT31((int3)(uVar4 >> 8),1);
                }
                uVar8 = uVar8 + 1;
                piVar7 = piVar7 + 0x42e;
              } while (uVar8 < uVar4);
            }
          }
          local_14 = local_14 + 0x42e;
          uVar4 = local_10 + 1;
          local_10 = uVar4;
        } while (uVar4 < (uint)((*(int *)(iVar5 + 0xa2b4 + DAT_008b829c) -
                                *(int *)(iVar5 + 0xa2b0 + DAT_008b829c)) / 0x10b8));
      }
    }
  }
  return uVar4 & 0xffffff00;
}

