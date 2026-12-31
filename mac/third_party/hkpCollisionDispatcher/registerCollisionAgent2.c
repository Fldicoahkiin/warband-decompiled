// hkpCollisionDispatcher::registerCollisionAgent2(hkpCollisionDispatcher::AgentFuncs&, hkcdShapeType::ShapeTypeEnum, hkcdShapeType::ShapeTypeEnum)  macOS 0x10087e920

void FUN_10087e920(long param_1,undefined8 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  long lVar2;
  
  lVar2 = (long)*(int *)(param_1 + 0x2ac);
  *(undefined2 *)(param_1 + 0xc68 + lVar2 * 0x28) = *(undefined2 *)(param_2 + 4);
  *(undefined8 *)(param_1 + 0xc60 + lVar2 * 0x28) = param_2[3];
  *(undefined8 *)(param_1 + 0xc58 + lVar2 * 0x28) = param_2[2];
  uVar1 = *param_2;
  *(undefined8 *)(param_1 + 0xc50 + lVar2 * 0x28) = param_2[1];
  *(undefined8 *)(param_1 + 0xc48 + lVar2 * 0x28) = uVar1;
  FUN_10087e610(param_1,param_1 + 0x2b0,*(undefined4 *)(param_1 + 0x2ac),param_3,param_4,param_3,
                param_4,*(undefined8 *)(param_1 + 0x2938),0);
  if (*(char *)((long)param_2 + 0x21) != '\0') {
    FUN_10087e610(param_1,param_1 + 0x779,*(undefined4 *)(param_1 + 0x2ac),param_3,param_4,param_3,
                  param_4,*(undefined8 *)(param_1 + 0x2940),0);
  }
  *(int *)(param_1 + 0x2ac) = *(int *)(param_1 + 0x2ac) + 1;
  return;
}

