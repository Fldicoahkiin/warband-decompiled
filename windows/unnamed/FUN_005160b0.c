// FUN_005160b0  Windows 0x5160b0

void __thiscall FUN_005160b0(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int local_c;
  uint local_8;
  undefined4 local_4;
  
  local_c = 0;
  local_4 = param_1;
  if (0 < *(int *)(param_2 + 0x98)) {
    do {
      iVar2 = local_c * 0x10;
      iVar3 = iVar2 + param_2;
      local_8 = 0;
      if (*(int *)(iVar2 + 0x50 + param_2) - *(int *)(iVar2 + 0x4c + param_2) >> 2 != 0) {
        do {
          iVar2 = *(int *)(*(int *)(iVar3 + 0x4c) + local_8 * 4);
          uVar5 = 0xffffffff;
          uVar4 = 0;
          do {
            if ((uint)(*(int *)(param_3 + 0x98) - *(int *)(param_3 + 0x94) >> 2) <= uVar4) {
              if (uVar5 == 0xffffffff) goto LAB_00516176;
              break;
            }
            cVar1 = FUN_00453140(*(int *)(iVar2 + 0xa0) + 4);
            if (cVar1 != '\0') {
              uVar5 = uVar4;
            }
            uVar4 = uVar4 + 1;
          } while (uVar5 == 0xffffffff);
          FUN_00514250(iVar2,*(undefined4 *)(*(int *)(param_3 + 0x94) + uVar5 * 4),&local_c,param_4)
          ;
LAB_00516176:
          local_8 = local_8 + 1;
        } while (local_8 < (uint)(*(int *)(iVar3 + 0x50) - *(int *)(iVar3 + 0x4c) >> 2));
      }
      local_c = local_c + 1;
    } while (local_c < *(int *)(param_2 + 0x98));
  }
  return;
}

