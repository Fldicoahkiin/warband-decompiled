// hkpGravityGun::stepGun(float, hkpWorld*, hkpRigidBody const*, hkTransformf const&, bool, bool)  macOS 0x1008275c0

void FUN_1008275c0(undefined4 param_1,long param_2,undefined8 param_3,long param_4,long param_5,
                  char param_6,char param_7)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  long *plVar4;
  char cVar5;
  uint uVar6;
  long lVar7;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (param_6 == '\0') {
    if (param_7 != '\0') {
      iVar1 = *(int *)(param_2 + 0x38);
      if (iVar1 == *(int *)(param_2 + 0x40)) {
        if (iVar1 != 0) {
          plVar3 = *(long **)(param_2 + 0x30);
          plVar4 = (long *)*plVar3;
          *(int *)(param_2 + 0x38) = iVar1 + -1;
          iVar1 = iVar1 * 8 + -8;
          if (0 < iVar1) {
            lVar7 = 0;
            do {
              *(undefined8 *)((long)plVar3 + lVar7) = *(undefined8 *)((long)plVar3 + lVar7 + 8);
              lVar7 = lVar7 + 8;
            } while ((int)lVar7 < iVar1);
          }
          FUN_1007ab970(*(float *)((long)plVar4 + 0x22c) * 0.01,plVar4);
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
        }
        local_78 = *(undefined4 *)(param_4 + 0x1a0);
        uStack_74 = *(undefined4 *)(param_4 + 0x1a4);
        uStack_70 = *(undefined4 *)(param_4 + 0x1a8);
        uStack_6c = *(undefined4 *)(param_4 + 0x1ac);
        if (0 < *(int *)(param_2 + 0x28)) {
          lVar7 = 0;
          do {
            plVar3 = *(long **)(*(long *)(param_2 + 0x20) + lVar7 * 8);
            (**(code **)(*plVar3 + 0x38))(plVar3,&local_78,0);
            lVar7 = lVar7 + 1;
          } while ((int)lVar7 < *(int *)(param_2 + 0x28));
        }
      }
      else {
        FUN_100826f90(param_2,param_5,param_4,param_3);
        local_58 = *(undefined8 *)(param_5 + 0x30);
        uStack_50 = *(undefined8 *)(param_5 + 0x38);
        local_68 = *(undefined4 *)(param_4 + 0x1a0);
        uStack_64 = *(undefined4 *)(param_4 + 0x1a4);
        uStack_60 = *(undefined4 *)(param_4 + 0x1a8);
        uStack_5c = *(undefined4 *)(param_4 + 0x1ac);
        if (0 < *(int *)(param_2 + 0x28)) {
          lVar7 = 0;
          do {
            plVar3 = *(long **)(*(long *)(param_2 + 0x20) + lVar7 * 8);
            (**(code **)(*plVar3 + 0x38))(plVar3,&local_58,&local_68);
            lVar7 = lVar7 + 1;
          } while ((int)lVar7 < *(int *)(param_2 + 0x28));
        }
      }
    }
  }
  else {
    FUN_1008270b0(param_2,param_5,param_4,param_3);
    local_48 = *(undefined4 *)(param_4 + 0x1a0);
    uStack_44 = *(undefined4 *)(param_4 + 0x1a4);
    uStack_40 = *(undefined4 *)(param_4 + 0x1a8);
    uStack_3c = *(undefined4 *)(param_4 + 0x1ac);
    if (0 < *(int *)(param_2 + 0x28)) {
      lVar7 = 0;
      do {
        plVar3 = *(long **)(*(long *)(param_2 + 0x20) + lVar7 * 8);
        (**(code **)(*plVar3 + 0x38))(plVar3,&local_48,0);
        lVar7 = lVar7 + 1;
      } while ((int)lVar7 < *(int *)(param_2 + 0x28));
    }
  }
  FUN_100827230(param_1,param_2,param_5,param_4);
  return;
}

