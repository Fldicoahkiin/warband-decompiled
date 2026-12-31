// hkpRigidBody::createDynamicRigidMotion(hkpMotion::MotionType, hkVector4f const&, hkQuaternionf const&, float, hkMatrix3f const&, hkVector4f const&, float, float, hkpMaxSizeMotion*)  Windows 0x6aef90

void FUN_006aef90(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 int param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  float10 fVar5;
  float10 fVar6;
  
  switch(param_1) {
  case 1:
    uVar1 = *param_5;
    uVar2 = param_5[5];
    uVar3 = param_5[10];
    fVar5 = (float10)FUN_00669f10(uVar2,uVar3);
    fVar5 = (float10)FUN_00669f10(uVar1,(float)fVar5);
    fVar6 = (float10)FUN_0064e0d0(uVar2,uVar3);
    fVar6 = (float10)FUN_0064e0d0(uVar1,(float)fVar6);
    if ((float10)(float)fVar5 <= fVar6 * (float10)0.800000011920929) goto LAB_006aefd7;
    goto LAB_006aefb5;
  case 2:
LAB_006aefb5:
    if (param_9 != 0) {
      piVar4 = (int *)FUN_006b0040(param_2,param_3);
      goto LAB_006af0fe;
    }
    break;
  case 3:
LAB_006aefd7:
    if (param_9 != 0) {
      piVar4 = (int *)FUN_006b95c0(param_2,param_3);
      goto LAB_006af0fe;
    }
    break;
  case 4:
    param_7 = 0x49742400;
    param_8 = 0x49742400;
    if (param_9 != 0) {
      piVar4 = (int *)FUN_006bdab0(param_2,param_3);
      goto LAB_006af0fe;
    }
    break;
  default:
    if (param_9 != 0) {
      piVar4 = (int *)FUN_006c07e0(param_2,param_3);
      goto LAB_006af0fe;
    }
    break;
  case 6:
    if (param_9 != 0) {
      piVar4 = (int *)FUN_006d5790(param_2,param_3);
      goto LAB_006af0fe;
    }
    break;
  case 7:
    if (param_9 != 0) {
      piVar4 = (int *)FUN_006b0010(param_2,param_3);
      goto LAB_006af0fe;
    }
  }
  piVar4 = (int *)0x0;
LAB_006af0fe:
  if (param_1 != 4) {
    (**(code **)(*piVar4 + 0x1c))(param_5);
    (**(code **)(*piVar4 + 0x2c))(param_5);
    (**(code **)(*piVar4 + 0xc))(param_2);
  }
  FUN_00758990(&param_7);
  FUN_00758990(&param_8);
  return;
}

