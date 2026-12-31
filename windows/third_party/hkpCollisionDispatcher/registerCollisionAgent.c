// hkpCollisionDispatcher::registerCollisionAgent(hkpCollisionDispatcher::AgentFuncs&, hkcdShapeType::ShapeTypeEnum, hkcdShapeType::ShapeTypeEnum)  Windows 0x689ef0

void __thiscall FUN_00689ef0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 400);
  *(undefined4 *)(param_1 + 0x9a0 + iVar1 * 0x14) = *param_2;
  iVar1 = param_1 + 0x9a0 + iVar1 * 0x14;
  *(undefined4 *)(iVar1 + 4) = param_2[1];
  *(undefined4 *)(iVar1 + 8) = param_2[2];
  *(undefined4 *)(iVar1 + 0xc) = param_2[3];
  *(undefined4 *)(iVar1 + 0x10) = param_2[4];
  FUN_006895c0(param_1 + 0xeb0,1,param_3,param_4,param_3,param_4,*(undefined4 *)(param_1 + 0x1e38),0
              );
  FUN_006895c0(param_1 + 0x1a0,*(undefined4 *)(param_1 + 400),param_3,param_4,param_3,param_4,
               *(undefined4 *)(param_1 + 0x1e30),0);
  if (*(char *)((int)param_2 + 0x11) != '\0') {
    FUN_006895c0(param_1 + 0x12b0,1,param_3,param_4,param_3,param_4,
                 *(undefined4 *)(param_1 + 0x1e3c),0);
    FUN_006895c0(param_1 + 0x5a0,*(undefined4 *)(param_1 + 400),param_3,param_4,param_3,param_4,
                 *(undefined4 *)(param_1 + 0x1e34),0);
  }
  *(int *)(param_1 + 400) = *(int *)(param_1 + 400) + 1;
  return;
}

