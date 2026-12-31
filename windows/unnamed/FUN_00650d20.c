// FUN_00650d20  Windows 0x650d20

undefined1 * __thiscall
FUN_00650d20(int *param_1,undefined1 *param_2,undefined4 *param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined1 *local_3c;
  int local_38;
  int local_34;
  undefined1 local_30 [48];
  
  puVar2 = param_3;
  local_3c = local_30;
  local_38 = 0;
  local_34 = -0x7ffffff4;
  pcVar3 = (char *)FUN_00650940(&param_3,*param_1,*param_3,&local_3c,param_5);
  if (*pcVar3 == '\0') {
    *param_2 = 0;
  }
  else {
    iVar5 = (*(int *)(param_4 + 4) - puVar2[1]) * local_38 + param_1[1];
    if (param_1[1] < iVar5) {
      TlsGetValue(DAT_02dad240);
      iVar4 = FUN_00645ab0(iVar5,0x17);
    }
    else {
      iVar4 = *param_1;
    }
    FUN_00650870(iVar4,*param_1,param_1[1] + -1,puVar2,param_4,&local_3c);
    *(undefined1 *)(iVar5 + -1 + iVar4) = 0;
    uVar1 = param_1[2];
    if (iVar4 == *param_1) {
      if ((int)(uVar1 & 0x3fffffff) < iVar5) {
        iVar4 = (uVar1 & 0x3fffffff) * 2;
        if (iVar4 <= iVar5) {
          iVar4 = iVar5;
        }
        FUN_00645390(param_1,iVar4,1);
      }
      param_1[1] = iVar5;
      *param_2 = 1;
    }
    else {
      if (-1 < (int)uVar1) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(*param_1,uVar1 & 0x3fffffff,0x18);
      }
      param_1[2] = iVar5;
      param_1[1] = iVar5;
      *param_1 = iVar4;
      *param_2 = 1;
    }
  }
  iVar5 = local_34;
  if (-1 < local_34) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_3c,iVar5 * 4,0x18);
  }
  return param_2;
}

