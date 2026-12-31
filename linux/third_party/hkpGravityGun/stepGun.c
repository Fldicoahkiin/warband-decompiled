// hkpGravityGun::stepGun(float, hkpWorld*, hkpRigidBody const*, hkTransformf const&, bool, bool)  Linux 0x1326170

/* hkpGravityGun::stepGun(float, hkpWorld*, hkpRigidBody const*, hkTransformf const&, bool, bool) */

void __thiscall
hkpGravityGun::stepGun
          (hkpGravityGun *this,float param_1,hkpWorld *param_2,hkpRigidBody *param_3,
          hkTransformf *param_4,bool param_5,bool param_6)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (param_5) {
    gravityGunPush(this,param_4,param_3,param_2);
    local_48 = *(undefined4 *)(param_3 + 0x1a0);
    uStack_44 = *(undefined4 *)(param_3 + 0x1a4);
    uStack_40 = *(undefined4 *)(param_3 + 0x1a8);
    uStack_3c = *(undefined4 *)(param_3 + 0x1ac);
    if (0 < *(int *)(this + 0x28)) {
      lVar3 = 0;
      iVar2 = 0;
      do {
        iVar2 = iVar2 + 1;
        puVar1 = (undefined8 *)(*(long *)(this + 0x20) + lVar3);
        lVar3 = lVar3 + 8;
        (**(code **)(*(long *)*puVar1 + 0x38))((long *)*puVar1,&local_48,0);
      } while (iVar2 < *(int *)(this + 0x28));
    }
  }
  else if (param_6) {
    if (*(int *)(this + 0x38) == *(int *)(this + 0x40)) {
      gravityGunPutDown((hkTransformf *)this,(hkpRigidBody *)param_4,(hkpWorld *)param_3);
      local_48 = *(undefined4 *)(param_3 + 0x1a0);
      uStack_44 = *(undefined4 *)(param_3 + 0x1a4);
      uStack_40 = *(undefined4 *)(param_3 + 0x1a8);
      uStack_3c = *(undefined4 *)(param_3 + 0x1ac);
      if (0 < *(int *)(this + 0x28)) {
        lVar3 = 0;
        iVar2 = 0;
        do {
          iVar2 = iVar2 + 1;
          puVar1 = (undefined8 *)(*(long *)(this + 0x20) + lVar3);
          lVar3 = lVar3 + 8;
          (**(code **)(*(long *)*puVar1 + 0x38))((long *)*puVar1,&local_48,0);
        } while (iVar2 < *(int *)(this + 0x28));
      }
    }
    else {
      gravityGunPull(this,param_4,param_3,param_2);
      local_58 = *(undefined8 *)(param_4 + 0x30);
      uStack_50 = *(undefined8 *)(param_4 + 0x38);
      local_48 = *(undefined4 *)(param_3 + 0x1a0);
      uStack_44 = *(undefined4 *)(param_3 + 0x1a4);
      uStack_40 = *(undefined4 *)(param_3 + 0x1a8);
      uStack_3c = *(undefined4 *)(param_3 + 0x1ac);
      if (0 < *(int *)(this + 0x28)) {
        lVar3 = 0;
        iVar2 = 0;
        do {
          iVar2 = iVar2 + 1;
          puVar1 = (undefined8 *)(*(long *)(this + 0x20) + lVar3);
          lVar3 = lVar3 + 8;
          (**(code **)(*(long *)*puVar1 + 0x38))((long *)*puVar1,&local_58,&local_48);
        } while (iVar2 < *(int *)(this + 0x28));
      }
    }
  }
  gravityGunStep(this,param_1,param_4,param_3);
  return;
}

