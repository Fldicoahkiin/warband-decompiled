// FUN_006cc8d0  Windows 0x6cc8d0

void FUN_006cc8d0(int param_1,int param_2,int param_3,code *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_20;
  undefined4 local_1c;
  
  do {
    iVar4 = param_2 + param_3 >> 1;
    local_20 = *(undefined4 *)(param_1 + iVar4 * 8);
    local_1c = *(undefined4 *)(param_1 + 4 + iVar4 * 8);
    iVar4 = param_2;
    iVar6 = param_3;
    do {
      cVar3 = (*param_4)(param_1 + iVar4 * 8,&local_20);
      if (cVar3 != '\0') {
        iVar5 = param_1 + iVar4 * 8;
        do {
          iVar5 = iVar5 + 8;
          iVar4 = iVar4 + 1;
          cVar3 = (*param_4)(iVar5,&local_20);
        } while (cVar3 != '\0');
      }
      cVar3 = (*param_4)(&local_20,param_1 + iVar6 * 8);
      if (cVar3 != '\0') {
        iVar5 = param_1 + iVar6 * 8;
        do {
          iVar5 = iVar5 + -8;
          iVar6 = iVar6 + -1;
          cVar3 = (*param_4)(&local_20,iVar5);
        } while (cVar3 != '\0');
      }
      if (iVar6 < iVar4) break;
      if (iVar6 != iVar4) {
        uVar1 = *(undefined4 *)(param_1 + iVar6 * 8);
        uVar2 = *(undefined4 *)(param_1 + 4 + iVar6 * 8);
        *(undefined4 *)(param_1 + iVar6 * 8) = *(undefined4 *)(param_1 + iVar4 * 8);
        *(undefined4 *)(param_1 + 4 + iVar6 * 8) = *(undefined4 *)(param_1 + 4 + iVar4 * 8);
        *(undefined4 *)(param_1 + iVar4 * 8) = uVar1;
        *(undefined4 *)(param_1 + 4 + iVar4 * 8) = uVar2;
      }
      iVar6 = iVar6 + -1;
      iVar4 = iVar4 + 1;
    } while (iVar4 <= iVar6);
    if (param_2 < iVar6) {
      FUN_006cc8d0(param_1,param_2,iVar6,param_4);
    }
    if (param_3 <= iVar4) {
      return;
    }
    param_2 = iVar4;
  } while( true );
}

