// Game::add_battle(rglVec2 const&, int, int)  macOS 0x100919316

uint FUN_100919316(long param_1,undefined8 *param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  int local_38;
  int local_34;
  
  local_34 = param_4;
  uVar3 = FUN_1009194d2((int *)(param_1 + 0x830));
  uVar5 = (ulong)(uVar3 >> 4);
  lVar6 = (ulong)(uVar3 & 0xf) * 0x130;
  (**(code **)(*(long *)(*(long *)(*(long *)(param_1 + 0x850) + uVar5 * 8) + lVar6) + 0x10))();
  lVar4 = *(long *)(*(long *)(param_1 + 0x850) + uVar5 * 8);
  *(undefined4 *)(lVar4 + 0x14 + lVar6) = 1;
  *(undefined8 *)(lVar4 + 0xb0 + lVar6) = *param_2;
  lVar4 = *(long *)(*(long *)(param_1 + 0x850) + uVar5 * 8);
  *(undefined4 *)(lVar4 + 0x14 + lVar6) = 1;
  *(int *)(lVar4 + 0xf0 + lVar6) = param_3;
  *(int *)(lVar4 + 0xf4 + lVar6) = local_34;
  *(undefined4 *)(lVar4 + 0x110 + lVar6) = 0;
  if (-1 < param_3) {
    local_38 = 0;
    FUN_100912f86(param_1,param_3,&local_38);
    piVar1 = (int *)(*(long *)(*(long *)(param_1 + 0x850) + uVar5 * 8) + 0x110 + lVar6);
    *piVar1 = *piVar1 + local_38;
  }
  iVar2 = local_34;
  if (-1 < local_34) {
    local_38 = 0;
    local_34 = param_3;
    FUN_100912f86(param_1,iVar2,&local_38);
    piVar1 = (int *)(*(long *)(*(long *)(param_1 + 0x850) + uVar5 * 8) + 0x110 + lVar6);
    *piVar1 = *piVar1 + local_38;
    param_3 = local_34;
  }
  lVar4 = param_1 + 0x870;
  lVar6 = FUN_100909698(lVar4,param_3);
  *(undefined4 *)(lVar6 + 0x300) = 7;
  lVar6 = FUN_100909698(lVar4,iVar2);
  *(undefined4 *)(lVar6 + 0x300) = 7;
  lVar6 = FUN_100909698(lVar4,param_3);
  *(uint *)(lVar6 + 0x230) = uVar3;
  lVar4 = FUN_100909698(lVar4,iVar2);
  *(uint *)(lVar4 + 0x230) = uVar3;
  FUN_10091953a(param_1,uVar3);
  return uVar3;
}

