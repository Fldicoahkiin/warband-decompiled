// FUN_006837e0  Windows 0x6837e0

void FUN_006837e0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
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
      iVar7 = param_1 + iVar5 * 0xc;
      uVar8 = FUN_00681110(&local_32,iVar7,&local_30);
      iVar6 = (int)((ulonglong)uVar8 >> 0x20);
      if (*(char *)uVar8 != '\0') {
        do {
          iVar7 = iVar7 + 0xc;
          iVar5 = iVar5 + 1;
          uVar8 = FUN_00681110(&local_32,iVar7,&local_30);
          iVar6 = (int)((ulonglong)uVar8 >> 0x20);
        } while (*(char *)uVar8 != '\0');
      }
      iVar7 = param_1 + iVar6 * 0xc;
      uVar8 = FUN_00681110(&local_31,&local_30,iVar7);
      iVar6 = (int)((ulonglong)uVar8 >> 0x20);
      cVar3 = *(char *)uVar8;
      while (cVar3 != '\0') {
        iVar7 = iVar7 + -0xc;
        uVar8 = FUN_00681110(&local_31,&local_30,iVar7);
        iVar6 = (int)((ulonglong)uVar8 >> 0x20);
        cVar3 = *(char *)uVar8;
      }
      if (iVar6 < iVar5) break;
      if (iVar6 != iVar5) {
        uVar4 = *(undefined4 *)(param_1 + iVar6 * 0xc);
        puVar1 = (undefined4 *)(param_1 + iVar6 * 0xc);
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
      iVar6 = iVar6 + -1;
      iVar5 = iVar5 + 1;
    } while (iVar5 <= iVar6);
    if (param_2 < iVar6) {
      FUN_006837e0(param_1,param_2,iVar6,param_4);
    }
    if (param_3 <= iVar5) {
      return;
    }
    param_2 = iVar5;
  } while( true );
}

