// Party::force_add_member(int, int, int, int)  Windows 0x560aa0

int __thiscall FUN_00560aa0(int param_1,uint param_2,int param_3,uint param_4,undefined4 param_5)

{
  byte *pbVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int local_8;
  
  if (param_3 == 0) {
    return 0;
  }
  iVar5 = -1;
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x250)) {
    puVar3 = (uint *)(*(int *)(param_1 + 0x244) + 8);
    do {
      if ((puVar3[-1] == param_2) && (((*puVar3 ^ param_4) & 1) == 0)) {
        iVar5 = iVar6;
      }
      iVar6 = iVar6 + 1;
      puVar3 = puVar3 + 8;
    } while (iVar6 < *(int *)(param_1 + 0x250));
    if (iVar5 != -1) {
      return 0;
    }
  }
  uVar4 = param_4 & 1;
  if (uVar4 == 0) {
LAB_00560b43:
    if (uVar4 == 0) {
      iVar5 = 0;
      iVar6 = 0;
      if (0 < *(int *)(param_1 + 0x250)) {
        pbVar1 = (byte *)(*(int *)(param_1 + 0x244) + 8);
        do {
          if ((*pbVar1 & 1) != 0) break;
          iVar5 = iVar5 + 1;
          iVar6 = iVar6 + 1;
          pbVar1 = pbVar1 + 0x20;
        } while (iVar5 < *(int *)(param_1 + 0x250));
        if (0xff < iVar6) goto LAB_00560b8a;
      }
      local_8 = *(int *)(param_1 + 0x250);
      goto LAB_00560b80;
    }
  }
  else {
    iVar6 = 0;
    iVar5 = 0;
    if (0 < *(int *)(param_1 + 0x250)) {
      pbVar1 = (byte *)(*(int *)(param_1 + 0x244) + 8);
      do {
        if ((*pbVar1 & 1) != 0) break;
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 1;
        pbVar1 = pbVar1 + 0x20;
      } while (iVar5 < *(int *)(param_1 + 0x250));
    }
    local_8 = *(int *)(param_1 + 0x250);
    if (0xff < local_8 - iVar6) goto LAB_00560b43;
LAB_00560b80:
    if (-1 < local_8) {
      iVar6 = local_8 + 1;
      iVar5 = iVar6;
      if (iVar6 < 0x21) {
        iVar5 = 0x20;
      }
      FUN_0054dd20(iVar5);
      iVar5 = *(int *)(param_1 + 0x244);
      *(int *)(param_1 + 0x250) = iVar6;
      iVar6 = iVar6 * 0x20;
      *(undefined4 *)(iVar6 + -8 + iVar5) = 0;
      *(undefined4 *)(iVar6 + -0x1c + iVar5) = 0xffffffff;
      puVar2 = (undefined4 *)(iVar6 + -0x20 + iVar5);
      *puVar2 = 0;
      puVar2[2] = 0;
      puVar2[5] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0;
      *(uint *)(*(int *)(param_1 + 0x250) * 0x20 + -0x1c + *(int *)(param_1 + 0x244)) = param_2;
      *(int *)(*(int *)(param_1 + 0x250) * 0x20 + -0x20 + *(int *)(param_1 + 0x244)) = param_3;
      *(undefined4 *)(*(int *)(param_1 + 0x250) * 0x20 + -0x10 + *(int *)(param_1 + 0x244)) =
           param_5;
      *(undefined4 *)(*(int *)(param_1 + 0x250) * 0x20 + -0xc + *(int *)(param_1 + 0x244)) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x250) * 0x20 + -8 + *(int *)(param_1 + 0x244)) = 0;
      *(uint *)(*(int *)(param_1 + 0x250) * 0x20 + -0x18 + *(int *)(param_1 + 0x244)) = param_4;
      if (uVar4 == 0) {
        FUN_005434f0(*(int *)(param_1 + 0x250) + -1);
      }
      goto LAB_00560d59;
    }
  }
LAB_00560b8a:
  local_8 = -1;
  if ((*(uint *)(param_2 * 0xfc8 + 0x248 + *(int *)(DAT_008b82a0 + 0x140f0)) & 0x10) != 0) {
    iVar6 = 0;
    iVar5 = -1;
    if (0 < *(int *)(param_1 + 0x250)) {
      puVar3 = (uint *)(*(int *)(param_1 + 0x244) + 8);
      do {
        if (((*(uint *)(puVar3[-1] * 0xfc8 + 0x248 + *(int *)(DAT_008b82a0 + 0x140f0)) & 0x10) == 0)
           && ((*puVar3 & 1) == uVar4)) {
          iVar5 = iVar6;
        }
        iVar6 = iVar6 + 1;
        puVar3 = puVar3 + 8;
      } while (iVar6 < *(int *)(param_1 + 0x250));
      if (-1 < iVar5) {
        puVar2 = (undefined4 *)(*(int *)(param_1 + 0x244) + iVar5 * 0x20);
        FUN_00551d70(*(undefined4 *)(param_1 + 8),puVar2[1],*puVar2,(byte)param_4 & 1,0);
        iVar5 = FUN_00560aa0(param_2,param_3,param_4,param_5);
        *(undefined1 *)(param_1 + 0x260) = 1;
        return iVar5;
      }
    }
  }
LAB_00560d59:
  *(undefined1 *)(param_1 + 0x260) = 1;
  return local_8;
}

