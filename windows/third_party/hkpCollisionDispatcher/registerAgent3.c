// hkpCollisionDispatcher::registerAgent3(hkpCollisionDispatcher::Agent3Funcs&, hkcdShapeType::ShapeTypeEnum, hkcdShapeType::ShapeTypeEnum)  Windows 0x68a070

int __thiscall FUN_0068a070(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_60 [12];
  char local_30;
  undefined4 local_20;
  
  *(undefined1 *)(param_1 + 0x1e21) = 1;
  puVar3 = param_2;
  puVar4 = local_60;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_20 = 0;
  if ((param_3 != param_4) && (*(char *)((int)param_2 + 0x31) == '\0')) {
    local_20 = 2;
    puVar3 = local_60;
    puVar4 = (undefined4 *)(*(int *)(param_1 + 0xea0) * 0x50 + 0x16b0 + param_1);
    for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    FUN_006895c0(param_1 + 0xeb0,*(undefined4 *)(param_1 + 0xea0),param_4,param_3,param_4,param_3,
                 *(undefined4 *)(param_1 + 0x1e38),0);
    if (local_30 != '\0') {
      FUN_006895c0(param_1 + 0x12b0,*(undefined4 *)(param_1 + 0xea0),param_4,param_3,param_4,param_3
                   ,*(undefined4 *)(param_1 + 0x1e3c),0);
    }
    *(int *)(param_1 + 0xea0) = *(int *)(param_1 + 0xea0) + 1;
    local_20 = 1;
  }
  iVar1 = *(int *)(param_1 + 0xea0);
  if (*(char *)((int)param_2 + 0x32) == '\0') {
    *(int *)(param_1 + 0xea0) = iVar1 + 1;
    puVar3 = local_60;
    puVar4 = (undefined4 *)(iVar1 * 0x50 + 0x16b0 + param_1);
    for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  else {
    iVar1 = iVar1 + -1;
  }
  FUN_006895c0(param_1 + 0xeb0,iVar1,param_3,param_4,param_3,param_4,
               *(undefined4 *)(param_1 + 0x1e38),0);
  if (local_30 == '\0') {
    return iVar1;
  }
  FUN_006895c0(param_1 + 0x12b0,iVar1,param_3,param_4,param_3,param_4,
               *(undefined4 *)(param_1 + 0x1e3c),0);
  return iVar1;
}

