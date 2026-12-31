// FUN_0055e180  Windows 0x55e180

int __thiscall FUN_0055e180(void *param_1,int param_2,uint param_3,undefined4 *param_4)

{
  undefined1 *puVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint extraout_ECX;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 local_78;
  undefined4 local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_007b58e0;
  local_10 = ExceptionList;
  local_14 = (undefined1 *)((int)register0x00000010 + -0x84);
  if (*(int *)((int)param_1 + 4) == 0) {
    pcVar6 = (char *)0x0;
    iVar7 = 0;
  }
  else {
    iVar2 = *(int *)((int)param_1 + 0xc) - *(int *)((int)param_1 + 4);
    iVar7 = iVar2 * -0x4de9bd37;
    pcVar6 = (char *)(iVar2 / 0x5c);
  }
  if (param_3 != 0) {
    iVar7 = *(int *)((int)param_1 + 8);
    iVar2 = (iVar7 - *(int *)((int)param_1 + 4)) / 0x5c;
    uVar5 = param_3;
    ExceptionList = &local_10;
    local_18 = iVar7;
    puVar1 = (undefined1 *)((int)register0x00000010 + -0x84);
    if ((uint)((int)&DAT_02c8590b - iVar2) < param_3) {
      ExceptionList = &local_10;
      iVar2 = FUN_004144f0();
      uVar5 = extraout_ECX;
      puVar1 = local_14;
    }
    local_14 = puVar1;
    pcVar3 = (char *)(iVar2 + uVar5);
    if (pcVar6 < pcVar3) {
      if (&DAT_02c8590b + -((uint)pcVar6 >> 1) < pcVar6) {
        pcVar6 = (char *)0x0;
      }
      else {
        pcVar6 = pcVar6 + ((uint)pcVar6 >> 1);
      }
      if (pcVar6 < pcVar3) {
        pcVar6 = pcVar3;
      }
      local_18 = FUN_00559cd0(pcVar6);
      iVar7 = (param_2 - *(int *)((int)param_1 + 4)) / 0x5c;
      local_8 = 0;
      FUN_0055e0b0(iVar7 * 0x5c + local_18,param_3,param_4);
      local_1c = 1;
      FUN_0055e150(param_1,*(undefined4 *)((int)param_1 + 4),param_2,local_18);
      local_1c = 2;
      FUN_0055e150(param_1,param_2,*(undefined4 *)((int)param_1 + 8),
                   (iVar7 + param_3) * 0x5c + local_18);
      local_8 = 0xffffffff;
      iVar7 = *(int *)((int)param_1 + 4);
      iVar2 = *(int *)((int)param_1 + 8) - iVar7;
      if (iVar7 != 0) {
        if (iVar7 != *(int *)((int)param_1 + 8)) {
          do {
            iVar7 = iVar7 + 0x5c;
          } while (iVar7 != *(int *)((int)param_1 + 8));
        }
        FUN_00624159(*(undefined4 *)((int)param_1 + 4));
      }
      *(int *)((int)param_1 + 0xc) = (int)pcVar6 * 0x5c + local_18;
      iVar7 = (param_3 + iVar2 / 0x5c) * 0x5c + local_18;
      *(int *)((int)param_1 + 8) = iVar7;
      *(int *)((int)param_1 + 4) = local_18;
      ExceptionList = local_10;
      return iVar7;
    }
    puVar8 = &local_78;
    for (iVar2 = 0x17; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar8 = *param_4;
      param_4 = param_4 + 1;
      puVar8 = puVar8 + 1;
    }
    if ((uint)((iVar7 - param_2) / 0x5c) < param_3) {
      FUN_0055e150(param_1,param_2,local_18,param_3 * 0x5c + param_2);
      local_8 = 2;
      FUN_0055e0b0(*(undefined4 *)((int)param_1 + 8),
                   param_3 - (*(int *)((int)param_1 + 8) - param_2) / 0x5c,&local_78);
      local_8 = 0xffffffff;
      *(int *)((int)param_1 + 8) = *(int *)((int)param_1 + 8) + param_3 * 0x5c;
      iVar7 = FUN_0055a9c0(param_2,*(int *)((int)param_1 + 8) + param_3 * -0x5c,&local_78);
      ExceptionList = local_10;
      return iVar7;
    }
    iVar7 = local_18 + param_3 * -0x5c;
    uVar4 = FUN_0055e150(param_1,iVar7,local_18,local_18);
    *(undefined4 *)((int)param_1 + 8) = uVar4;
    FUN_0055bec0(param_2,iVar7,local_18);
    iVar7 = FUN_0055a9c0(param_2,param_3 * 0x5c + param_2,&local_78);
  }
  ExceptionList = local_10;
  return iVar7;
}

