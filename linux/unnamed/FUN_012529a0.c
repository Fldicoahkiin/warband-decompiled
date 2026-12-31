// FUN_012529a0  Linux 0x12529a0

void FUN_012529a0(long param_1,ulong param_2,uint param_3,ulong param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  long *plVar5;
  long *plVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
LAB_012529bd:
  uVar4 = (uint)param_2;
  lVar1 = *(long *)(param_1 + (long)((int)(param_3 + uVar4) >> 1) * 8);
  plVar6 = (long *)(param_1 + (long)(int)uVar4 * 8);
  uVar8 = *(uint *)(lVar1 + 0x68);
  uVar10 = uVar4;
  uVar9 = param_3;
  do {
    uVar7 = uVar10 + 1;
    lVar2 = *plVar6;
    if ((uVar8 <= *(uint *)(lVar2 + 0x68)) &&
       ((uVar8 < *(uint *)(lVar2 + 0x68) ||
        (*(uint *)((*(ulong *)(lVar1 + 0x28) ^ *(ulong *)(lVar1 + 0x30) ^ param_4) + 0x134) <=
         *(uint *)((*(ulong *)(lVar2 + 0x28) ^ *(ulong *)(lVar2 + 0x30) ^ param_4) + 0x134))))) {
      plVar5 = (long *)(param_1 + (long)(int)uVar9 * 8);
      while( true ) {
        lVar3 = *plVar5;
        if ((*(uint *)(lVar3 + 0x68) <= uVar8) &&
           ((*(uint *)(lVar3 + 0x68) < uVar8 ||
            (*(uint *)((*(ulong *)(lVar3 + 0x28) ^ *(ulong *)(lVar3 + 0x30) ^ param_4) + 0x134) <=
             *(uint *)((*(ulong *)(lVar1 + 0x28) ^ *(ulong *)(lVar1 + 0x30) ^ param_4) + 0x134)))))
        break;
        uVar9 = uVar9 - 1;
        plVar5 = plVar5 + -1;
      }
      if ((int)uVar9 < (int)uVar10) break;
      if (uVar9 != uVar10) {
        *plVar5 = lVar2;
        *plVar6 = lVar3;
      }
      uVar9 = uVar9 - 1;
      uVar10 = uVar7;
      if ((int)uVar9 < (int)uVar7) break;
      uVar8 = *(uint *)(lVar1 + 0x68);
    }
    plVar6 = plVar6 + 1;
    uVar10 = uVar7;
  } while( true );
  if ((int)uVar4 < (int)uVar9) {
    FUN_012529a0(param_1,param_2,uVar9,param_4);
  }
  if ((int)param_3 <= (int)uVar10) {
    return;
  }
  param_2 = (ulong)uVar10;
  goto LAB_012529bd;
}

