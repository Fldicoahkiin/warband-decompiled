// Agent::select_action_alternative(int)  macOS 0x100aa8906

ulong FUN_100aa8906(long param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  float *pfVar5;
  ulong uVar6;
  int iVar7;
  uint *puVar8;
  float fVar9;
  float fVar10;
  float local_138 [64];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar4 = (long)*(int *)(param_1 + 0x7fc + (long)param_2 * 0x30) * 0x148;
  uVar1 = *(uint *)(**(long **)(param_1 + 0x858) + 0xa0 + lVar4);
  uVar3 = (ulong)uVar1;
  if ((long)(int)uVar1 < 1) {
    fVar9 = 0.0;
  }
  else {
    puVar8 = (uint *)(*(long *)(**(long **)(param_1 + 0x858) + 0x98 + lVar4) + 4);
    iVar2 = -100;
    lVar4 = 0;
    pfVar5 = local_138;
    uVar6 = 0x3fffffffc;
    do {
      iVar7 = 0;
      if (((*puVar8 & 0x1000000) != 0) && (iVar7 = 2, (*(byte *)(param_1 + 0x864) & 4) == 0)) {
        iVar7 = -10;
      }
      if ((*puVar8 & 0x2000000) != 0) {
        if (((*(byte *)(param_1 + 0x864) & 8) == 0) || (*(int *)(param_1 + 0x120) == -1)) {
          iVar7 = iVar7 + -10;
        }
        else {
          iVar7 = iVar7 + 2;
        }
      }
      if (iVar7 == iVar2) {
        local_138[lVar4] = 1.0;
      }
      else if (iVar2 < iVar7) {
        local_138[lVar4] = 1.0;
        if (lVar4 != 0) {
          ___bzero(pfVar5,(uVar6 & 0x3fffffffc) + 4);
        }
        iVar2 = iVar7;
      }
      else {
        local_138[lVar4] = 0.0;
      }
      lVar4 = lVar4 + 1;
      puVar8 = puVar8 + 0x52;
      uVar6 = uVar6 + 4;
    } while ((int)uVar1 != lVar4);
    fVar9 = 0.0;
    do {
      fVar9 = fVar9 + *pfVar5;
      pfVar5 = pfVar5 + 1;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
  uVar3 = 0xffffffff;
  if (0 < (int)uVar1) {
    fVar10 = 0.0;
    uVar6 = 0;
    do {
      fVar10 = fVar10 + local_138[uVar6];
      if (fVar9 * ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) <= fVar10) {
        uVar3 = uVar6 & 0xffffffff;
        break;
      }
      uVar6 = uVar6 + 1;
    } while ((long)uVar6 < (long)(int)uVar1);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar3;
}

