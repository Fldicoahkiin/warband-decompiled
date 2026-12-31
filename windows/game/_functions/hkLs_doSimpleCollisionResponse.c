// hkLs_doSimpleCollisionResponse(hkpWorld*, hkpToiEvent const&, float, hkArray<hkpEntity*, hkContainerHeapAllocator>&)  Windows 0x71b150

void FUN_0071b150(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined1 local_51;
  uint local_50;
  undefined1 local_4c [4];
  float local_48;
  float local_44;
  undefined2 local_40;
  undefined2 local_3e;
  int local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  char local_14;
  
  local_20 = param_2[1];
  iVar1 = param_2[4];
  iVar2 = param_2[3];
  local_1c = 0x3dcccccd;
  local_18 = param_3;
  local_2c = *(undefined4 *)(&DAT_0084a7a0 + (uint)*(byte *)(param_2 + 9) * 4);
  local_50 = (uint)*(byte *)((int)param_2 + 0x25);
  local_28 = (float)local_50 * 0.0078125;
  if (*(byte *)((int)param_2 + 0x26) == 0) {
    local_24 = 0x7f7fffee;
  }
  else {
    local_24 = *(undefined4 *)(&DAT_0084a7a0 + (uint)*(byte *)((int)param_2 + 0x26) * 4);
  }
  FUN_006dfec0(param_2 + 0x14,*param_2,&local_2c,iVar2 + 0xe0,iVar1 + 0xe0,param_2[5],local_4c);
  if (local_14 != '\0') {
    local_3e = 1;
    local_34 = param_2 + 0x14;
    local_40 = 2;
    local_3c = param_2[5] + 0x44;
    local_38 = param_2 + 6;
    FUN_006d0970(param_1,&local_40,1);
    return;
  }
  if (0.0 <= local_48) {
LAB_0071b2e2:
    if ((0.0 <= local_48) && (local_44 < 0.0)) {
      pcVar3 = (char *)FUN_006a4980(&local_51);
      iVar4 = param_4[1];
      iVar5 = *param_4;
      if (*pcVar3 != '\0') {
        *(int *)(iVar5 + iVar4 * 4) = iVar2;
        param_4[1] = param_4[1] + 1;
        return;
      }
      goto LAB_0071b383;
    }
    if ((*(char *)(iVar2 + 0xe8) != '\x05') && (*(char *)(iVar2 + 0xe8) != '\x04')) {
      if ((*(char *)(iVar1 + 0xe8) == '\x05') || (*(char *)(iVar1 + 0xe8) == '\x04')) {
        *(int *)(*param_4 + param_4[1] * 4) = iVar2;
        param_4[1] = param_4[1] + 1;
        return;
      }
      if (local_48 <= local_44) {
        *(int *)(*param_4 + param_4[1] * 4) = iVar2;
        param_4[1] = param_4[1] + 1;
        return;
      }
    }
  }
  else {
    if (local_44 < 0.0) {
      if ((*(char *)(iVar2 + 0xe8) != '\x05') && (*(char *)(iVar2 + 0xe8) != '\x04')) {
        *(int *)(*param_4 + param_4[1] * 4) = iVar2;
        param_4[1] = param_4[1] + 1;
      }
      if (*(char *)(iVar1 + 0xe8) == '\x05') {
        return;
      }
      if (*(char *)(iVar1 + 0xe8) == '\x04') {
        return;
      }
      *(int *)(*param_4 + param_4[1] * 4) = iVar1;
      param_4[1] = param_4[1] + 1;
      return;
    }
    if (local_44 < 0.0) goto LAB_0071b2e2;
    if ((*(char *)(iVar2 + 0xe8) != '\x05') && (*(char *)(iVar2 + 0xe8) != '\x04')) {
      *(int *)(*param_4 + param_4[1] * 4) = iVar2;
      param_4[1] = param_4[1] + 1;
      return;
    }
  }
  iVar4 = param_4[1];
  iVar5 = *param_4;
LAB_0071b383:
  *(int *)(iVar5 + iVar4 * 4) = iVar1;
  param_4[1] = param_4[1] + 1;
  return;
}

