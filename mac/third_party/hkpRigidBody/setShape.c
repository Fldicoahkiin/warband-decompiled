// hkpRigidBody::setShape(hkpShape const*)  macOS 0x1007ab2a0

undefined8 FUN_1007ab2a0(long param_1,long *param_2)

{
  int *piVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  char cVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 local_60 [8];
  long local_58;
  long *local_50;
  float local_48;
  float fStack_44;
  float fStack_40;
  float local_38;
  float fStack_34;
  float fStack_30;
  
  lVar3 = *(long *)(param_1 + 0x10);
  if (lVar3 != 0) {
    if (*(int *)(lVar3 + 0xe8) != 0) {
      local_60[0] = 5;
      local_58 = param_1;
      local_50 = param_2;
      FUN_1007bcf90(lVar3,local_60);
      return 0;
    }
    *(undefined4 *)(lVar3 + 0xe8) = 1;
    FUN_1007ac930(*(undefined8 *)(param_1 + 0x10),param_1);
  }
  plVar4 = *(long **)(param_1 + 0x20);
  *(long **)(param_1 + 0x20) = param_2;
  if (0xffff < *(uint *)(param_2 + 1)) {
    do {
      uVar2 = *(uint *)(param_2 + 1);
      cVar5 = _OSAtomicCompareAndSwap32(uVar2,uVar2 + 1 & 0xffff | uVar2 & 0xffff0000,param_2 + 1);
    } while (cVar5 == '\0');
  }
  if (plVar4 == (long *)0x0) {
    (**(code **)(*param_2 + 0x30))(0,param_2,PTR_DAT_100c107a8 + 0x1d0,&local_48);
    fVar9 = local_38 - *(float *)(param_1 + 0x1f0);
    fVar10 = local_48 - *(float *)(param_1 + 0x1f0);
    fVar11 = fStack_34 - *(float *)(param_1 + 500);
    fVar12 = fStack_44 - *(float *)(param_1 + 500);
    fVar7 = fStack_30 - *(float *)(param_1 + 0x1f8);
    fVar8 = fStack_40 - *(float *)(param_1 + 0x1f8);
    fVar7 = fVar7 * fVar7 + fVar11 * fVar11 + fVar9 * fVar9;
    fVar8 = fVar8 * fVar8 + fVar12 * fVar12 + fVar10 * fVar10;
    if (fVar7 <= fVar8) {
      fVar7 = fVar8;
    }
    fVar8 = 0.0;
    if (0.0 < fVar7) {
      fVar8 = SQRT(fVar7);
    }
    local_38 = local_38 - local_48;
    fStack_34 = fStack_34 - fStack_44;
    fStack_30 = fStack_30 - fStack_40;
    *(float *)(param_1 + 0x210) = fVar8;
    fVar7 = *(float *)(param_1 + 0x88);
LAB_1007ab517:
    if (0.0 < fVar7) goto LAB_1007ab566;
  }
  else {
    if (0xffff < *(uint *)(plVar4 + 1)) {
      do {
        uVar2 = *(uint *)(plVar4 + 1);
        uVar6 = uVar2 + 0xffff & 0xffff;
        cVar5 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar6,plVar4 + 1);
      } while (cVar5 == '\0');
      if (uVar6 == 0) {
        (**(code **)(*plVar4 + 0x20))(plVar4);
      }
    }
    (**(code **)(*param_2 + 0x30))(0,param_2,PTR_DAT_100c107a8 + 0x1d0,&local_48);
    fVar9 = local_38 - *(float *)(param_1 + 0x1f0);
    fVar10 = local_48 - *(float *)(param_1 + 0x1f0);
    fVar11 = fStack_34 - *(float *)(param_1 + 500);
    fVar12 = fStack_44 - *(float *)(param_1 + 500);
    fVar7 = fStack_30 - *(float *)(param_1 + 0x1f8);
    fVar8 = fStack_40 - *(float *)(param_1 + 0x1f8);
    fVar7 = fVar7 * fVar7 + fVar11 * fVar11 + fVar9 * fVar9;
    fVar8 = fVar8 * fVar8 + fVar12 * fVar12 + fVar10 * fVar10;
    if (fVar7 <= fVar8) {
      fVar7 = fVar8;
    }
    fVar8 = 0.0;
    if (0.0 < fVar7) {
      fVar8 = SQRT(fVar7);
    }
    local_38 = local_38 - local_48;
    fStack_34 = fStack_34 - fStack_44;
    fStack_30 = fStack_30 - fStack_40;
    *(float *)(param_1 + 0x210) = fVar8;
    fVar7 = *(float *)(param_1 + 0x88);
    if ((fVar7 == 3.40282e+38) && (!NAN(fVar7))) goto LAB_1007ab517;
    *(undefined4 *)(param_1 + 0x88) = 0xbf800000;
  }
  if (fStack_34 <= local_38) {
    local_38 = fStack_34;
  }
  if (fStack_30 <= local_38) {
    local_38 = fStack_30;
  }
  if (0.5 <= local_38) {
    *(undefined4 *)(param_1 + 0x88) = 0x3dcccccd;
  }
  else {
    *(float *)(param_1 + 0x88) = local_38 * 0.2;
  }
LAB_1007ab566:
  if (*(long *)(param_1 + 0x10) != 0) {
    FUN_1007c27d0(param_1,*(long *)(param_1 + 0x10),param_2);
    if (*(long *)(param_1 + 0x10) != 0) {
      FUN_1007cee20(*(long *)(param_1 + 0x10),param_1);
    }
  }
  FUN_1007c4170(param_1);
  if (*(long *)(param_1 + 0x10) != 0) {
    FUN_1007ac470(*(long *)(param_1 + 0x10),param_1);
    lVar3 = *(long *)(param_1 + 0x10);
    piVar1 = (int *)(lVar3 + 0xe8);
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (*(char *)(lVar3 + 0xf0) == '\0')) {
      if (*(int *)(lVar3 + 0xe0) != 0) {
        FUN_1007c1bc0(lVar3);
      }
      if ((*(int *)(lVar3 + 0x100) == 1) && (*(int *)(lVar3 + 0xe4) != 0)) {
        FUN_1007c1be0(lVar3);
      }
    }
  }
  return 1;
}

