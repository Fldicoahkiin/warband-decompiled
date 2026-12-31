// FUN_10002e4d0  macOS 0x10002e4d0

int FUN_10002e4d0(undefined8 param_1,int param_2,long *param_3)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  
  iVar1 = (int)param_3[1];
  iVar5 = 0;
  if (0 < iVar1) {
    lVar2 = *param_3;
    uVar7 = (ulong)(iVar1 - 1) + 1;
    uVar8 = uVar7 & 0x1fffffffe;
    iVar5 = 0;
    iVar6 = 0;
    uVar3 = 0;
    if (uVar8 != 0) {
      uVar3 = 0;
      iVar5 = 0;
      iVar6 = 0;
      do {
        iVar5 = (uint)*(byte *)(*(long *)(*(long *)(lVar2 + uVar3 * 8) + 0x38) + 0x20) + iVar5;
        iVar6 = (uint)*(byte *)(*(long *)(*(long *)(lVar2 + 8 + uVar3 * 8) + 0x38) + 0x20) + iVar6;
        uVar3 = uVar3 + 2;
      } while (uVar8 != uVar3);
      uVar3 = uVar8;
    }
    iVar5 = iVar5 + iVar6;
    if (uVar7 != uVar3) {
      plVar4 = (long *)(lVar2 + uVar3 * 8);
      iVar6 = iVar1 - (int)uVar3;
      do {
        iVar5 = iVar5 + (uint)*(byte *)(*(long *)(*plVar4 + 0x38) + 0x20);
        plVar4 = plVar4 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    iVar5 = iVar5 * 0xc0;
  }
  return param_2 * 0x10 + (iVar1 + 0xfU & 0xfffffff0) + iVar5;
}

