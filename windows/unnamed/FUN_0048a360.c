// FUN_0048a360  Windows 0x48a360

void __thiscall FUN_0048a360(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 local_7c [4];
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_68 [8];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_38;
  undefined4 local_34 [13];
  
  local_68[2] = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_68[4] = 0;
  local_68[6] = 0;
  local_68[5] = 0;
  local_44 = 0;
  local_68[0] = 0;
  local_68[1] = 0;
  local_68[3] = 0;
  local_48 = 0;
  local_38 = 0;
  local_40 = 0;
  puVar3 = local_68;
  puVar4 = local_34;
  for (iVar2 = 0xd; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  iVar2 = *(int *)(param_1 + 8);
  uVar1 = (iVar2 - *(int *)(param_1 + 4)) / 0x34;
  if (uVar1 < param_2) {
    FUN_00489830(iVar2,param_2 - uVar1,local_34);
    return;
  }
  if (param_2 < uVar1) {
    FUN_0047af80(local_7c,param_2 * 0x34 + *(int *)(param_1 + 4),iVar2);
  }
  return;
}

