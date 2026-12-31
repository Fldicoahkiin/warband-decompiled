// hkpGravityGun::gravityGunPull(hkTransformf const&, hkpRigidBody const*, hkpWorld const*)  macOS 0x100826f90

void FUN_100826f90(long param_1,undefined8 *param_2)

{
  char cVar1;
  uint uVar2;
  long lVar3;
  float fVar4;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  lVar3 = FUN_100826c40();
  if (lVar3 != 0) {
    if ((*(float *)(lVar3 + 0x22c) * *(float *)(param_1 + 0x44) < 1.0) ||
       (uVar2 = *(uint *)(param_1 + 0x38), *(int *)(param_1 + 0x40) <= (int)uVar2)) {
      fVar4 = -*(float *)(param_1 + 0x4c);
      local_28 = (float)*param_2;
      fStack_24 = (float)((ulong)*param_2 >> 0x20);
      fStack_20 = (float)param_2[1];
      fStack_1c = (float)((ulong)param_2[1] >> 0x20);
      _local_28 = CONCAT44(fVar4 * fStack_24,fVar4 * local_28);
      _fStack_20 = CONCAT44(fVar4 * fStack_1c,fVar4 * fStack_20);
      FUN_1007c2f90(lVar3);
      (**(code **)(*(long *)(lVar3 + 0x150) + 0xc0))(lVar3 + 0x150,&local_28);
    }
    else {
      if (0xffff < *(uint *)(lVar3 + 8)) {
        do {
          uVar2 = *(uint *)(lVar3 + 8);
          cVar1 = _OSAtomicCompareAndSwap32
                            (uVar2,uVar2 + 1 & 0xffff | uVar2 & 0xffff0000,(uint *)(lVar3 + 8));
        } while (cVar1 == '\0');
        uVar2 = *(uint *)(param_1 + 0x38);
      }
      if (uVar2 == (*(uint *)(param_1 + 0x3c) & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,param_1 + 0x30,8);
        uVar2 = *(uint *)(param_1 + 0x38);
      }
      *(long *)(*(long *)(param_1 + 0x30) + (long)(int)uVar2 * 8) = lVar3;
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
      FUN_1007ab970(*(float *)(lVar3 + 0x22c) * 100.0,lVar3);
    }
  }
  return;
}

