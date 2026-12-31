// Agent::select_action_alternative(int)  Linux 0x1096a20

/* Agent::select_action_alternative(int) */

int __thiscall Agent::select_action_alternative(Agent *this,int param_1)

{
  uint uVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  float *pfVar10;
  int iVar11;
  long in_FS_OFFSET;
  bool bVar12;
  float fVar13;
  float fVar14;
  float local_118 [66];
  long local_10;
  
  pfVar5 = local_118;
  pfVar10 = local_118;
  plVar2 = *(long **)(this + 0x858);
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  iVar4 = *(int *)(this + (long)param_1 * 0x30 + 0x7fc);
  lVar7 = (long)iVar4 * 0x148 + *plVar2;
  if (0 < *(int *)(lVar7 + 0xa0)) {
    lVar9 = 0;
    iVar11 = -100;
    iVar6 = 0;
    do {
      iVar8 = 0;
      uVar1 = *(uint *)(*(long *)(lVar7 + 0x98) + 4 + lVar9);
      if ((uVar1 & 0x1000000) != 0) {
        iVar8 = (-(uint)((*(uint *)(this + 0x864) & 4) == 0) & 0xfffffff4) + 2;
      }
      if ((uVar1 & 0x2000000) == 0) {
LAB_01096adf:
        iVar3 = iVar8 - iVar11;
        bVar12 = iVar8 == iVar11;
        if (!bVar12) goto LAB_01096ae8;
LAB_01096c14:
        *pfVar10 = 1.0;
      }
      else {
        if ((((byte)this[0x864] & 8) != 0) && (*(int *)(this + 0x120) != -1)) {
          iVar8 = iVar8 + 2;
          goto LAB_01096adf;
        }
        iVar8 = iVar8 + -10;
        iVar3 = iVar8 - iVar11;
        bVar12 = false;
        if (iVar3 == 0) goto LAB_01096c14;
LAB_01096ae8:
        if (bVar12 || SBORROW4(iVar8,iVar11) != iVar3 < 0) {
          *pfVar10 = 0.0;
        }
        else {
          *pfVar10 = 1.0;
          if (0 < iVar6) {
            lVar7 = 0;
            do {
              local_118[lVar7] = 0.0;
              lVar7 = lVar7 + 1;
            } while ((int)lVar7 < iVar6);
          }
          iVar11 = iVar8;
        }
      }
      lVar7 = (long)iVar4 * 0x148 + *plVar2;
      iVar6 = iVar6 + 1;
      lVar9 = lVar9 + 0x148;
      pfVar10 = pfVar10 + 1;
      iVar8 = *(int *)(lVar7 + 0xa0);
    } while (iVar6 < iVar8);
    if (0 < iVar8) {
      fVar13 = 0.0;
      do {
        fVar13 = fVar13 + *pfVar5;
        pfVar5 = pfVar5 + 1;
      } while (local_118 + (ulong)(iVar8 - 1) + 1 != pfVar5);
      fVar14 = local_118[0] + 0.0;
      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
      pfVar5 = local_118;
      iVar4 = 0;
      fVar13 = fVar13 * ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0);
      if (fVar14 < fVar13) {
        do {
          pfVar5 = pfVar5 + 1;
          iVar4 = iVar4 + 1;
          if (iVar8 <= iVar4) goto LAB_01096bd4;
          fVar14 = fVar14 + *pfVar5;
        } while (fVar14 < fVar13);
      }
      else {
        iVar4 = 0;
      }
      goto LAB_01096bd9;
    }
  }
  vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
LAB_01096bd4:
  iVar4 = -1;
LAB_01096bd9:
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar4;
}

