// rglSkeleton::get_global_quat(int const&, int const&)  macOS 0x1008e0fee

two_doubles FUN_1008e0fee(long param_1,int *param_2,int *param_3,int *param_4)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  float fVar11;
  float fVar13;
  double dVar12;
  float fVar14;
  double dVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  two_doubles tVar22;
  int local_44;
  int *local_40;
  float local_34;
  
  lVar8 = (long)*param_2 * 0xe0;
  lVar5 = *(long *)(*(long *)(param_1 + 0x70) + 0x50 + lVar8);
  dVar15 = 5.26354424712089e-315;
  if (lVar5 == 0) {
    dVar12 = 0.0;
    goto LAB_1008e1274;
  }
  lVar7 = (long)*param_3;
  if (lVar7 == 0) {
    lVar7 = 0;
  }
  plVar1 = (long *)(*(long *)(param_1 + 0x70) + 0x50 + lVar8);
  local_44 = *(int *)((long)*param_4 * 0x248 + *(long *)(param_1 + 8) + (long)*param_2 * 8 + 0x14c +
                     lVar7 * 4);
  local_40 = param_3;
  FUN_1008e1638((long)*param_4 * 0x38 + *(long *)(lVar5 + 0xb0),&local_44,&local_34);
  lVar8 = *(long *)(param_1 + 8);
  iVar10 = *param_4;
  iVar6 = *param_2;
  iVar4 = *local_40;
  lVar7 = (long)iVar10 * 0x248 + lVar8;
  lVar5 = lVar7 + (long)iVar6 * 8;
  if (local_44 == *(int *)(lVar5 + 0x14c + (long)iVar4 * 4)) {
    lVar9 = *plVar1;
    if (lVar9 != *(long *)(lVar7 + 0x160 + (long)iVar6 * 8)) goto LAB_1008e1103;
  }
  else {
    lVar9 = *plVar1;
LAB_1008e1103:
    *(int *)(lVar5 + 0x14c + (long)iVar4 * 4) = local_44;
    iVar10 = *param_4;
    iVar6 = *param_2;
    lVar7 = (long)iVar10 * 0x248;
    *(long *)(lVar8 + lVar7 + 0x160 + (long)iVar6 * 8) = lVar9;
    lVar5 = *(long *)(*(long *)(*plVar1 + 0xb0) + (long)iVar10 * 0x38);
    lVar8 = (long)local_44 * 0x10;
    iVar10 = *local_40;
    lVar7 = (long)iVar6 * 0x20 + lVar7 + *(long *)(param_1 + 8);
    uVar2 = *(undefined8 *)(lVar5 + lVar8);
    *(undefined8 *)((long)iVar10 * 0x10 + 0x178 + lVar7) = *(undefined8 *)(lVar5 + 8 + lVar8);
    *(undefined8 *)((long)iVar10 * 0x10 + 0x170 + lVar7) = uVar2;
    lVar5 = *(long *)(*(long *)(*plVar1 + 0xb0) + (long)*param_4 * 0x38);
    iVar10 = *local_40;
    lVar7 = (long)*param_2 * 0x20 + (long)*param_4 * 0x248 + *(long *)(param_1 + 8);
    uVar2 = *(undefined8 *)(lVar5 + 0x10 + lVar8);
    *(undefined8 *)((long)iVar10 * 0x10 + 0x1b8 + lVar7) = *(undefined8 *)(lVar5 + 0x18 + lVar8);
    *(undefined8 *)((long)iVar10 * 0x10 + 0x1b0 + lVar7) = uVar2;
    lVar8 = *(long *)(param_1 + 8);
    iVar10 = *param_4;
    iVar6 = *param_2;
    iVar4 = *local_40;
  }
  lVar5 = (long)iVar4 * 0x10;
  lVar8 = (long)iVar6 * 0x20 + (long)iVar10 * 0x248 + lVar8;
  uVar2 = *(undefined8 *)(lVar5 + 0x170 + lVar8);
  uVar3 = *(undefined8 *)(lVar5 + 0x1b0 + lVar8);
  fVar17 = (float)uVar2;
  fVar18 = (float)((ulong)uVar2 >> 0x20);
  fVar11 = (float)uVar3;
  fVar13 = (float)((ulong)uVar3 >> 0x20);
  uVar2 = *(undefined8 *)(lVar5 + 0x178 + lVar8);
  uVar3 = *(undefined8 *)(lVar5 + 0x1b8 + lVar8);
  fVar19 = (float)uVar2;
  fVar20 = (float)((ulong)uVar2 >> 0x20);
  fVar14 = (float)uVar3;
  fVar16 = (float)((ulong)uVar3 >> 0x20);
  fVar21 = 1.0 - local_34;
  local_34 = local_34 *
             *(float *)(&DAT_100b4d388 +
                       (ulong)(fVar17 * fVar11 + fVar20 * fVar16 + fVar13 * fVar18 + fVar19 * fVar14
                              < 0.0) * 4);
  dVar15 = (double)CONCAT44(fVar16 * local_34 + fVar20 * fVar21,fVar14 * local_34 + fVar19 * fVar21)
  ;
  dVar12 = (double)CONCAT44(fVar13 * local_34 + fVar18 * fVar21,fVar11 * local_34 + fVar17 * fVar21)
  ;
LAB_1008e1274:
  tVar22.high = dVar15;
  tVar22.low = dVar12;
  return tVar22;
}

