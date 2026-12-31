// FUN_005a00c0  Windows 0x5a00c0

void __thiscall FUN_005a00c0(int param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int unaff_retaddr;
  undefined4 local_4;
  
  local_4 = 0xfffffd33;
  (**(code **)(*param_2 + 0x20))(&local_4);
  (**(code **)(*param_2 + 0x20))((int)register0x00000010 + -8);
  iVar3 = *(int *)(param_1 + 0x39c) - *(int *)(param_1 + 0x398);
  iVar5 = iVar3 >> 0x1f;
  uVar6 = 0;
  uVar4 = 0;
  local_4 = 0;
  if (iVar3 / 0x298 + iVar5 != iVar5) {
    piVar2 = (int *)(*(int *)(param_1 + 0x398) + 0x10);
    do {
      if (*piVar2 == unaff_retaddr) {
        local_4 = local_4 + 1;
      }
      uVar4 = uVar4 + 1;
      piVar2 = piVar2 + 0xa6;
    } while (uVar4 < (uint)((*(int *)(param_1 + 0x39c) - *(int *)(param_1 + 0x398)) / 0x298));
  }
  (**(code **)(*param_2 + 0x20))(&local_4);
  iVar3 = *(int *)(param_1 + 0x39c) - *(int *)(param_1 + 0x398);
  iVar5 = iVar3 >> 0x1f;
  if (iVar3 / 0x298 + iVar5 != iVar5) {
    iVar5 = 0;
    do {
      if (*(int *)(*(int *)(param_1 + 0x398) + iVar5 + 0x10) == local_4) {
        FUN_0059e7d0(param_2);
      }
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 0x298;
    } while (uVar6 < (uint)((*(int *)(param_1 + 0x39c) - *(int *)(param_1 + 0x398)) / 0x298));
  }
  (**(code **)(*(int *)(param_1 + 0x36d8) + 4))();
  (**(code **)(*param_2 + 8))(param_1 + 0x36d8);
  cVar1 = (**(code **)(*(int *)(param_1 + 0x35a4) + 0x5c))();
  if (cVar1 == '\0') {
    (**(code **)(*param_2 + 0x20))((int)register0x00000010 + -8);
    (**(code **)(*(int *)(param_1 + 0x35a4) + 4))();
    (**(code **)(*param_2 + 8))((int *)(param_1 + 0x35a4));
  }
  *(undefined1 *)(param_1 + 0x308) = 1;
  return;
}

