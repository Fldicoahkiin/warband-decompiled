// rglSkeleton::remove_meta_mesh(rglMeta_mesh*)  macOS 0x100a3345e

void FUN_100a3345e(long param_1,void *param_2,long param_3)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  void *pvVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined4 local_58;
  long local_50;
  void *local_48;
  undefined4 local_3c;
  long local_38;
  
  iVar3 = *(int *)(param_1 + 0xc0);
  iVar5 = *(int *)((long)param_2 + 0xc0);
  local_48 = param_2;
  if (iVar3 < iVar5) {
    *(int *)(param_1 + 0xc0) = iVar5;
    if (0 < iVar3) {
      lVar11 = (long)iVar3;
      lVar9 = lVar11 * 0x18;
      lVar6 = param_1 + 0x48 + lVar11 * 0x18;
      local_38 = param_3;
      do {
        local_90 = 0x3f800000;
        local_88 = 0;
        local_80 = 0x3f80000000000000;
        local_78 = 0;
        local_70 = 0;
        local_68 = 0x3f800000;
        local_60 = 0;
        local_58 = 0;
        local_3c = 0xffffffff;
        FUN_100a3384a(lVar6,param_1 + 0x30 + lVar9,0xffffffff,&local_90,&local_3c);
        lVar11 = lVar11 + 1;
        lVar6 = lVar6 + 0x18;
      } while (lVar11 < *(int *)(param_1 + 0xc0));
      param_3 = local_38;
      iVar5 = *(int *)(param_1 + 0xc0);
    }
  }
  else {
    iVar5 = iVar3;
  }
  pvVar8 = local_48;
  uVar4 = (ulong)*(int *)((long)local_48 + 0xc0);
  if ((0 < (long)uVar4) && (*(int *)((long)local_48 + 0xc0) < iVar5)) {
    lVar9 = param_1 + 0x48 + uVar4 * 0x18;
    uVar7 = uVar4;
    do {
      local_90 = CONCAT44(local_90._4_4_,0xffffffff);
      FUN_100a3384a(lVar9,(long)pvVar8 + (long)((int)uVar4 + -1) * 0x18 + 0x48,0xffffffff,param_3,
                    &local_90);
      uVar7 = uVar7 + 1;
      uVar4 = (ulong)*(uint *)((long)pvVar8 + 0xc0);
      lVar9 = lVar9 + 0x18;
    } while ((long)uVar7 < (long)*(int *)(param_1 + 0xc0));
  }
  if (0 < (int)uVar4) {
    lVar9 = 0;
    local_50 = param_1;
    do {
      lVar11 = *(long *)((long)pvVar8 + lVar9 * 0x18 + 0x48);
      lVar6 = *(long *)((long)pvVar8 + lVar9 * 0x18 + 0x50);
      if (lVar6 != lVar11) {
        plVar1 = (long *)((long)pvVar8 + lVar9 * 0x18 + 0x48);
        plVar2 = (long *)(param_1 + 0x50 + lVar9 * 0x18);
        local_38 = param_1 + 0x48 + lVar9 * 0x18;
        lVar10 = 0;
        uVar4 = 0;
        do {
          if (*(long *)(lVar11 + lVar10) != 0) {
            if ((long *)*plVar2 == (long *)plVar2[1]) {
              FUN_1008d7c88(local_38,lVar11 + lVar10);
            }
            else {
              *(long *)*plVar2 = *(long *)(lVar11 + lVar10);
              *plVar2 = *plVar2 + 8;
            }
            *(undefined8 *)(*plVar1 + uVar4 * 8) = 0;
            lVar6 = plVar1[1];
            lVar11 = *plVar1;
          }
          uVar4 = uVar4 + 1;
          lVar10 = lVar10 + 8;
        } while (uVar4 < (ulong)(lVar6 - lVar11 >> 3));
        uVar4 = (ulong)*(uint *)((long)local_48 + 0xc0);
        pvVar8 = local_48;
        param_1 = local_50;
      }
      lVar9 = lVar9 + 1;
    } while (lVar9 < (int)uVar4);
  }
  FUN_10090b22e(pvVar8);
  operator_delete(pvVar8);
  return;
}

