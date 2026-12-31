// put_into_cache(rglVec3 const&, Agent_cache_record*, int&, Agent const&)  Linux 0x107f090

/* put_into_cache(rglVec3 const&, Agent_cache_record*, int&, Agent const&) */

void put_into_cache(rglVec3 *param_1,Agent_cache_record *param_2,int *param_3,Agent *param_4)

{
  int iVar1;
  float fVar3;
  float fVar2;
  undefined4 uVar4;
  long lVar5;
  Agent_cache_record *pAVar6;
  Agent_cache_record *pAVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long in_FS_OFFSET;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  iVar8 = *param_3;
  fVar14 = *(float *)(param_4 + 0x48) - *(float *)(param_1 + 4);
  fVar11 = *(float *)(param_4 + 0x44) - *(float *)param_1;
  fVar13 = *(float *)(param_4 + 0x4c) - *(float *)(param_1 + 8);
  lVar5 = *(long *)(in_FS_OFFSET + 0x28);
  fVar12 = fVar11 * fVar11 + fVar14 * fVar14 + fVar13 * fVar13;
  if (iVar8 < 1) {
    iVar9 = 0;
    lVar10 = 0;
LAB_0107f220:
    iVar8 = iVar8 + 1;
    *param_3 = iVar8;
  }
  else {
    iVar9 = 0;
    lVar10 = 0;
    pAVar6 = param_2 + 0x50;
    if (*(float *)(param_2 + 0x18) <= fVar12 && fVar12 != *(float *)(param_2 + 0x18)) {
      do {
        iVar9 = iVar9 + 1;
        if (iVar9 == iVar8) break;
        fVar2 = *(float *)pAVar6;
        fVar3 = *(float *)pAVar6;
        pAVar6 = pAVar6 + 0x38;
      } while (fVar3 <= fVar12 && fVar12 != fVar2);
      if (0xf < iVar9) goto LAB_0107f201;
      lVar10 = (long)iVar9 * 0x38;
    }
    if (iVar8 < 0x10) goto LAB_0107f220;
  }
  iVar1 = iVar8 + -1;
  if (iVar9 < iVar1) {
    pAVar6 = param_2 + (long)iVar1 * 0x38 + -0x38;
    do {
      pAVar7 = pAVar6 + -0x38;
      *(undefined8 *)(pAVar6 + 0x38) = *(undefined8 *)pAVar6;
      *(undefined8 *)(pAVar6 + 0x40) = *(undefined8 *)(pAVar6 + 8);
      *(undefined8 *)(pAVar6 + 0x48) = *(undefined8 *)(pAVar6 + 0x10);
      *(undefined8 *)(pAVar6 + 0x50) = *(undefined8 *)(pAVar6 + 0x18);
      *(undefined8 *)(pAVar6 + 0x58) = *(undefined8 *)(pAVar6 + 0x20);
      *(undefined8 *)(pAVar6 + 0x60) = *(undefined8 *)(pAVar6 + 0x28);
      *(undefined8 *)(pAVar6 + 0x68) = *(undefined8 *)(pAVar6 + 0x30);
      pAVar6 = pAVar7;
    } while (pAVar7 != param_2 + ((long)iVar1 - (ulong)((iVar8 - iVar9) - 2)) * 0x38 + -0x70);
  }
  uVar4 = *(undefined4 *)(param_4 + 0xc);
  *(float *)(param_2 + lVar10 + 0x18) = fVar12;
  *(ulong *)(param_2 + lVar10 + 0x1c) = CONCAT44(fVar14,fVar11);
  *(ulong *)(param_2 + lVar10 + 0x24) = (ulong)(uint)fVar13;
  param_2[lVar10 + 0x10] = (Agent_cache_record)0x0;
  *(undefined4 *)(param_2 + lVar10 + 0x14) = uVar4;
LAB_0107f201:
  if (lVar5 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

