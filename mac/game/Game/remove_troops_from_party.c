// Game::remove_troops_from_party(int, int, int, bool, bool)  macOS 0x100913dde

int FUN_100913dde(long param_1,int param_2,int param_3,int param_4,char param_5,undefined1 param_6)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  int local_34;
  
  lVar1 = param_1 + 0x870;
  lVar4 = FUN_100909698(lVar1);
  if (0 < *(int *)(lVar4 + 0x278)) {
    local_34 = -1;
    lVar4 = 0;
    lVar7 = 0;
    do {
      lVar5 = FUN_100909698(lVar1,param_2);
      if (*(int *)(*(long *)(lVar5 + 0x260) + 4 + lVar4) == param_3) {
        lVar5 = FUN_100909698(lVar1,param_2);
        uVar2 = *(uint *)(*(long *)(lVar5 + 0x260) + 8 + lVar4);
        if (param_5 == '\0') {
          if ((uVar2 & 1) == 0) goto LAB_100913e71;
        }
        else if ((uVar2 & 1) != 0) {
LAB_100913e71:
          local_34 = (int)lVar7;
        }
      }
      lVar7 = lVar7 + 1;
      lVar5 = FUN_100909698(lVar1,param_2);
      lVar4 = lVar4 + 0x20;
    } while (lVar7 < *(int *)(lVar5 + 0x278));
    if (-1 < local_34) {
      lVar4 = FUN_100909698(lVar1,param_2);
      iVar3 = *(int *)(*(long *)(lVar4 + 0x260) + (long)local_34 * 0x20);
      if (iVar3 <= param_4) {
        param_4 = iVar3;
      }
      iVar3 = *(int *)(param_1 + 0x738);
      uVar6 = FUN_100909698(lVar1,param_2);
      if (iVar3 == param_2) {
        param_1 = param_1 + 0x164e8;
      }
      else {
        param_1 = 0;
      }
      FUN_100913f1e(uVar6,local_34,param_4,param_1,param_6);
      return param_4;
    }
  }
  return 0;
}

