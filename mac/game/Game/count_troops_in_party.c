// Game::count_troops_in_party(int, int, bool)  macOS 0x100ae67a2

undefined4 FUN_100ae67a2(long param_1,int param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 local_38;
  
  param_1 = param_1 + 0x870;
  lVar2 = FUN_100909698(param_1,param_3);
  if (*(int *)(lVar2 + 0x278) < 1) {
    local_38 = 0;
  }
  else {
    lVar4 = 0;
    lVar2 = 0;
    local_38 = (ulong)param_4;
    do {
      lVar3 = FUN_100909698(param_1,param_3);
      if (*(int *)(*(long *)(lVar3 + 0x260) + 4 + lVar4) == param_2) {
        lVar3 = FUN_100909698(param_1,param_3);
        uVar1 = *(uint *)(*(long *)(lVar3 + 0x260) + 8 + lVar4);
        if ((char)local_38 == '\0') {
          if ((uVar1 & 1) == 0) goto LAB_100ae6828;
        }
        else if ((uVar1 & 1) != 0) {
LAB_100ae6828:
          lVar3 = FUN_100909698(param_1,param_3);
          local_38 = CONCAT44(local_38._4_4_ + *(int *)(*(long *)(lVar3 + 0x260) + lVar4),
                              (undefined4)local_38);
        }
      }
      lVar2 = lVar2 + 1;
      lVar3 = FUN_100909698(param_1,param_3);
      lVar4 = lVar4 + 0x20;
    } while (lVar2 < *(int *)(lVar3 + 0x278));
  }
  return local_38._4_4_;
}

