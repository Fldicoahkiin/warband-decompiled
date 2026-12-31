// FUN_006c1e90  Windows 0x6c1e90

void __thiscall FUN_006c1e90(int param_1,int param_2,char param_3,undefined4 param_4)

{
  byte *pbVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 local_18;
  int local_14;
  undefined *local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  pcVar3 = (char *)((uint)*(ushort *)(param_1 + 0x1c) + *(int *)(*(int *)(param_2 + 0x30) + 0x1c));
  if ((int)param_3 != (uint)(*pcVar3 != '\0')) {
    *pcVar3 = param_3;
    if (param_3 == '\0') {
      pbVar1 = (byte *)(*(int *)(param_2 + 0x30) + 0x12);
      *pbVar1 = *pbVar1 | 4;
    }
    else {
      pbVar1 = (byte *)(*(int *)(param_2 + 0x30) + 0x12);
      *pbVar1 = *pbVar1 & 0xfb;
    }
    uVar2 = *(undefined4 *)(*(int *)(param_2 + 8) + 0x18);
    local_14 = param_2;
    local_10 = &DAT_02db0c70;
    local_c = 0;
    local_18 = uVar2;
    if (param_3 != '\0') {
      local_8 = param_4;
      local_4 = *(undefined4 *)(param_1 + 0x20);
      if (*(short *)(param_2 + 0x24) != 0) {
        FUN_006d5630(&local_18);
      }
      FUN_006cfcf0(uVar2,&local_18);
      return;
    }
    if (*(short *)(param_2 + 0x24) != 0) {
      FUN_006d56e0(&local_18);
    }
    FUN_006cfda0(uVar2,&local_18);
  }
  return;
}

