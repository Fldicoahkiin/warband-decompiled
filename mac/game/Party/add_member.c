// Party::add_member(int, int, int, int, bool)  macOS 0x100912c4a

int FUN_100912c4a(long param_1,undefined8 param_2,int param_3,uint param_4,int param_5,byte param_6)

{
  long *plVar1;
  int *piVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  
  if (param_3 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_100912d9c(param_1,param_2,param_4,param_6 ^ 1);
    if (iVar4 < 0) {
      iVar4 = -1;
    }
    else {
      iVar7 = *(int *)(param_1 + 0x278) + 1;
      plVar1 = (long *)(param_1 + 0x260);
      if (iVar7 < 0x20) {
        iVar7 = 0x20;
      }
      FUN_10090f7e0(plVar1,iVar7);
      if (iVar4 == *(int *)(param_1 + 0x278)) {
        iVar6 = iVar4 + 1;
        iVar7 = 0x20;
        if (0x1f < iVar6) {
          iVar7 = iVar6;
        }
        FUN_10090f7e0(plVar1,iVar7);
        *(int *)(param_1 + 0x278) = iVar6;
        lVar3 = *(long *)(param_1 + 0x260);
        lVar5 = (long)iVar4 * 0x20;
        *(undefined8 *)(lVar3 + lVar5) = 0xffffffff00000000;
        *(undefined4 *)(lVar3 + 0x18 + lVar5) = 0;
        *(undefined8 *)(lVar3 + 0x10 + lVar5) = 0;
        *(undefined8 *)(lVar3 + 8 + lVar5) = 0;
        lVar3 = *(long *)(param_1 + 0x260);
        lVar5 = ((long)*(int *)(param_1 + 0x278) + -1) * 0x20;
        *(int *)(lVar3 + 4 + lVar5) = (int)param_2;
        *(int *)(lVar3 + lVar5) = param_3;
        *(int *)(lVar3 + 0x10 + lVar5) = param_5;
        *(undefined8 *)(lVar3 + 0x14 + lVar5) = 0;
        *(uint *)(lVar3 + 8 + lVar5) = param_4;
        if ((param_4 & 1) == 0) {
          FUN_100912eaa(param_1);
        }
      }
      else {
        lVar3 = *plVar1;
        piVar2 = (int *)(lVar3 + (long)iVar4 * 0x20);
        *piVar2 = *piVar2 + param_3;
        piVar2 = (int *)(lVar3 + 0x10 + (long)iVar4 * 0x20);
        *piVar2 = *piVar2 + param_5;
      }
    }
    *(undefined1 *)(param_1 + 0x288) = 1;
  }
  return iVar4;
}

