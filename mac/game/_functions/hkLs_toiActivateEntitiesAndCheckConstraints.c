// hkLs_toiActivateEntitiesAndCheckConstraints(hkpProcessCollisionInput&, hkpConstraintInstance::ConstraintPriority, float, hkArray<hkpEntity*, hkContainerHeapAllocator> const&, hkFixedArray<unsigned char>&, hkArray<hkpEntity*, hkContainerHeapAllocator>&, hkArray<hkpConstraintInstance*, hkContainerHeapAllocator>&)  macOS 0x1007dec70

void FUN_1007dec70(float param_1,long param_2,int param_3,long *param_4,long *param_5,long *param_6,
                  long *param_7)

{
  ulong uVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ushort uVar5;
  void *pvVar6;
  long lVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  float fVar15;
  float fVar16;
  long local_50;
  undefined4 local_48;
  int local_44;
  long local_40;
  int local_38;
  
  local_50 = 0;
  local_48 = 0;
  local_44 = 0x80000000;
  local_38 = 1000;
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  if (0x1f7f < *(int *)((long)pvVar6 + 0x10)) {
    local_40 = *(long *)((long)pvVar6 + 0x18);
    if (local_40 + 0x1f80U <= *(ulong *)((long)pvVar6 + 0x20)) {
      *(ulong *)((long)pvVar6 + 0x18) = local_40 + 0x1f80U;
      goto LAB_1007ded09;
    }
  }
  local_40 = FUN_1008137f0(pvVar6,0x1f80);
LAB_1007ded09:
  local_44 = -0x7ffffc18;
  local_50 = local_40;
  if (0 < (int)param_4[1]) {
    lVar10 = 0;
    do {
      lVar14 = *(long *)(*param_4 + lVar10 * 8);
      uVar5 = *(ushort *)(lVar14 + 0xf4);
      lVar12 = *param_5;
      if (*(char *)(lVar12 + (ulong)uVar5) == '\0') {
        *(undefined1 *)(lVar12 + (ulong)uVar5) = 1;
        FUN_100802660(param_1,lVar14 + 0x1b0,lVar14 + 0x170);
        uVar5 = *(ushort *)(lVar14 + 0xf4);
        lVar12 = *param_5;
      }
      *(undefined1 *)(lVar12 + (ulong)uVar5) = 8;
      FUN_1007de670(lVar14,param_3,param_5,&local_50);
      lVar10 = lVar10 + 1;
    } while ((int)lVar10 < (int)param_4[1]);
  }
  uVar3 = *(undefined8 *)(param_2 + 0x60);
  uVar4 = *(undefined8 *)(param_2 + 0x68);
  *(float *)(param_2 + 100) = param_1;
  fVar15 = param_1 - *(float *)(param_2 + 0x60);
  *(float *)(param_2 + 0x68) = fVar15;
  fVar16 = 0.0;
  if (0.0 < fVar15) {
    fVar16 = 1.0 / fVar15;
  }
  *(float *)(param_2 + 0x6c) = fVar16;
  FUN_1007de2d0(*(undefined8 *)(*(long *)(*(long *)*param_4 + 0x10) + 0x10),local_50,local_48,
                param_2,*(undefined8 *)(*(long *)*param_4 + 0x128),2);
  iVar13 = local_38;
  lVar10 = local_40;
  *(undefined8 *)(param_2 + 0x60) = uVar3;
  *(undefined8 *)(param_2 + 0x68) = uVar4;
  if (local_40 == local_50) {
    local_48 = 0;
  }
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  uVar8 = iVar13 * 8 + 0x7fU & 0xffffff80;
  if (((*(int *)((long)pvVar6 + 0x10) < (int)uVar8) ||
      ((int)uVar8 + lVar10 != *(long *)((long)pvVar6 + 0x18))) ||
     (*(long *)((long)pvVar6 + 0x28) == lVar10)) {
    FUN_100813ba0(pvVar6,lVar10);
  }
  else {
    *(long *)((long)pvVar6 + 0x18) = lVar10;
  }
  local_48 = 0;
  if (-1 < local_44) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_50,local_44 << 3);
  }
  local_50 = 0;
  local_44 = 0x80000000;
  if (0 < (int)param_4[1]) {
    lVar10 = 0;
    do {
      uVar1 = *(ulong *)(*param_4 + lVar10 * 8);
      *(undefined1 *)(*param_5 + (ulong)*(ushort *)(uVar1 + 0xf4)) = 0x10;
      if (*(short *)(uVar1 + 0x100) != 0) {
        iVar13 = 0;
        lVar14 = 0x10;
        do {
          lVar12 = *(long *)(uVar1 + 0xf8);
          lVar7 = *(long *)(lVar12 + -0x10 + lVar14);
          if (param_3 <= (int)(uint)*(byte *)(lVar7 + 0x38)) {
            uVar11 = *(ulong *)(lVar12 + -8 + lVar14) ^ uVar1 ^ *(ulong *)(lVar12 + lVar14);
            if (*(char *)(uVar11 + 0x15c) == '\x05') {
              uVar8 = *(uint *)(param_7 + 1);
              if (uVar8 == (*(uint *)((long)param_7 + 0xc) & 0x3fffffff)) {
                FUN_1007fb310(&DAT_103b87f60,param_7,8);
                uVar8 = *(uint *)(param_7 + 1);
                lVar7 = *(long *)(lVar12 + -0x10 + lVar14);
              }
              *(long *)(*param_7 + (long)(int)uVar8 * 8) = lVar7;
              *(int *)(param_7 + 1) = (int)param_7[1] + 1;
            }
            else if (*(char *)(*param_5 + (ulong)*(ushort *)(uVar11 + 0xf4)) != '\x10') {
              uVar8 = *(uint *)(param_7 + 1);
              if (uVar8 == (*(uint *)((long)param_7 + 0xc) & 0x3fffffff)) {
                FUN_1007fb310(&DAT_103b87f60,param_7,8);
                uVar8 = *(uint *)(param_7 + 1);
                lVar7 = *(long *)(lVar12 + -0x10 + lVar14);
              }
              *(long *)(*param_7 + (long)(int)uVar8 * 8) = lVar7;
              *(int *)(param_7 + 1) = (int)param_7[1] + 1;
              if (*(byte *)(*param_5 + (ulong)*(ushort *)(uVar11 + 0xf4)) < 2) {
                uVar8 = *(uint *)(param_6 + 1);
                if (uVar8 == (*(uint *)((long)param_6 + 0xc) & 0x3fffffff)) {
                  FUN_1007fb310(&DAT_103b87f60,param_6,8);
                  uVar8 = *(uint *)(param_6 + 1);
                }
                *(ulong *)(*param_6 + (long)(int)uVar8 * 8) = uVar11;
                *(int *)(param_6 + 1) = (int)param_6[1] + 1;
                uVar5 = *(ushort *)(uVar11 + 0xf4);
                lVar12 = *param_5;
                if (*(char *)(lVar12 + (ulong)uVar5) == '\0') {
                  *(undefined1 *)(lVar12 + (ulong)uVar5) = 1;
                  FUN_100802660(param_1,uVar11 + 0x1b0,uVar11 + 0x170);
                  uVar5 = *(ushort *)(uVar11 + 0xf4);
                  lVar12 = *param_5;
                }
                *(undefined1 *)(lVar12 + (ulong)uVar5) = 2;
              }
            }
          }
          lVar14 = lVar14 + 0x50;
          iVar13 = iVar13 + 1;
        } while (iVar13 < (int)(uint)*(ushort *)(uVar1 + 0x100));
      }
      iVar13 = (int)param_7[1];
      lVar14 = param_6[1];
      iVar9 = iVar13;
      if (0 < *(int *)(uVar1 + 0x110)) {
        lVar12 = 0;
        do {
          plVar2 = *(long **)(*(long *)(*(long *)(uVar1 + 0x108) + lVar12 * 8) + 0x60);
          lVar7 = *plVar2;
          if (param_3 <= (int)(uint)*(byte *)(lVar7 + 0x38)) {
            uVar11 = plVar2[1] ^ uVar1 ^ plVar2[2];
            if (*(char *)(uVar11 + 0x15c) == '\x05') {
              uVar8 = *(uint *)(param_7 + 1);
              if (uVar8 == (*(uint *)((long)param_7 + 0xc) & 0x3fffffff)) {
                FUN_1007fb310(&DAT_103b87f60,param_7,8);
                uVar8 = *(uint *)(param_7 + 1);
                lVar7 = *plVar2;
              }
              *(long *)(*param_7 + (long)(int)uVar8 * 8) = lVar7;
              *(int *)(param_7 + 1) = (int)param_7[1] + 1;
            }
            else if (*(char *)(*param_5 + (ulong)*(ushort *)(uVar11 + 0xf4)) != '\x10') {
              uVar8 = *(uint *)(param_7 + 1);
              if (uVar8 == (*(uint *)((long)param_7 + 0xc) & 0x3fffffff)) {
                FUN_1007fb310(&DAT_103b87f60,param_7,8);
                uVar8 = *(uint *)(param_7 + 1);
                lVar7 = *plVar2;
              }
              *(long *)(*param_7 + (long)(int)uVar8 * 8) = lVar7;
              *(int *)(param_7 + 1) = (int)param_7[1] + 1;
              if (*(byte *)(*param_5 + (ulong)*(ushort *)(uVar11 + 0xf4)) < 2) {
                uVar8 = *(uint *)(param_6 + 1);
                if (uVar8 == (*(uint *)((long)param_6 + 0xc) & 0x3fffffff)) {
                  FUN_1007fb310(&DAT_103b87f60,param_6,8);
                  uVar8 = *(uint *)(param_6 + 1);
                }
                *(ulong *)(*param_6 + (long)(int)uVar8 * 8) = uVar11;
                *(int *)(param_6 + 1) = (int)param_6[1] + 1;
                uVar5 = *(ushort *)(uVar11 + 0xf4);
                lVar7 = *param_5;
                if (*(char *)(lVar7 + (ulong)uVar5) == '\0') {
                  *(undefined1 *)(lVar7 + (ulong)uVar5) = 1;
                  FUN_100802660(param_1,uVar11 + 0x1b0,uVar11 + 0x170);
                  uVar5 = *(ushort *)(uVar11 + 0xf4);
                  lVar7 = *param_5;
                }
                *(undefined1 *)(lVar7 + (ulong)uVar5) = 2;
              }
            }
          }
          lVar12 = lVar12 + 1;
        } while ((int)lVar12 < *(int *)(uVar1 + 0x110));
        iVar9 = (int)param_7[1];
      }
      if (1 < iVar9 - iVar13) {
        hkAlgorithm::
        quickSortRecursive<hkpConstraintInstance*,hkBool(*)(hkpConstraintInstance_const*,hkpConstraintInstance_const*)>
                  ((hkpConstraintInstance **)(*param_7 + (long)iVar13 * 8),0,(iVar9 - iVar13) + -1,
                   FUN_1007df380);
      }
      iVar13 = (int)param_6[1] - (int)lVar14;
      if (1 < iVar13) {
        hkAlgorithm::quickSortRecursive<hkpEntity*,hkBool(*)(hkpEntity_const*,hkpEntity_const*)>
                  ((hkpEntity **)(*param_6 + (long)(int)lVar14 * 8),0,iVar13 + -1,FUN_1007df3c0);
      }
      lVar10 = lVar10 + 1;
    } while ((int)lVar10 < (int)param_4[1]);
  }
  return;
}

