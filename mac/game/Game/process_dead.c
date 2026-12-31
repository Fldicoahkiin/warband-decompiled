// Game::process_dead(int)  macOS 0x10090e1e2

void FUN_10090e1e2(long param_1,int param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  int *piVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined1 local_60 [32];
  long local_40;
  int local_34;
  
  local_40 = param_1;
  iVar1 = FUN_10090e124(param_1 + 0x870);
  if (iVar1 != 0) {
    lVar2 = FUN_100909698(param_1 + 0x870,param_2);
    iVar1 = *(int *)(lVar2 + 0x278);
    lVar7 = (long)iVar1;
    if (0 < lVar7) {
      lVar3 = *(long *)(lVar2 + 0x260);
      piVar4 = (int *)(lVar3 + 0x14);
      lVar5 = lVar7;
      do {
        if (piVar4[-5] < *piVar4) {
          *piVar4 = piVar4[-5];
        }
        piVar4 = piVar4 + 8;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
      lVar5 = local_40 + 0x164e8;
      lVar6 = lVar7 << 5;
      local_34 = param_2;
      while( true ) {
        iVar1 = iVar1 + -1;
        lVar6 = lVar6 + -0x20;
        if (*(int *)(lVar3 + lVar6) < 1) {
          lVar3 = 0;
          if (*(int *)(local_40 + 0x738) == local_34) {
            lVar3 = lVar5;
          }
          FUN_10090f634(local_60,lVar2,iVar1,lVar3);
        }
        if (lVar7 < 2) break;
        lVar7 = lVar7 + -1;
        lVar3 = *(long *)(lVar2 + 0x260);
      }
      lVar7 = (long)*(int *)(lVar2 + 0x278);
      if (0 < lVar7) {
        lVar3 = *(long *)(DAT_1018450c0 + 0x141a8);
        piVar4 = (int *)(*(long *)(lVar2 + 0x260) + 0x10);
        do {
          iVar1 = piVar4[-4];
          if (iVar1 < 1) {
            piVar4[-4] = 0;
            iVar1 = 0;
          }
          if (((*(byte *)(lVar3 + 0x268 + (long)piVar4[-3] * 0x1070) & 0x10) == 0) &&
             (iVar1 < *piVar4)) {
            *piVar4 = iVar1;
          }
          piVar4 = piVar4 + 8;
          lVar7 = lVar7 + -1;
        } while (lVar7 != 0);
      }
    }
  }
  return;
}

