// void hkAlgorithm::quickSortRecursive<hkpBodyOperationEntry, bool (*)(hkpBodyOperationEntry const&, hkpBodyOperationEntry const&)>(hkpBodyOperationEntry*, int, int, bool (*)(hkpBodyOperationEntry const&, hkpBodyOperationEntry const&))  Windows 0x6cda80

void FUN_006cda80(int param_1,int param_2,int param_3,code *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  do {
    iVar2 = (param_2 + param_3 >> 1) * 0x10;
    local_30 = *(undefined4 *)(iVar2 + param_1);
    local_2c = *(undefined4 *)(iVar2 + 4 + param_1);
    local_28 = *(undefined4 *)(iVar2 + param_1 + 8);
    local_24 = *(undefined4 *)(iVar2 + param_1 + 0xc);
    iVar2 = param_3;
    iVar6 = param_2;
    do {
      iVar3 = iVar6 * 0x10 + param_1;
      cVar1 = (*param_4)(iVar3,&local_30);
      if (cVar1 != '\0') {
        do {
          iVar3 = iVar3 + 0x10;
          iVar6 = iVar6 + 1;
          cVar1 = (*param_4)(iVar3,&local_30);
        } while (cVar1 != '\0');
      }
      iVar3 = iVar2 * 0x10 + param_1;
      cVar1 = (*param_4)(&local_30,iVar3);
      if (cVar1 != '\0') {
        do {
          iVar3 = iVar3 + -0x10;
          iVar2 = iVar2 + -1;
          cVar1 = (*param_4)(&local_30,iVar3);
        } while (cVar1 != '\0');
      }
      if (iVar2 < iVar6) break;
      if (iVar2 != iVar6) {
        uStack_20 = *(undefined4 *)(iVar2 * 0x10 + param_1);
        puVar4 = (undefined4 *)(iVar2 * 0x10 + param_1);
        uStack_1c = puVar4[1];
        uStack_18 = puVar4[2];
        uStack_14 = puVar4[3];
        iVar3 = iVar6 * 0x10;
        *puVar4 = *(undefined4 *)(iVar3 + param_1);
        puVar5 = (undefined4 *)(iVar3 + param_1);
        puVar4[1] = *(undefined4 *)(iVar3 + 4 + param_1);
        puVar4[2] = puVar5[2];
        puVar4[3] = puVar5[3];
        *puVar5 = uStack_20;
        puVar5[1] = uStack_1c;
        puVar5[2] = uStack_18;
        puVar5[3] = uStack_14;
      }
      iVar2 = iVar2 + -1;
      iVar6 = iVar6 + 1;
    } while (iVar6 <= iVar2);
    if (param_2 < iVar2) {
      FUN_006cda80(param_1,param_2,iVar2,param_4);
    }
    if (param_3 <= iVar6) {
      return;
    }
    param_2 = iVar6;
  } while( true );
}

