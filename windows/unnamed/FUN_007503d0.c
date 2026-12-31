// FUN_007503d0  Windows 0x7503d0

void __thiscall FUN_007503d0(int param_1,float param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_40;
  int local_3c;
  float local_38;
  int local_34;
  float local_20;
  float local_1c;
  float local_18;
  
  iVar4 = *(int *)(param_1 + 0x1c);
  local_34 = 0;
  if ('\0' < *(char *)(iVar4 + 0x20)) {
    local_40 = 0;
    local_3c = 0;
    do {
      iVar4 = (int)*(char *)(*(int *)(iVar4 + 0x8c) + 0x24 + local_40);
      iVar5 = *(int *)(param_1 + 0x48) + local_3c;
      puVar1 = (undefined4 *)(param_1 + 0x54 + iVar4 * 0x24);
      if ((*(int *)(iVar5 + 0x24) == 0) || (*(char *)(*(int *)(iVar5 + 0x24) + 0xe8) != '\x05')) {
        uVar2 = 0;
      }
      else {
        uVar2 = puVar1[2];
      }
      *(undefined4 *)(iVar5 + 200) = uVar2;
      *(undefined4 *)(iVar5 + 0xcc) = puVar1[3];
      *(undefined4 *)(iVar5 + 0xd4) = puVar1[1];
      *(undefined4 *)(iVar5 + 0xd0) = *puVar1;
      FUN_00646270(*(int *)(param_1 + 0x18) + 0xf0,*(int *)(param_1 + 0x1c) + 0x40);
      iVar3 = *(int *)(param_1 + 0x18);
      if (*(char *)(local_34 + *(int *)(param_1 + 0xa0)) == '\0') {
        local_38 = local_1c * *(float *)(iVar3 + 0x1b4) + local_20 * *(float *)(iVar3 + 0x1b0) +
                   local_18 * *(float *)(iVar3 + 0x1b8) + *(float *)(iVar5 + 0xd0);
        if (*(int *)(param_3 + iVar4 * 4) != 0) {
          iVar4 = *(int *)(iVar4 * 0x60 + 0x30 + param_4);
          local_38 = local_38 -
                     (local_18 * *(float *)(iVar4 + 0x18) +
                     *(float *)(iVar4 + 0x14) * local_1c + *(float *)(iVar4 + 0x10) * local_20);
        }
        local_38 = local_38 / *(float *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x8c) + local_40);
        *(float *)(iVar5 + 0xc0) = local_38;
        *(float *)(iVar5 + 0xc4) = local_38 * param_2 + *(float *)(iVar5 + 0xc4);
      }
      else {
        *(undefined4 *)(iVar5 + 0xc0) = 0;
      }
      iVar4 = *(int *)(param_1 + 0x1c);
      local_3c = local_3c + 0xe0;
      local_40 = local_40 + 0x28;
      local_34 = local_34 + 1;
    } while (local_34 < *(char *)(iVar4 + 0x20));
  }
  return;
}

