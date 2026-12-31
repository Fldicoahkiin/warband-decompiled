// FUN_1007c3760  macOS 0x1007c3760

void FUN_1007c3760(long param_1,uint param_2,int param_3,ulong param_4)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  long *plVar8;
  int iVar9;
  ulong uVar10;
  
  uVar10 = (ulong)param_2;
  do {
    uVar7 = uVar10 & 0xffffffff;
    iVar5 = (int)uVar10;
    lVar2 = *(long *)(param_1 + (long)(iVar5 + param_3 >> 1) * 8);
    iVar6 = param_3;
    do {
      uVar1 = *(uint *)(lVar2 + 0x68);
      iVar9 = (int)uVar10;
      uVar10 = (ulong)iVar9;
      iVar9 = iVar9 - iVar6;
      while( true ) {
        lVar3 = *(long *)(param_1 + uVar10 * 8);
        if ((uVar1 <= *(uint *)(lVar3 + 0x68)) &&
           ((uVar1 < *(uint *)(lVar3 + 0x68) ||
            (*(uint *)((*(ulong *)(lVar2 + 0x28) ^ param_4 ^ *(ulong *)(lVar2 + 0x30)) + 0x134) <=
             *(uint *)((*(ulong *)(lVar3 + 0x28) ^ param_4 ^ *(ulong *)(lVar3 + 0x30)) + 0x134)))))
        break;
        uVar10 = uVar10 + 1;
        iVar9 = iVar9 + 1;
      }
      plVar8 = (long *)(param_1 + (long)iVar6 * 8);
      while( true ) {
        lVar4 = *plVar8;
        if ((*(uint *)(lVar4 + 0x68) <= uVar1) &&
           ((*(uint *)(lVar4 + 0x68) < uVar1 ||
            (*(uint *)((*(ulong *)(lVar4 + 0x28) ^ param_4 ^ *(ulong *)(lVar4 + 0x30)) + 0x134) <=
             *(uint *)((*(ulong *)(lVar2 + 0x28) ^ param_4 ^ *(ulong *)(lVar2 + 0x30)) + 0x134)))))
        break;
        iVar9 = iVar9 + 1;
        iVar6 = iVar6 + -1;
        plVar8 = plVar8 + -1;
      }
      if ((int)uVar10 <= iVar6) {
        if (iVar9 != 0) {
          *plVar8 = lVar3;
          *(long *)(param_1 + uVar10 * 8) = lVar4;
        }
        uVar10 = (ulong)((int)uVar10 + 1);
        iVar6 = iVar6 + -1;
      }
    } while ((int)uVar10 <= iVar6);
    if (iVar5 < iVar6) {
      FUN_1007c3760(param_1,uVar7,iVar6,param_4);
    }
  } while ((int)uVar10 < param_3);
  return;
}

