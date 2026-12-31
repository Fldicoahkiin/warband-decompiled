// FUN_006cdbd0  Windows 0x6cdbd0

void FUN_006cdbd0(int param_1,int param_2,int param_3,code *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined1 local_56;
  undefined1 uStack_55;
  int local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  do {
    iVar3 = param_2 + param_3 >> 1;
    local_30 = *(undefined4 *)(param_1 + iVar3 * 0x14);
    local_2c = *(undefined4 *)(param_1 + 4 + iVar3 * 0x14);
    iVar3 = param_1 + iVar3 * 0x14;
    local_28 = *(undefined4 *)(iVar3 + 8);
    local_24 = *(undefined4 *)(iVar3 + 0xc);
    local_20 = *(undefined4 *)(iVar3 + 0x10);
    iVar3 = param_3;
    iVar6 = param_2;
    do {
      local_54 = param_1 + iVar6 * 0x14;
      pcVar4 = (char *)(*param_4)(&local_56,local_54,&local_30);
      if (*pcVar4 != '\0') {
        iVar5 = local_54;
        do {
          iVar5 = iVar5 + 0x14;
          iVar6 = iVar6 + 1;
          pcVar4 = (char *)(*param_4)(&local_56,iVar5,&local_30);
        } while (*pcVar4 != '\0');
      }
      local_54 = param_1 + iVar3 * 0x14;
      pcVar4 = (char *)(*param_4)(&uStack_55,&local_30,local_54);
      if (*pcVar4 != '\0') {
        iVar5 = local_54;
        do {
          iVar5 = iVar5 + -0x14;
          iVar3 = iVar3 + -1;
          pcVar4 = (char *)(*param_4)(&uStack_55,&local_30,iVar5);
        } while (*pcVar4 != '\0');
      }
      if (iVar3 < iVar6) break;
      if (iVar3 != iVar6) {
        puVar1 = (undefined4 *)(param_1 + iVar3 * 0x14);
        uStack_50 = *puVar1;
        uStack_4c = puVar1[1];
        uStack_48 = puVar1[2];
        uStack_44 = puVar1[3];
        uStack_40 = puVar1[4];
        *puVar1 = *(undefined4 *)(param_1 + iVar6 * 0x14);
        puVar2 = (undefined4 *)(param_1 + iVar6 * 0x14);
        puVar1[1] = *(undefined4 *)(param_1 + 4 + iVar6 * 0x14);
        puVar1[2] = puVar2[2];
        puVar1[3] = puVar2[3];
        puVar1[4] = puVar2[4];
        *puVar2 = uStack_50;
        puVar2[1] = uStack_4c;
        puVar2[2] = uStack_48;
        puVar2[3] = uStack_44;
        puVar2[4] = uStack_40;
      }
      iVar3 = iVar3 + -1;
      iVar6 = iVar6 + 1;
    } while (iVar6 <= iVar3);
    if (param_2 < iVar3) {
      FUN_006cdbd0(param_1,param_2,iVar3,param_4);
    }
    if (param_3 <= iVar6) {
      return;
    }
    param_2 = iVar6;
  } while( true );
}

