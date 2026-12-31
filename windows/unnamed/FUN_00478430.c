// FUN_00478430  Windows 0x478430

int __thiscall FUN_00478430(void *param_1,int param_2,uint param_3,undefined4 param_4)

{
  char *pcVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined1 local_33c [2];
  undefined1 auStack_33a [790];
  undefined4 local_24;
  void *local_20;
  int local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_007b5610;
  local_10 = ExceptionList;
  local_14 = local_33c + -0xc;
  if (*(int *)((int)param_1 + 4) == 0) {
    pcVar6 = (char *)0x0;
    iVar3 = 0;
  }
  else {
    iVar4 = *(int *)((int)param_1 + 0xc) - *(int *)((int)param_1 + 4);
    iVar3 = iVar4 * -0x5a814afd;
    pcVar6 = (char *)(iVar4 / 0x318);
  }
  if (param_3 != 0) {
    iVar3 = (*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4)) / 0x318;
    ExceptionList = &local_10;
    local_20 = param_1;
    puVar2 = local_33c + -0xc;
    if ((uint)((int)&DAT_0052bf5a - iVar3) < param_3) {
      ExceptionList = &local_10;
      iVar3 = FUN_004144f0();
      puVar2 = local_14;
    }
    local_14 = puVar2;
    pcVar1 = (char *)(iVar3 + param_3);
    if (pcVar6 < pcVar1) {
      if (&DAT_0052bf5a + -((uint)pcVar6 >> 1) < pcVar6) {
        pcVar6 = (char *)0x0;
      }
      else {
        pcVar6 = pcVar6 + ((uint)pcVar6 >> 1);
      }
      if (pcVar6 < pcVar1) {
        pcVar6 = pcVar1;
      }
      local_18 = FUN_0046ec70(pcVar6);
      local_1c = (param_2 - *(int *)((int)param_1 + 4)) / 0x318;
      local_24 = 0;
      local_8 = 0;
      FUN_004783f0(local_1c * 0x318 + local_18,param_3,param_4);
      local_24 = 1;
      FUN_0047c020(param_1,*(undefined4 *)((int)param_1 + 4),param_2,local_18);
      local_24 = 2;
      FUN_0047c020(param_1,param_2,*(undefined4 *)((int)param_1 + 8),
                   (local_1c + param_3) * 0x318 + local_18);
      local_8 = 0xffffffff;
      iVar3 = *(int *)((int)param_1 + 4);
      iVar4 = *(int *)((int)param_1 + 8);
      if (*(int *)((int)param_1 + 4) != 0) {
        FUN_00477540(*(int *)((int)param_1 + 4),*(undefined4 *)((int)param_1 + 8));
        FUN_00624159(*(undefined4 *)((int)param_1 + 4));
      }
      *(int *)((int)param_1 + 0xc) = (int)pcVar6 * 0x318 + local_18;
      *(uint *)((int)param_1 + 8) = (param_3 + (iVar4 - iVar3) / 0x318) * 0x318 + local_18;
      *(int *)((int)param_1 + 4) = local_18;
      ExceptionList = local_10;
      return local_18;
    }
    if ((uint)((*(int *)((int)param_1 + 8) - param_2) / 0x318) < param_3) {
      FUN_00476eb0(param_4);
      FUN_0047c020(param_1,param_2,*(undefined4 *)((int)param_1 + 8),param_3 * 0x318 + param_2);
      local_8 = 2;
      FUN_004783f0(*(undefined4 *)((int)param_1 + 8),
                   param_3 - (*(int *)((int)param_1 + 8) - param_2) / 0x318,local_33c);
      local_8 = 0xffffffff;
      *(int *)((int)param_1 + 8) = *(int *)((int)param_1 + 8) + param_3 * 0x318;
      FUN_00477e50(param_2,*(int *)((int)param_1 + 8) + param_3 * -0x318,local_33c);
    }
    else {
      FUN_00476eb0(param_4);
      iVar3 = *(int *)((int)param_1 + 8);
      iVar4 = iVar3 + param_3 * -0x318;
      uVar5 = FUN_0047c020(param_1,iVar4,iVar3,iVar3);
      *(undefined4 *)((int)param_1 + 8) = uVar5;
      FUN_004783c0(param_2,iVar4,iVar3);
      FUN_00477e50(param_2,param_3 * 0x318 + param_2,local_33c);
    }
    iVar3 = FUN_004754c0();
  }
  ExceptionList = local_10;
  return iVar3;
}

