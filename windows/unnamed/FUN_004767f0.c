// FUN_004767f0  Windows 0x4767f0

int __thiscall FUN_004767f0(void *param_1,int param_2,uint param_3,undefined4 *param_4)

{
  undefined1 *puVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int extraout_ECX;
  char *pcVar7;
  undefined4 *puVar8;
  undefined4 local_244;
  undefined4 local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_007b55d0;
  local_10 = ExceptionList;
  local_14 = (undefined1 *)((int)register0x00000010 + -0x250);
  if (*(int *)((int)param_1 + 4) == 0) {
    pcVar7 = (char *)0x0;
    iVar5 = 0;
  }
  else {
    iVar2 = *(int *)((int)param_1 + 0xc) - *(int *)((int)param_1 + 4);
    iVar5 = iVar2 * 0x76b981db;
    pcVar7 = (char *)(iVar2 / 0x228);
  }
  if (param_3 != 0) {
    iVar5 = *(int *)((int)param_1 + 8);
    iVar2 = (iVar5 - *(int *)((int)param_1 + 4)) / 0x228;
    ExceptionList = &local_10;
    local_18 = iVar5;
    puVar1 = (undefined1 *)((int)register0x00000010 + -0x250);
    if (0x76b981U - iVar2 < param_3) {
      ExceptionList = &local_10;
      iVar2 = FUN_004144f0();
      iVar5 = extraout_ECX;
      puVar1 = local_14;
    }
    local_14 = puVar1;
    pcVar3 = (char *)(iVar2 + param_3);
    if (pcVar7 < pcVar3) {
      if ((char *)(0x76b981 - ((uint)pcVar7 >> 1)) < pcVar7) {
        pcVar7 = (char *)0x0;
      }
      else {
        pcVar7 = pcVar7 + ((uint)pcVar7 >> 1);
      }
      if (pcVar7 < pcVar3) {
        pcVar7 = pcVar3;
      }
      iVar4 = FUN_0046ebb0(pcVar7);
      local_18 = (param_2 - *(int *)((int)param_1 + 4)) / 0x228;
      local_8 = 0;
      FUN_004755b0(local_18 * 0x228 + iVar4,param_3,param_4);
      local_1c = 1;
      FUN_00475910(param_1,*(undefined4 *)((int)param_1 + 4),param_2,iVar4);
      local_1c = 2;
      FUN_00475910(param_1,param_2,*(undefined4 *)((int)param_1 + 8),
                   (local_18 + param_3) * 0x228 + iVar4);
      local_8 = 0xffffffff;
      iVar5 = *(int *)((int)param_1 + 4);
      iVar2 = *(int *)((int)param_1 + 8);
      if (iVar5 != 0) {
        FUN_00624159(iVar5);
      }
      *(int *)((int)param_1 + 0xc) = (int)pcVar7 * 0x228 + iVar4;
      *(uint *)((int)param_1 + 8) = (param_3 + (iVar2 - iVar5) / 0x228) * 0x228 + iVar4;
      *(int *)((int)param_1 + 4) = iVar4;
      ExceptionList = local_10;
      return iVar4;
    }
    puVar8 = &local_244;
    for (iVar2 = 0x8a; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar8 = *param_4;
      param_4 = param_4 + 1;
      puVar8 = puVar8 + 1;
    }
    if ((uint)((iVar5 - param_2) / 0x228) < param_3) {
      FUN_00475910(param_1,param_2,local_18,param_3 * 0x228 + param_2);
      local_8 = 2;
      FUN_004755b0(*(undefined4 *)((int)param_1 + 8),
                   param_3 - (*(int *)((int)param_1 + 8) - param_2) / 0x228,&local_244);
      local_8 = 0xffffffff;
      *(int *)((int)param_1 + 8) = *(int *)((int)param_1 + 8) + param_3 * 0x228;
      iVar5 = FUN_00474a20(param_2,*(int *)((int)param_1 + 8) + param_3 * -0x228,&local_244);
      ExceptionList = local_10;
      return iVar5;
    }
    iVar5 = local_18 + param_3 * -0x228;
    uVar6 = FUN_00475910(param_1,iVar5,local_18,local_18);
    *(undefined4 *)((int)param_1 + 8) = uVar6;
    FUN_004750b0(param_2,iVar5,local_18);
    iVar5 = FUN_00474a20(param_2,param_3 * 0x228 + param_2,&local_244);
  }
  ExceptionList = local_10;
  return iVar5;
}

