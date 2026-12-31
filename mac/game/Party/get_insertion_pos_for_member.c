// Party::get_insertion_pos_for_member(int, int, bool)  macOS 0x100912d9c

ulong FUN_100912d9c(long param_1,uint param_2,uint param_3,char param_4)

{
  int iVar1;
  ulong uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  byte *pbVar6;
  long lVar7;
  
  if ((*(byte *)(param_1 + 0x25a) & 0x10) == 0) {
    uVar3 = *(uint *)(param_1 + 0x278);
    goto LAB_100912dc3;
  }
  if ((param_3 & 1) == 0) {
    iVar1 = FUN_10090fc92();
    uVar3 = *(uint *)(param_1 + 0x278);
    if ((long)(int)uVar3 < 1) {
LAB_100912e7d:
      iVar4 = 0;
    }
    else {
      pbVar6 = (byte *)(*(long *)(param_1 + 0x260) + 8);
      lVar7 = 0;
      iVar4 = 0;
      do {
        if ((*pbVar6 & 1) != 0) break;
        iVar4 = iVar4 + *(int *)(pbVar6 + -8);
        lVar7 = lVar7 + 1;
        pbVar6 = pbVar6 + 0x20;
      } while (lVar7 < (int)uVar3);
    }
  }
  else {
    iVar1 = FUN_10090fd2e();
    uVar3 = *(uint *)(param_1 + 0x278);
    lVar7 = (long)(int)uVar3;
    if (lVar7 < 1) goto LAB_100912e7d;
    pbVar6 = (byte *)(*(long *)(param_1 + 0x260) + 8);
    iVar4 = 0;
    do {
      if ((*pbVar6 & 1) != 0) {
        iVar4 = iVar4 + *(int *)(pbVar6 + -8);
      }
      pbVar6 = pbVar6 + 0x20;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  if ((iVar1 - iVar4 < 1) && (param_4 != '\0')) {
    return 0xffffffff;
  }
LAB_100912dc3:
  if (0 < (int)uVar3) {
    puVar5 = (uint *)(*(long *)(param_1 + 0x260) + 8);
    uVar2 = 0;
    do {
      if ((puVar5[-1] == param_2) && (((*puVar5 ^ param_3) & 1) == 0)) {
        if ((int)uVar2 != -1) {
          return uVar2;
        }
        break;
      }
      uVar2 = uVar2 + 1;
      puVar5 = puVar5 + 8;
    } while ((long)uVar2 < (long)(int)uVar3);
  }
  uVar2 = 0xffffffff;
  if ((int)uVar3 < 0x200) {
    uVar2 = (ulong)uVar3;
  }
  return uVar2;
}

