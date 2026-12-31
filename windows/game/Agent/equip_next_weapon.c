// Agent::equip_next_weapon(int)  Windows 0x4d8b10

void __thiscall FUN_004d8b10(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  undefined1 local_11;
  int local_10;
  int *local_c;
  uint local_8 [2];
  
  local_8[0] = *(uint *)(param_1 + 0x830);
  local_8[1] = *(int *)(param_1 + 0x834);
  bVar3 = false;
  if ((((param_2 == 0) || ((int)*(uint *)(param_1 + 0x830) < 0)) || (*(int *)(param_1 + 0x840) == 0)
      ) || (local_8[0] = 0xffffffff, *(int *)(param_1 + 0x834) < 0)) {
    local_10 = 0;
    do {
      if (3 < local_10) break;
      uVar5 = local_8[param_2] + 1 & 0x80000003;
      if ((int)uVar5 < 0) {
        uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
      }
      iVar6 = *(int *)(param_1 + 0x830 + param_2 * 4);
      local_8[param_2] = uVar5;
      if (iVar6 < 0) {
LAB_004d8c47:
        local_11 = -1 < (int)local_8[0];
        iVar6 = FUN_004a2b90(local_8 + param_2,&local_11);
        if (iVar6 == param_2) {
          bVar3 = true;
        }
      }
      else {
        piVar1 = (int *)(param_1 + 0x7d4 + iVar6 * 8);
        local_c = piVar1;
        if (*piVar1 < 0) goto LAB_004d8c47;
        iVar7 = *(int *)(param_1 + 0x7d4 + uVar5 * 8);
        iVar2 = param_1 + 0x7d4 + uVar5 * 8;
        if ((iVar7 != *piVar1) ||
           ((*(char *)(uVar5 * 0xc38 + 0xbd0 + DAT_008b8554) == '\a' &&
            (((*(uint *)(param_1 + 0x7d8 + iVar6 * 8) ^ *(uint *)(param_1 + 0x7d8 + uVar5 * 8)) &
             0xffff) != 0)))) goto LAB_004d8c47;
        if (iVar7 < 0) {
          cVar8 = '\0';
        }
        else {
          cVar8 = *(char *)(iVar2 + 7);
        }
        if (*piVar1 < 0) {
          cVar4 = '\0';
        }
        else {
          cVar4 = *(char *)((int)piVar1 + 7);
        }
        if (cVar8 != cVar4) goto LAB_004d8c47;
        if (*(char *)(DAT_008b8554 + 0xbd0 + iVar7 * 0xc38) != '\n') {
          iVar6 = FUN_004a1250();
          uVar5 = piVar1[1];
          iVar7 = FUN_004a1250();
          if (iVar7 - (*(uint *)(iVar2 + 4) & 0xff) != iVar6 - (uVar5 & 0xff)) goto LAB_004d8c47;
        }
      }
      local_10 = local_10 + 1;
    } while (!bVar3);
    if ((param_2 != 0) && ((int)local_8[param_2] <= *(int *)(param_1 + 0x830 + param_2 * 4))) {
      local_8[param_2] = 0xffffffff;
      FUN_004d4230(local_8);
      return;
    }
    if (!bVar3) {
      local_8[param_2] = *(uint *)(param_1 + 0x830 + param_2 * 4);
    }
  }
  FUN_004d4230(local_8);
  return;
}

