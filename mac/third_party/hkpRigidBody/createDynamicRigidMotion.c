// hkpRigidBody::createDynamicRigidMotion(hkpMotion::MotionType, hkVector4f const&, hkQuaternionf const&, float, hkMatrix3f const&, hkVector4f const&, float, float, hkpMaxSizeMotion*)  macOS 0x1007aa300

void FUN_1007aa300(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                  undefined8 param_5,undefined8 param_6,float *param_7,undefined8 param_8,
                  long *param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  switch(param_4) {
  case 1:
    fVar3 = *param_7;
    fVar1 = param_7[5];
    fVar2 = param_7[10];
    fVar4 = fVar3;
    if (fVar3 <= fVar1) {
      fVar4 = fVar1;
    }
    if (fVar4 <= fVar2) {
      fVar4 = fVar2;
    }
    if (fVar1 <= fVar3) {
      fVar3 = fVar1;
    }
    if (fVar2 <= fVar3) {
      fVar3 = fVar2;
    }
    if (fVar3 <= fVar4 * 0.8) goto LAB_1007aa401;
    FUN_1007b90f0(param_9,param_5,param_6,0);
    *param_9 = (long)&PTR_FUN_100db5200;
    *(undefined1 *)((long)param_9 + 0xc) = 2;
    goto LAB_1007aa3b0;
  case 2:
    FUN_1007b90f0(param_9,param_5,param_6,0);
    *param_9 = (long)&PTR_FUN_100db5200;
    *(undefined1 *)((long)param_9 + 0xc) = 2;
    break;
  case 3:
LAB_1007aa401:
    FUN_1007e9600(param_9);
    break;
  case 4:
    FUN_1007effb0(param_9);
    param_2 = 0x49742400;
    local_2c = 0x49742400;
    goto LAB_1007aa49a;
  default:
    FUN_1007b3ca0(param_9);
LAB_1007aa3b0:
    if (param_4 != 4) break;
    goto LAB_1007aa494;
  case 6:
    FUN_1007e1d70(param_9);
    break;
  case 7:
    FUN_1007b90f0(param_9,param_5,param_6,0);
    *param_9 = (long)&PTR_FUN_100db8b80;
    *(undefined1 *)((long)param_9 + 0xc) = 7;
  }
  (**(code **)(*param_9 + 0x58))(param_9,param_7);
  (**(code **)(*param_9 + 0x78))(param_9,param_8);
  (**(code **)(*param_9 + 0x28))(param_1,param_9);
LAB_1007aa494:
  local_2c = param_3;
LAB_1007aa49a:
  local_24 = param_2;
  FUN_1007fb910((long)param_9 + 0xca,&local_24);
  local_28 = local_2c;
  FUN_1007fb910((long)param_9 + 0xcb,&local_28);
  *(undefined2 *)(param_9 + 0x26) = 0;
  return;
}

