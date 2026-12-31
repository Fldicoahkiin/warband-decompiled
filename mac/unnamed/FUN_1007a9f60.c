// FUN_1007a9f60  macOS 0x1007a9f60

void FUN_1007a9f60(undefined8 param_1,long param_2,long *param_3,long *param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  int iVar9;
  
  iVar9 = (int)param_3[1];
  iVar2 = (int)param_4[1];
  iVar1 = iVar2 + iVar9;
  uVar8 = *(uint *)((long)param_4 + 0xc) & 0x3fffffff;
  iVar5 = iVar2;
  if ((int)uVar8 < iVar1) {
    iVar5 = uVar8 * 2;
    if (iVar5 < iVar1) {
      iVar5 = iVar1;
    }
    FUN_1007fb270(&DAT_103b87f60,param_4,iVar5,2);
    iVar5 = (int)param_4[1];
  }
  *(int *)(param_4 + 1) = iVar5 + iVar9;
  lVar3 = *param_4;
  if (*(char *)(param_2 + 0xc) == '\t') {
    param_2 = *(long *)(param_2 + 0x58);
  }
  if (0 < iVar9) {
    lVar4 = (long)iVar9;
    do {
      lVar4 = lVar4 + -1;
      uVar8 = *(uint *)(*param_3 + lVar4 * 4);
      uVar6 = (ulong)((uVar8 & 0x7fffffff) >> (0x20U - (char)*(undefined4 *)(param_2 + 0xe8) & 0x1f)
                     );
      if ((int)uVar8 < 0) {
        lVar7 = uVar6 * 0x50 + *(long *)(param_2 + 0x100);
      }
      else {
        lVar7 = uVar6 * 0x90 + *(long *)(param_2 + 0xf0);
      }
      *(undefined2 *)(lVar3 + (long)iVar2 * 2 + lVar4 * 2) = *(undefined2 *)(lVar7 + 2);
      iVar9 = iVar9 + -1;
    } while (0 < iVar9);
  }
  return;
}

