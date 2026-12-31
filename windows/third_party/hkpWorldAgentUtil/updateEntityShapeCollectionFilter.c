// hkpWorldAgentUtil::updateEntityShapeCollectionFilter(hkpEntity*, hkpCollisionInput&)  Windows 0x6d2ec0

void FUN_006d2ec0(undefined4 param_1,int *param_2)

{
  char *pcVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  int local_c;
  int local_8;
  int local_4;
  
  local_c = 0;
  local_8 = 0;
  local_4 = -0x80000000;
  FUN_0072a1f0(&local_c);
  param_1 = 0;
  if (0 < local_8) {
    do {
      pcVar1 = *(char **)(local_c + param_1 * 8);
      pcVar2 = *(code **)((uint)(byte)pcVar1[1] * 0x50 + 0x16c8 + *param_2);
      if (pcVar2 != (code *)0x0) {
        iVar3 = *(int *)(pcVar1 + 0x10);
        iVar4 = *(int *)(pcVar1 + 0x14);
        iVar5 = *(char *)(iVar3 + 0x10) + iVar3;
        if (*(char *)(iVar5 + 0xe8) == '\x05') {
          uVar6 = *(undefined4 *)(*(char *)(iVar4 + 0x10) + 200 + iVar4);
        }
        else {
          uVar6 = *(undefined4 *)(iVar5 + 200);
        }
        pcVar7 = pcVar1 + 0x30;
        if (*pcVar1 != '\x04') {
          pcVar7 = pcVar1 + 0x20;
        }
        (*pcVar2)(pcVar1,pcVar7,iVar3,iVar4,param_2,*(undefined4 *)(pcVar1 + 8),uVar6);
      }
      param_1 = param_1 + 1;
    } while (param_1 < local_8);
  }
  iVar3 = local_4;
  if (-1 < local_4) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_c,iVar3 * 8,0x18);
  }
  return;
}

