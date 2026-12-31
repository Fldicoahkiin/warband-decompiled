// hkpRigidBody::updateShape(hkpShapeModifier*)  macOS 0x1007ab600

undefined8 FUN_1007ab600(long param_1,long *param_2)

{
  int *piVar1;
  long *plVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  long local_58;
  undefined1 local_50 [8];
  long local_48;
  long *local_40;
  float local_38;
  float fStack_34;
  float fStack_30;
  float local_28;
  float fStack_24;
  float fStack_20;
  
  lVar3 = *(long *)(param_1 + 0x10);
  if (lVar3 != 0) {
    if (*(int *)(lVar3 + 0xe8) != 0) {
      local_50[0] = 6;
      local_48 = param_1;
      local_40 = param_2;
      FUN_1007bcf90(lVar3,local_50);
      return 0;
    }
    *(undefined4 *)(lVar3 + 0xe8) = 1;
  }
  plVar2 = *(long **)(param_1 + 0x20);
  if (param_2 != (long *)0x0) {
    (**(code **)(*param_2 + 0x10))(param_2,plVar2);
  }
  (**(code **)(*plVar2 + 0x30))(0,plVar2,PTR_DAT_100c107a8 + 0x1d0,&local_38);
  local_28 = local_28 - *(float *)(param_1 + 0x1f0);
  local_38 = local_38 - *(float *)(param_1 + 0x1f0);
  fStack_24 = fStack_24 - *(float *)(param_1 + 500);
  fStack_34 = fStack_34 - *(float *)(param_1 + 500);
  fStack_20 = fStack_20 - *(float *)(param_1 + 0x1f8);
  fStack_30 = fStack_30 - *(float *)(param_1 + 0x1f8);
  fVar4 = fStack_20 * fStack_20 + fStack_24 * fStack_24 + local_28 * local_28;
  fVar5 = fStack_30 * fStack_30 + fStack_34 * fStack_34 + local_38 * local_38;
  if (fVar4 <= fVar5) {
    fVar4 = fVar5;
  }
  fVar5 = 0.0;
  if (0.0 < fVar4) {
    fVar5 = SQRT(fVar4);
  }
  *(float *)(param_1 + 0x210) = fVar5;
  lVar3 = *(long *)(param_1 + 0x10);
  if (lVar3 != 0) {
    *(undefined4 *)(param_1 + 0x50) = 1;
    *(undefined4 *)(param_1 + 0x60) = 0;
    if (*(char *)(param_1 + 0x15c) == '\x05') {
      local_58 = param_1;
      (**(code **)(**(long **)(lVar3 + 0x10) + 0x70))(*(long **)(lVar3 + 0x10),&local_58,1,lVar3,7);
      FUN_1007ac090(*(undefined8 *)(param_1 + 0x10),param_1);
      lVar3 = *(long *)(param_1 + 0x10);
    }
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
    FUN_1007cee20(*(undefined8 *)(param_1 + 0x10),param_1);
  }
  FUN_1007c4170(param_1);
  return 1;
}

