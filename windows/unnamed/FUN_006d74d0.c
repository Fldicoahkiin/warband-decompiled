// FUN_006d74d0  Windows 0x6d74d0

undefined1 * FUN_006d74d0(undefined1 *param_1,int param_2,int *param_3,int param_4)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_8 [2];
  
  local_8[0] = *(int *)(param_2 + 0x28);
  local_8[1] = *(int *)(param_2 + 0x38);
  piVar1 = param_3 + param_4;
  iVar3 = (int)piVar1 + (3 - (int)param_3);
  iVar4 = *(int *)(param_2 + 0x48);
  iVar5 = 0;
  iVar6 = 0;
  if (1 < (int)(iVar3 + (iVar3 >> 0x1f & 3U)) >> 2) {
    do {
      iVar3 = *(int *)(*param_3 + 0x30);
      uVar2 = *(ushort *)(iVar3 + 0x18);
      local_8[4 < *(byte *)(*param_3 + 0x1c)] =
           local_8[4 < *(byte *)(*param_3 + 0x1c)] + (uint)*(ushort *)(iVar3 + 0x14);
      iVar3 = *(int *)(param_3[1] + 0x30);
      iVar5 = iVar5 + (uint)uVar2 * 4;
      uVar2 = *(ushort *)(iVar3 + 0x18);
      local_8[4 < *(byte *)(param_3[1] + 0x1c)] =
           local_8[4 < *(byte *)(param_3[1] + 0x1c)] + (uint)*(ushort *)(iVar3 + 0x14);
      param_3 = param_3 + 2;
      iVar6 = iVar6 + (uint)uVar2 * 4;
    } while ((int)param_3 < (int)(piVar1 + -1));
  }
  if (param_3 < piVar1) {
    iVar3 = *(int *)(*param_3 + 0x30);
    uVar2 = *(ushort *)(iVar3 + 0x18);
    local_8[4 < *(byte *)(*param_3 + 0x1c)] =
         local_8[4 < *(byte *)(*param_3 + 0x1c)] + (uint)*(ushort *)(iVar3 + 0x14);
    iVar4 = iVar4 + (uint)uVar2 * 4;
  }
  if (((*(uint *)(param_2 + 0x44) < (uint)(iVar6 + iVar5 + iVar4)) ||
      (*(uint *)(param_2 + 0x24) < local_8[0] + 4U)) ||
     (*(uint *)(param_2 + 0x34) < local_8[1] + 4U)) {
    *param_1 = 0;
    return param_1;
  }
  *param_1 = 1;
  return param_1;
}

