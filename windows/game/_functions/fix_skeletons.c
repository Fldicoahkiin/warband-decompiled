// fix_skeletons()  Windows 0x5abd60

int __fastcall FUN_005abd60(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint local_10;
  int local_c;
  uint local_4;
  
  iVar7 = *(int *)(param_1 + 4);
  local_4 = 0;
  iVar3 = 0;
  if ((*(int *)(param_1 + 8) - iVar7) / 0xa0 != 0) {
    local_c = 0;
    do {
      iVar6 = 0;
      iVar7 = iVar7 + local_c;
      iVar3 = FUN_0043d300(iVar7);
      if (iVar3 == 0) {
        piVar4 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))
                                  ("Fixing skeletons: Unable to find skeleton model:");
        (**(code **)(*piVar4 + 0x2c))(iVar7);
      }
      else {
        iVar5 = *(int *)(iVar7 + 0x98) - *(int *)(iVar7 + 0x94);
        iVar8 = iVar5 >> 0x1f;
        local_10 = 0;
        if (iVar5 / 0x10c + iVar8 != iVar8) {
          iVar8 = 0;
          do {
            if (*(int *)(iVar3 + 0xa0) <= (int)local_10) break;
            FUN_00452fb0((void *)(iVar8 + 0x8c + *(int *)(iVar3 + 0xa8)),
                         (undefined4 *)(*(int *)(iVar7 + 0x94) + iVar6));
            FUN_00599780(*(int *)(iVar7 + 0x94) + 0xdc + iVar6);
            FUN_005aad60();
            *(undefined4 *)(iVar8 + 0x120 + *(int *)(iVar3 + 0xa8)) =
                 *(undefined4 *)(*(int *)(iVar7 + 0x94) + 0x94 + iVar6);
            *(undefined4 *)(iVar8 + 0x124 + *(int *)(iVar3 + 0xa8)) =
                 *(undefined4 *)(*(int *)(iVar7 + 0x94) + 0x98 + iVar6);
            *(undefined4 *)(iVar8 + 0x11c + *(int *)(iVar3 + 0xa8)) =
                 *(undefined4 *)(*(int *)(iVar7 + 0x94) + 0x90 + iVar6);
            *(undefined4 *)(iVar8 + 0x160 + *(int *)(iVar3 + 0xa8)) =
                 *(undefined4 *)(*(int *)(iVar7 + 0x94) + 0xd4 + iVar6);
            *(undefined4 *)(iVar8 + 0x164 + *(int *)(iVar3 + 0xa8)) =
                 *(undefined4 *)(*(int *)(iVar7 + 0x94) + 0xd8 + iVar6);
            iVar5 = *(int *)(iVar3 + 0xa8);
            puVar1 = (undefined4 *)(*(int *)(iVar7 + 0x94) + 0x9c + iVar6);
            *(undefined4 *)(iVar8 + 0x128 + iVar5) = *puVar1;
            *(undefined4 *)(iVar8 + 300 + iVar5) = puVar1[1];
            *(undefined4 *)(iVar8 + 0x130 + iVar5) = puVar1[2];
            *(undefined4 *)(iVar8 + 0x134 + iVar5) = puVar1[3];
            puVar1 = (undefined4 *)(*(int *)(iVar7 + 0x94) + 0xac + iVar6);
            puVar2 = (undefined4 *)(iVar8 + 0x138 + *(int *)(iVar3 + 0xa8));
            *puVar2 = *puVar1;
            puVar2[1] = puVar1[1];
            puVar2[2] = puVar1[2];
            puVar2[3] = puVar1[3];
            *(undefined4 *)(iVar8 + 0x148 + *(int *)(iVar3 + 0xa8)) =
                 *(undefined4 *)(*(int *)(iVar7 + 0x94) + 0xcc + iVar6);
            local_10 = local_10 + 1;
            *(undefined4 *)(iVar8 + 0x14c + *(int *)(iVar3 + 0xa8)) =
                 *(undefined4 *)(*(int *)(iVar7 + 0x94) + 0xd0 + iVar6);
            puVar1 = (undefined4 *)(*(int *)(iVar7 + 0x94) + 0xbc + iVar6);
            puVar2 = (undefined4 *)(iVar8 + 0x150 + *(int *)(iVar3 + 0xa8));
            *puVar2 = *puVar1;
            puVar2[1] = puVar1[1];
            puVar2[2] = puVar1[2];
            puVar2[3] = puVar1[3];
            iVar6 = iVar6 + 0x10c;
            iVar8 = iVar8 + 0x198;
          } while (local_10 < (uint)((*(int *)(iVar7 + 0x98) - *(int *)(iVar7 + 0x94)) / 0x10c));
        }
      }
      iVar7 = *(int *)(param_1 + 4);
      local_c = local_c + 0xa0;
      iVar6 = *(int *)(param_1 + 8) - iVar7;
      iVar3 = iVar6 * 0x66666667;
      local_4 = local_4 + 1;
    } while (local_4 < (uint)(iVar6 / 0xa0));
  }
  return iVar3;
}

