// hkpCollisionDispatcher::internalRegisterCollisionAgent(unsigned char (*) [35], int, hkcdShapeType::ShapeTypeEnum, hkcdShapeType::ShapeTypeEnum, hkcdShapeType::ShapeTypeEnum, hkcdShapeType::ShapeTypeEnum, hkpCollisionDispatcher::DebugEntry (*) [35][35], int)  Windows 0x6895c0

void __thiscall
FUN_006895c0(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,undefined4 param_6,
            undefined4 param_7,int param_8,int param_9)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  int local_420;
  int local_41c;
  char *local_418;
  int local_414;
  int local_40c;
  int local_408;
  int local_404;
  undefined1 local_400 [1024];
  
  *(undefined1 *)(param_1 + 0x1e20) = 1;
  local_420 = 0;
  if (0 < *(int *)(param_1 + 0x1e28)) {
    do {
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0x1e24) + local_420 * 8);
      if (*(int *)(*(int *)(param_1 + 0x1e24) + 4 + local_420 * 8) == param_4) {
        FUN_006895c0(param_2,param_3,*puVar1,param_5,param_6,param_7,param_8,param_9 + 1);
      }
      if (puVar1[1] == param_5) {
        FUN_006895c0(param_2,param_3,param_4,*puVar1,param_6,param_7,param_8,param_9 + 1);
      }
      local_420 = local_420 + 1;
    } while (local_420 < *(int *)(param_1 + 0x1e28));
  }
  local_414 = param_5 + 1;
  local_40c = param_5;
  local_404 = param_4 + 1;
  local_41c = param_9;
  iVar6 = param_4;
  if (param_4 == -1) {
    local_41c = param_9 + 1;
    iVar6 = 1;
    local_404 = 0x20;
  }
  if (param_5 == -1) {
    local_41c = local_41c + 1;
    local_40c = 1;
    local_414 = 0x20;
  }
  if (iVar6 < local_404) {
    local_420 = iVar6 * 0x20 + param_2;
    local_418 = (char *)((iVar6 * 0x20 + local_40c) * 3 + 1 + param_8);
    local_404 = local_404 - iVar6;
    do {
      if (local_40c < local_414) {
        pcVar7 = local_418;
        local_408 = local_40c;
        do {
          *(undefined1 *)(local_408 + local_420) = (undefined1)param_3;
          if (param_8 != 0) {
            if ((*(char *)(param_1 + 0x1e23) != '\0') && (pcVar7[1] < local_41c)) {
              uVar2 = FUN_0069e280((int)pcVar7[-1]);
              uVar3 = FUN_0069e280((int)*pcVar7);
              uVar4 = FUN_0069e280(param_4);
              uVar5 = FUN_0069e280(param_5);
              FUN_00650110(local_400,1000,
                           "Agent handling types <%s-%s> would override more specialized agent <%s-%s>\nMaybe the order of registering your collision agent is wrong, make sure you register your alternate type agents first"
                           ,uVar4,uVar5,uVar2,uVar3);
            }
            pcVar7[-1] = (char)param_6;
            pcVar7[1] = (char)local_41c;
            *pcVar7 = (char)param_7;
          }
          local_408 = local_408 + 1;
          pcVar7 = pcVar7 + 3;
        } while (local_408 < local_414);
      }
      local_418 = local_418 + 0x60;
      local_420 = local_420 + 0x20;
      local_404 = local_404 + -1;
    } while (local_404 != 0);
  }
  return;
}

