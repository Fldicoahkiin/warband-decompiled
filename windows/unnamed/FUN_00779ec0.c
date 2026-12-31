// FUN_00779ec0  Windows 0x779ec0

bool FUN_00779ec0(undefined4 param_1,undefined4 param_2,char *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  
  iVar7 = 8;
  pcVar6 = param_3 + 0xc;
  puVar3 = (undefined4 *)(param_4 + 8);
  do {
    puVar3[-2] = *(undefined4 *)(pcVar6 + -0xc);
    puVar3[-1] = *(undefined4 *)(pcVar6 + -8);
    *puVar3 = *(undefined4 *)(((int)param_3 - param_4) + (int)puVar3);
    puVar3[1] = *(undefined4 *)pcVar6;
    iVar7 = iVar7 + -1;
    pcVar6 = pcVar6 + 0x10;
    puVar3 = puVar3 + 4;
  } while (0 < iVar7);
  cVar1 = *param_3;
  if (cVar1 == '\0') {
    if (*(int *)(param_3 + 0x20) < *(int *)(param_3 + 0x28)) {
      *(int *)(param_4 + 0x28) = *(int *)(param_3 + 0x20);
      *(int *)(param_3 + 0x28) = *(int *)(param_3 + 0x28) - *(int *)(param_3 + 0x20);
      *(int *)(param_3 + 0x24) = *(int *)(param_3 + 0x24) + *(int *)(param_3 + 0x20) * 0x50;
      return true;
    }
  }
  else if (cVar1 == '\x01') {
    if (*(int *)(param_3 + 0x20) < *(int *)(param_3 + 0x28)) {
      *(int *)(param_4 + 0x28) = *(int *)(param_3 + 0x20);
      *(int *)(param_3 + 0x28) = *(int *)(param_3 + 0x28) - *(int *)(param_3 + 0x20);
      *(int *)(param_3 + 0x24) = *(int *)(param_3 + 0x24) + *(int *)(param_3 + 0x20) * 0x40;
      return true;
    }
  }
  else if (cVar1 == '\x02') {
    iVar7 = *(int *)(param_3 + 0x20);
    iVar2 = *(int *)(param_3 + 0x28);
    iVar4 = iVar7;
    if (iVar7 < iVar2) {
      *(int *)(param_4 + 0x28) = iVar7;
      iVar4 = *(int *)(param_3 + 0x20);
      *(int *)(param_3 + 0x28) = *(int *)(param_3 + 0x28) - iVar4;
      *(int *)(param_3 + 0x24) = *(int *)(param_3 + 0x24) + iVar4 * 0x40;
    }
    iVar5 = (int)(iVar4 + (iVar4 >> 0x1f & 3U)) >> 2;
    iVar4 = *(int *)(param_3 + 0x30);
    if (iVar5 < iVar4) {
      *(int *)(param_4 + 0x30) = iVar5;
      *(int *)(param_3 + 0x30) = *(int *)(param_3 + 0x30) - iVar5;
      *(int *)(param_3 + 0x2c) = *(int *)(param_3 + 0x2c) + iVar5 * 0xe0;
    }
    return iVar5 < iVar4 || iVar7 < iVar2;
  }
  return false;
}

