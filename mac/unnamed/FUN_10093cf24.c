// FUN_10093cf24  macOS 0x10093cf24

void FUN_10093cf24(long param_1,long *param_2)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  undefined4 local_3c;
  undefined4 local_38;
  uint local_34;
  
  if ((int)*(uint *)(param_1 + 4) < 1) {
    iVar4 = -1;
  }
  else {
    uVar5 = 0xffffffff;
    uVar3 = 0;
    do {
      if (*(int *)(*(long *)(*(long *)(param_1 + 0x20) + (uVar3 >> 4) * 8) + 8 +
                  (ulong)((uint)uVar3 & 0xf) * 0x130) != 0) {
        uVar5 = uVar3;
      }
      iVar4 = (int)uVar5;
      uVar2 = (uint)uVar3 + 1;
      uVar3 = (ulong)uVar2;
    } while (*(uint *)(param_1 + 4) != uVar2);
  }
  local_34 = iVar4 + 1;
  (**(code **)(*param_2 + 0x30))(param_2);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x3c);
  if (-1 < iVar4) {
    uVar2 = 0;
    do {
      lVar1 = *(long *)(*(long *)(param_1 + 0x20) + (ulong)(uVar2 >> 4) * 8);
      lVar6 = (ulong)(uVar2 & 0xf) * 0x130;
      if (*(int *)(lVar1 + 8 + lVar6) == 0) {
        local_38 = 0;
        (**(code **)(*param_2 + 0x30))(param_2,&local_38);
      }
      else {
        local_3c = 1;
        (**(code **)(*param_2 + 0x30))(param_2,&local_3c);
        (**(code **)(*param_2 + 0x30))(param_2,lVar1 + 0x10 + lVar6);
        FUN_10093d3ba(lVar1 + lVar6,param_2);
      }
      uVar2 = uVar2 + 1;
    } while (local_34 != uVar2);
  }
  return;
}

