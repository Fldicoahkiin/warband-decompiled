// FUN_007673b0  Windows 0x7673b0

void __fastcall FUN_007673b0(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = *param_1;
  do {
    if (iVar1 == 0) {
      return;
    }
    uVar4 = param_1[1];
    do {
      *param_1 = iVar1;
      uVar4 = 9 >> ((char)uVar4 * '\x02' & 0x1fU) & 3;
      param_1[1] = uVar4;
      if (uVar4 == 0) goto LAB_0076746f;
      iVar5 = 0;
      iVar6 = *(int *)(iVar1 + 8 + (9 >> (char)uVar4 * '\x02' & 3U) * 4);
      piVar3 = (int *)(iVar6 + 0x20);
      while( true ) {
        iVar2 = *(int *)((int)piVar3 + (*(int *)(iVar1 + 8 + uVar4 * 4) - iVar6));
        if (iVar2 < *piVar3) goto LAB_00767424;
        if (*piVar3 < iVar2) break;
        iVar5 = iVar5 + 1;
        piVar3 = piVar3 + 1;
        if (2 < iVar5) goto LAB_00767424;
      }
    } while ((*(uint *)(iVar1 + 0x14 + uVar4 * 4) & 0xfffffffc) != 0);
LAB_00767424:
    if (uVar4 != 0) {
      iVar1 = *param_1;
      iVar6 = *(int *)(iVar1 + 8 + uVar4 * 4);
      piVar3 = (int *)(iVar6 + 0x20);
      iVar5 = 0;
      while( true ) {
        iVar2 = *(int *)((*(int *)(iVar1 + 8 + (9 >> (char)uVar4 * '\x02' & 3U) * 4) - iVar6) +
                        (int)piVar3);
        if (*piVar3 < iVar2) {
          return;
        }
        if (iVar2 < *piVar3) break;
        iVar5 = iVar5 + 1;
        piVar3 = piVar3 + 1;
        if (2 < iVar5) {
          return;
        }
      }
      if ((*(uint *)(iVar1 + 0x14 + param_1[1] * 4) & 0xfffffffc) == 0) {
        return;
      }
    }
LAB_0076746f:
    iVar1 = *(int *)*param_1;
    *param_1 = iVar1;
    param_1[1] = 0;
    if (iVar1 == 0) {
      return;
    }
    iVar6 = 0;
    piVar3 = (int *)(*(int *)(iVar1 + 0xc) + 0x20);
    while( true ) {
      iVar5 = *(int *)((int)piVar3 + (*(int *)(iVar1 + 8) - *(int *)(iVar1 + 0xc)));
      if (iVar5 < *piVar3) {
        return;
      }
      if (*piVar3 < iVar5) break;
      iVar6 = iVar6 + 1;
      piVar3 = piVar3 + 1;
      if (2 < iVar6) {
        return;
      }
    }
    if ((*(uint *)(iVar1 + 0x14) & 0xfffffffc) == 0) {
      return;
    }
  } while( true );
}

