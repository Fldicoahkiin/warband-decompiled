// FUN_006837e0  Windows 0x6837e0

void FUN_006837e0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  int iVar7;
  int iVar8;
  undefined1 local_32;
  undefined1 local_31;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_1c;
  undefined4 local_18;
  
  do {
    iVar5 = param_2 + param_3 >> 1;
    local_30 = *(undefined4 *)(param_1 + iVar5 * 0xc);
    iVar5 = param_1 + iVar5 * 0xc;
    local_2c = *(undefined4 *)(iVar5 + 4);
    local_28 = *(undefined4 *)(iVar5 + 8);
    iVar5 = param_2;
    do {
      iVar8 = param_1 + iVar5 * 0xc;
      pcVar6 = (char *)FUN_00681110(&local_32,iVar8,(int)&local_30);
      iVar7 = extraout_EDX;
      if (*pcVar6 != '\0') {
        do {
          iVar8 = iVar8 + 0xc;
          iVar5 = iVar5 + 1;
          pcVar6 = (char *)FUN_00681110(&local_32,iVar8,(int)&local_30);
          iVar7 = extraout_EDX_00;
        } while (*pcVar6 != '\0');
      }
      iVar8 = param_1 + iVar7 * 0xc;
      pcVar6 = (char *)FUN_00681110(&local_31,(int)&local_30,iVar8);
      cVar3 = *pcVar6;
      iVar7 = extraout_EDX_01;
      while (cVar3 != '\0') {
        iVar8 = iVar8 + -0xc;
        pcVar6 = (char *)FUN_00681110(&local_31,(int)&local_30,iVar8);
        iVar7 = extraout_EDX_02;
        cVar3 = *pcVar6;
      }
      if (iVar7 < iVar5) break;
      if (iVar7 != iVar5) {
        uVar4 = *(undefined4 *)(param_1 + iVar7 * 0xc);
        puVar1 = (undefined4 *)(param_1 + iVar7 * 0xc);
        puVar2 = (undefined4 *)(param_1 + iVar5 * 0xc);
        local_1c = puVar1[1];
        local_18 = puVar1[2];
        *puVar1 = *puVar2;
        puVar1[1] = puVar2[1];
        puVar1[2] = puVar2[2];
        *puVar2 = uVar4;
        puVar2[1] = local_1c;
        puVar2[2] = local_18;
      }
      iVar7 = iVar7 + -1;
      iVar5 = iVar5 + 1;
    } while (iVar5 <= iVar7);
    if (param_2 < iVar7) {
      FUN_006837e0(param_1,param_2,iVar7,param_4);
    }
    if (param_3 <= iVar5) {
      return;
    }
    param_2 = iVar5;
  } while( true );
}

