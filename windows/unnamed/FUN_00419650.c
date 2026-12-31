// FUN_00419650  Windows 0x419650

void __thiscall FUN_00419650(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int local_84;
  undefined4 local_80 [16];
  undefined1 local_40 [64];
  
  iVar4 = 0;
  if (*param_1 != 0) {
    local_84 = 0;
    if (0 < *param_1) {
      iVar3 = param_1[1];
      do {
        puVar1 = (undefined4 *)FUN_00417920(local_40,iVar3 + 0x84 + iVar4);
        iVar3 = param_1[1];
        puVar6 = local_80;
        for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar6 = *puVar1;
          puVar1 = puVar1 + 1;
          puVar6 = puVar6 + 1;
        }
        uVar5 = 0;
        if (*(int *)(iVar3 + 0x1e8 + iVar4) - *(int *)(iVar3 + 0x1e4 + iVar4) >> 2 != 0) {
          do {
            FUN_00422b00(param_2,local_80);
            uVar5 = uVar5 + 1;
          } while (uVar5 < (uint)(*(int *)(param_1[1] + 0x1e8 + iVar4) -
                                  *(int *)(param_1[1] + 0x1e4 + iVar4) >> 2));
        }
        iVar3 = param_1[1];
        uVar5 = 0;
        if (*(int *)(iVar3 + 0x1f8 + iVar4) - *(int *)(iVar3 + 500 + iVar4) >> 2 != 0) {
          do {
            FUN_00417ad0(param_4);
            FUN_00423c30(param_2,local_80);
            iVar3 = param_1[1];
            uVar5 = uVar5 + 1;
          } while (uVar5 < (uint)(*(int *)(iVar3 + 0x1f8 + iVar4) - *(int *)(iVar3 + 500 + iVar4) >>
                                 2));
        }
        local_84 = local_84 + 1;
        iVar4 = iVar4 + 0x21c;
      } while (local_84 < *param_1);
    }
    uVar5 = 0;
    if (param_1[0xe] - param_1[0xd] >> 2 != 0) {
      do {
        if ((char)param_1[0x1b] == '\0') {
          FUN_00450130(*(undefined4 *)(param_1[0xd] + uVar5 * 4),0);
        }
        FUN_00422b00(param_2,param_3);
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)(param_1[0xe] - param_1[0xd] >> 2));
    }
    uVar5 = 0;
    if (param_1[0x12] - param_1[0x11] >> 2 != 0) {
      do {
        FUN_00417ad0(param_4);
        if ((char)param_1[0x1b] == '\0') {
          FUN_00419580(*(undefined4 *)(param_1[0x11] + uVar5 * 4));
        }
        FUN_00423c30(param_2,param_3);
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)(param_1[0x12] - param_1[0x11] >> 2));
    }
  }
  return;
}

