// hkpPhysicsSystem::transform(hkTransformf const&)  Linux 0x125c890

/* hkpPhysicsSystem::transform(hkTransformf const&) */

void __thiscall hkpPhysicsSystem::transform(hkpPhysicsSystem *this,hkTransformf *param_1)

{
  hkpAabbPhantom *this_00;
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  lVar3 = 0;
  if (0 < *(int *)(this + 0x18)) {
    do {
      local_68 = *(undefined8 *)param_1;
      uStack_60 = *(undefined8 *)(param_1 + 8);
      local_58 = *(undefined8 *)(param_1 + 0x10);
      uStack_50 = *(undefined8 *)(param_1 + 0x18);
      local_48 = *(undefined8 *)(param_1 + 0x20);
      local_40 = *(undefined8 *)(param_1 + 0x28);
      local_38 = *(undefined8 *)(param_1 + 0x30);
      local_30 = *(undefined8 *)(param_1 + 0x38);
      hkTransformf::setMulEq
                ((hkTransformf *)&local_68,
                 (hkTransformf *)(*(long *)(*(long *)(this + 0x10) + lVar3 * 8) + 0x170));
      hkpRigidBody::setTransform(*(hkTransformf **)(*(long *)(this + 0x10) + lVar3 * 8));
      iVar1 = (int)lVar3;
      lVar3 = lVar3 + 1;
    } while (iVar1 + 1 < *(int *)(this + 0x18));
  }
  lVar3 = 0;
  if (0 < *(int *)(this + 0x28)) {
    do {
      hkpConstraintInstance::transform
                (*(hkpConstraintInstance **)(*(long *)(this + 0x20) + lVar3 * 8),param_1);
      iVar1 = (int)lVar3;
      lVar3 = lVar3 + 1;
    } while (iVar1 + 1 < *(int *)(this + 0x28));
  }
  lVar3 = 0;
  if (0 < *(int *)(this + 0x48)) {
    do {
      while( true ) {
        this_00 = *(hkpAabbPhantom **)(*(long *)(this + 0x40) + lVar3 * 8);
        iVar2 = (**(code **)(*(long *)this_00 + 0x40))(this_00);
        iVar1 = (int)lVar3;
        if (iVar2 != 0) break;
        local_68._0_4_ = (float)*(undefined8 *)(this_00 + 0xf0);
        local_68._4_4_ = (float)((ulong)*(undefined8 *)(this_00 + 0xf0) >> 0x20);
        uStack_60._0_4_ = (float)*(undefined8 *)(this_00 + 0xf8);
        uStack_60._4_4_ = (float)((ulong)*(undefined8 *)(this_00 + 0xf8) >> 0x20);
        local_68 = CONCAT44(local_68._4_4_ + *(float *)(param_1 + 0x34),
                            (float)local_68 + *(float *)(param_1 + 0x30));
        uStack_60 = CONCAT44(uStack_60._4_4_ + *(float *)(param_1 + 0x3c),
                             (float)uStack_60 + *(float *)(param_1 + 0x38));
        local_58._0_4_ = (float)*(undefined8 *)(this_00 + 0x100);
        local_58._4_4_ = (float)((ulong)*(undefined8 *)(this_00 + 0x100) >> 0x20);
        uStack_50._0_4_ = (float)*(undefined8 *)(this_00 + 0x108);
        uStack_50._4_4_ = (float)((ulong)*(undefined8 *)(this_00 + 0x108) >> 0x20);
        local_58 = CONCAT44(*(float *)(param_1 + 0x34) + local_58._4_4_,
                            *(float *)(param_1 + 0x30) + (float)local_58);
        uStack_50 = CONCAT44(*(float *)(param_1 + 0x3c) + uStack_50._4_4_,
                             *(float *)(param_1 + 0x38) + (float)uStack_50);
        hkpAabbPhantom::setAabb(this_00,(hkAabb *)&local_68);
LAB_0125c9c3:
        lVar3 = lVar3 + 1;
        if (*(int *)(this + 0x48) <= iVar1 + 1) {
          return;
        }
      }
      if ((iVar2 < 0) || (2 < iVar2)) goto LAB_0125c9c3;
      local_68 = *(undefined8 *)(this_00 + 0xf0);
      uStack_60 = *(undefined8 *)(this_00 + 0xf8);
      local_58 = *(undefined8 *)(this_00 + 0x100);
      uStack_50 = *(undefined8 *)(this_00 + 0x108);
      local_48 = *(undefined8 *)(this_00 + 0x110);
      local_40 = *(undefined8 *)(this_00 + 0x118);
      local_38 = *(undefined8 *)(this_00 + 0x120);
      local_30 = *(undefined8 *)(this_00 + 0x128);
      hkTransformf::setMulEq((hkTransformf *)&local_68,param_1);
      hkpShapePhantom::setTransform((hkpShapePhantom *)this_00,(hkTransformf *)&local_68);
      lVar3 = lVar3 + 1;
    } while (iVar1 + 1 < *(int *)(this + 0x48));
  }
  return;
}

