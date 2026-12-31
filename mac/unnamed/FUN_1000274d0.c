// FUN_1000274d0  macOS 0x1000274d0

void FUN_1000274d0(long param_1,undefined8 param_2,int param_3,long param_4)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  lVar4 = *(long *)(*(long *)(param_1 + 0x18) + (long)param_3 * 8);
  iVar9 = *(int *)(lVar4 + 0x10);
  if (0 < iVar9) {
    iVar1 = iVar9 + -1;
    iVar10 = 1;
    iVar8 = 0;
    while( true ) {
      lVar5 = *(long *)(lVar4 + 0x18);
      lVar7 = (long)((*(int *)(lVar4 + 0xc) + iVar8) % iVar9) * 0x20;
      puVar2 = (undefined8 *)(lVar5 + lVar7);
      uVar6 = puVar2[1];
      puVar3 = (undefined8 *)(param_4 + (long)(iVar10 + -1) * 0x10);
      *puVar3 = *puVar2;
      puVar3[1] = uVar6;
      puVar3 = (undefined8 *)(lVar5 + 0x10 + lVar7);
      uVar6 = puVar3[1];
      puVar2 = (undefined8 *)(param_4 + (long)iVar10 * 0x10);
      *puVar2 = *puVar3;
      puVar2[1] = uVar6;
      if (iVar1 == iVar8) break;
      iVar9 = *(int *)(lVar4 + 0x10);
      iVar10 = iVar10 + 2;
      iVar8 = iVar8 + 1;
    }
  }
  return;
}

