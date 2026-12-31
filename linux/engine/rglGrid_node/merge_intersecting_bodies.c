// rglGrid_node::merge_intersecting_bodies(rglVec3 const&, rglVec3 const&, rglDimension const&, int, rglBody_part**, int&)  Linux 0x10d5730

/* rglGrid_node::merge_intersecting_bodies(rglVec3 const&, rglVec3 const&, rglDimension const&, int,
   rglBody_part**, int&) */

void __thiscall
rglGrid_node::merge_intersecting_bodies
          (rglGrid_node *this,rglVec3 *param_1,rglVec3 *param_2,rglDimension *param_3,int param_4,
          rglBody_part **param_5,int *param_6)

{
  long lVar1;
  long *plVar2;
  rglBody_part *prVar3;
  rglBody_part *prVar4;
  rglBody_part **pprVar5;
  float *pfVar6;
  float *pfVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  ulong uVar13;
  long in_FS_OFFSET;
  ulong auStack_10048 [8195];
  
  iVar12 = 0;
  iVar10 = 0;
  iVar11 = 0;
  uVar13 = 0;
  lVar9 = *(long *)this;
  lVar8 = *(long *)(this + 8);
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
LAB_010d5788:
  if (uVar13 < (ulong)(lVar8 - lVar9 >> 3)) {
    while( true ) {
      plVar2 = *(long **)(lVar9 + uVar13 * 8);
      if ((*(uint *)((long)plVar2 + 0xc) & param_4) == 0) break;
      iVar11 = iVar11 + 1;
      uVar13 = (ulong)iVar11;
      if ((ulong)(lVar8 - lVar9 >> 3) <= uVar13) goto LAB_010d57c2;
    }
    pfVar6 = (float *)(**(code **)(*plVar2 + 0x60))(plVar2);
    pfVar7 = (float *)(**(code **)(**(long **)(*(long *)this + uVar13 * 8) + 0x58))();
    if (*(int *)param_3 != 0) {
      if (((((*pfVar6 < *(float *)param_1) || (*(float *)param_2 < *pfVar7)) ||
           (pfVar6[1] < *(float *)(param_1 + 4))) ||
          ((*(float *)(param_2 + 4) < pfVar7[1] || (pfVar6[2] < *(float *)(param_1 + 8))))) ||
         (*(float *)(param_2 + 8) < pfVar7[2])) goto LAB_010d58d8;
LAB_010d592c:
      lVar9 = *(long *)this;
      prVar3 = *(rglBody_part **)(lVar9 + uVar13 * 8);
      if (iVar12 < *param_6) {
        prVar4 = param_5[iVar12];
        if (prVar4 <= prVar3) {
          if (prVar3 == prVar4) {
            iVar11 = iVar11 + 1;
            iVar12 = iVar12 + 1;
            auStack_10048[iVar10] = (ulong)prVar3;
            iVar10 = iVar10 + 1;
            lVar8 = *(long *)(this + 8);
            uVar13 = (ulong)iVar11;
          }
          else {
            lVar8 = (long)iVar10;
            iVar12 = iVar12 + 1;
            iVar10 = iVar10 + 1;
            auStack_10048[lVar8] = (ulong)prVar4;
            lVar8 = *(long *)(this + 8);
          }
          goto LAB_010d5788;
        }
      }
      lVar8 = (long)iVar10;
      iVar11 = iVar11 + 1;
      iVar10 = iVar10 + 1;
      auStack_10048[lVar8] = (ulong)prVar3;
      uVar13 = (ulong)iVar11;
      lVar8 = *(long *)(this + 8);
      goto LAB_010d5788;
    }
    if (((*(float *)param_1 <= *pfVar6) && (*pfVar7 <= *(float *)param_2)) &&
       ((*(float *)(param_1 + 4) <= pfVar6[1] && (pfVar7[1] <= *(float *)(param_2 + 4)))))
    goto LAB_010d592c;
LAB_010d58d8:
    iVar11 = iVar11 + 1;
    lVar8 = *(long *)(this + 8);
    lVar9 = *(long *)this;
    uVar13 = (ulong)iVar11;
    goto LAB_010d5788;
  }
LAB_010d57c2:
  if (iVar12 < *param_6) {
    pprVar5 = param_5 + iVar12;
    iVar12 = (*param_6 + iVar10) - iVar12;
    do {
      prVar3 = *pprVar5;
      lVar9 = (long)iVar10;
      iVar10 = iVar10 + 1;
      pprVar5 = pprVar5 + 1;
      auStack_10048[lVar9] = (ulong)prVar3;
    } while (iVar10 != iVar12);
    *param_6 = iVar10;
    iVar10 = iVar12;
  }
  else {
    *param_6 = iVar10;
    if (iVar10 == 0) goto LAB_010d582a;
  }
  lVar9 = 0;
  do {
    *(undefined8 *)((long)param_5 + lVar9) = *(undefined8 *)((long)auStack_10048 + lVar9);
    lVar9 = lVar9 + 8;
  } while ((ulong)(iVar10 - 1) * 8 + 8 != lVar9);
LAB_010d582a:
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

