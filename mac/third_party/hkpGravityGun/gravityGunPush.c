// hkpGravityGun::gravityGunPush(hkTransformf const&, hkpRigidBody const*, hkpWorld const*)  macOS 0x1008270b0

void FUN_1008270b0(long param_1,float *param_2,long param_3)

{
  float fVar1;
  uint uVar2;
  long *plVar3;
  long *plVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  iVar6 = *(int *)(param_1 + 0x38);
  if (iVar6 == 0) {
    lVar7 = FUN_100826c40(param_1,param_2,param_3);
    if (lVar7 != 0) {
      fVar1 = *(float *)(param_1 + 0x4c);
      local_58 = (float)*(undefined8 *)param_2;
      fStack_54 = (float)((ulong)*(undefined8 *)param_2 >> 0x20);
      fStack_50 = (float)*(undefined8 *)(param_2 + 2);
      fStack_4c = (float)((ulong)*(undefined8 *)(param_2 + 2) >> 0x20);
      _local_58 = CONCAT44(fVar1 * fStack_54,fVar1 * local_58);
      _fStack_50 = CONCAT44(fVar1 * fStack_4c,fVar1 * fStack_50);
      FUN_1007c2f90(lVar7);
      (**(code **)(*(long *)(lVar7 + 0x150) + 0xc0))(lVar7 + 0x150,&local_58);
    }
  }
  else {
    plVar3 = *(long **)(param_1 + 0x30);
    plVar4 = (long *)*plVar3;
    *(int *)(param_1 + 0x38) = iVar6 + -1;
    iVar6 = iVar6 * 8 + -8;
    if (0 < iVar6) {
      lVar7 = 0;
      do {
        *(undefined8 *)((long)plVar3 + lVar7) = *(undefined8 *)((long)plVar3 + lVar7 + 8);
        lVar7 = lVar7 + 8;
      } while ((int)lVar7 < iVar6);
    }
    FUN_1007ab970(*(float *)((long)plVar4 + 0x22c) * 0.01,plVar4);
    if (0xffff < *(uint *)(plVar4 + 1)) {
      do {
        uVar2 = *(uint *)(plVar4 + 1);
        uVar8 = uVar2 + 0xffff & 0xffff;
        cVar5 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar8,plVar4 + 1);
      } while (cVar5 == '\0');
      if (uVar8 == 0) {
        (**(code **)(*plVar4 + 0x20))(plVar4);
      }
    }
    fVar1 = *(float *)(param_1 + 0x50);
    local_48 = *(float *)(param_3 + 0x230) + fVar1 * *param_2 + 0.0;
    fStack_44 = *(float *)(param_3 + 0x234) + fVar1 * param_2[1] + 0.5;
    fStack_40 = *(float *)(param_3 + 0x238) + fVar1 * param_2[2] + 0.0;
    fStack_3c = *(float *)(param_3 + 0x23c) + fVar1 * param_2[3] + 0.0;
    FUN_1007c2f90(plVar4);
    (**(code **)(plVar4[0x2a] + 0xa0))(plVar4 + 0x2a,&local_48);
    *(undefined1 *)((long)plVar4 + 0x4a) = 6;
  }
  return;
}

