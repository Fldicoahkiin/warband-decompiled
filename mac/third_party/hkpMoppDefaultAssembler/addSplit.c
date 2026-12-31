// hkpMoppDefaultAssembler::addSplit(int, int, HK_MOPP_SPLIT_DIRECTIONS, int, int)  macOS 0x100782e70

void FUN_100782e70(long param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  char cVar7;
  
  uVar2 = (undefined1)param_2;
  lVar6 = *(long *)(param_1 + 0x20);
  uVar1 = *(uint *)(lVar6 + 0x10);
  iVar5 = uVar1 - param_6;
  cVar7 = (char)param_4;
  if (param_4 < 3) {
    iVar4 = uVar1 - param_5;
    if (((0xf8 < iVar5 || 0 < iVar4) && (iVar4 < 0x10000)) && (iVar5 < 0x10000)) {
      *(char *)(*(long *)(lVar6 + 0x18) + (long)(int)(~uVar1 + *(int *)(lVar6 + 0xc))) = (char)iVar5
      ;
      iVar3 = *(int *)(lVar6 + 0x10) + 1;
      *(int *)(lVar6 + 0x10) = iVar3;
      if (*(int *)(lVar6 + 0xc) <= iVar3) {
        FUN_10077caf0();
      }
      lVar6 = *(long *)(param_1 + 0x20);
      *(char *)(*(long *)(lVar6 + 0x18) +
               (long)((*(int *)(lVar6 + 0xc) + -1) - *(int *)(lVar6 + 0x10))) =
           (char)((uint)iVar5 >> 8);
      iVar5 = *(int *)(lVar6 + 0x10) + 1;
      *(int *)(lVar6 + 0x10) = iVar5;
      if (*(int *)(lVar6 + 0xc) <= iVar5) {
        FUN_10077caf0();
      }
      lVar6 = *(long *)(param_1 + 0x20);
      *(char *)(*(long *)(lVar6 + 0x18) +
               (long)((*(int *)(lVar6 + 0xc) + -1) - *(int *)(lVar6 + 0x10))) = (char)iVar4;
      iVar5 = *(int *)(lVar6 + 0x10) + 1;
      *(int *)(lVar6 + 0x10) = iVar5;
      if (*(int *)(lVar6 + 0xc) <= iVar5) {
        FUN_10077caf0();
      }
      lVar6 = *(long *)(param_1 + 0x20);
      *(char *)(*(long *)(lVar6 + 0x18) +
               (long)((*(int *)(lVar6 + 0xc) + -1) - *(int *)(lVar6 + 0x10))) =
           (char)((uint)iVar4 >> 8);
      iVar5 = *(int *)(lVar6 + 0x10) + 1;
      *(int *)(lVar6 + 0x10) = iVar5;
      if (*(int *)(lVar6 + 0xc) <= iVar5) {
        FUN_10077caf0();
      }
      lVar6 = *(long *)(param_1 + 0x20);
      *(undefined1 *)
       (*(long *)(lVar6 + 0x18) + (long)((*(int *)(lVar6 + 0xc) + -1) - *(int *)(lVar6 + 0x10))) =
           uVar2;
      iVar5 = *(int *)(lVar6 + 0x10) + 1;
      *(int *)(lVar6 + 0x10) = iVar5;
      if (*(int *)(lVar6 + 0xc) <= iVar5) {
        FUN_10077caf0();
      }
      lVar6 = *(long *)(param_1 + 0x20);
      *(char *)(*(long *)(lVar6 + 0x18) +
               (long)((*(int *)(lVar6 + 0xc) + -1) - *(int *)(lVar6 + 0x10))) = (char)param_3;
      iVar5 = *(int *)(lVar6 + 0x10) + 1;
      *(int *)(lVar6 + 0x10) = iVar5;
      if (*(int *)(lVar6 + 0xc) <= iVar5) {
        FUN_10077caf0();
      }
      lVar6 = *(long *)(param_1 + 0x20);
      cVar7 = cVar7 + '#';
      goto LAB_10078311b;
    }
    if (param_3 - param_2 == 1) {
      if (0xfb < iVar5) {
        FUN_100783160(param_1,param_6);
        param_6 = *(int *)(*(long *)(param_1 + 0x20) + 0x10);
      }
      FUN_100783160(param_1,param_5);
      lVar6 = *(long *)(param_1 + 0x20);
      *(char *)(*(long *)(lVar6 + 0x18) +
               (long)(int)(~*(uint *)(lVar6 + 0x10) + *(int *)(lVar6 + 0xc))) =
           (char)*(uint *)(lVar6 + 0x10) - (char)param_6;
      iVar5 = *(int *)(lVar6 + 0x10) + 1;
      *(int *)(lVar6 + 0x10) = iVar5;
      if (*(int *)(lVar6 + 0xc) <= iVar5) {
        FUN_10077caf0();
      }
      lVar6 = *(long *)(param_1 + 0x20);
      *(undefined1 *)
       (*(long *)(lVar6 + 0x18) + (long)((*(int *)(lVar6 + 0xc) + -1) - *(int *)(lVar6 + 0x10))) =
           uVar2;
      iVar5 = *(int *)(lVar6 + 0x10) + 1;
      *(int *)(lVar6 + 0x10) = iVar5;
      if (*(int *)(lVar6 + 0xc) <= iVar5) {
        FUN_10077caf0();
      }
      lVar6 = *(long *)(param_1 + 0x20);
      cVar7 = cVar7 + ' ';
      goto LAB_10078311b;
    }
  }
  if (0xfb < iVar5) {
    FUN_100783160(param_1,param_6);
    param_6 = *(int *)(*(long *)(param_1 + 0x20) + 0x10);
  }
  FUN_100783160(param_1,param_5);
  lVar6 = *(long *)(param_1 + 0x20);
  *(char *)(*(long *)(lVar6 + 0x18) + (long)(int)(~*(uint *)(lVar6 + 0x10) + *(int *)(lVar6 + 0xc)))
       = (char)*(uint *)(lVar6 + 0x10) - (char)param_6;
  iVar5 = *(int *)(lVar6 + 0x10) + 1;
  *(int *)(lVar6 + 0x10) = iVar5;
  if (*(int *)(lVar6 + 0xc) <= iVar5) {
    FUN_10077caf0();
  }
  lVar6 = *(long *)(param_1 + 0x20);
  *(undefined1 *)
   (*(long *)(lVar6 + 0x18) + (long)((*(int *)(lVar6 + 0xc) + -1) - *(int *)(lVar6 + 0x10))) = uVar2
  ;
  iVar5 = *(int *)(lVar6 + 0x10) + 1;
  *(int *)(lVar6 + 0x10) = iVar5;
  if (*(int *)(lVar6 + 0xc) <= iVar5) {
    FUN_10077caf0();
  }
  lVar6 = *(long *)(param_1 + 0x20);
  *(char *)(*(long *)(lVar6 + 0x18) + (long)((*(int *)(lVar6 + 0xc) + -1) - *(int *)(lVar6 + 0x10)))
       = (char)param_3;
  iVar5 = *(int *)(lVar6 + 0x10) + 1;
  *(int *)(lVar6 + 0x10) = iVar5;
  if (*(int *)(lVar6 + 0xc) <= iVar5) {
    FUN_10077caf0();
  }
  lVar6 = *(long *)(param_1 + 0x20);
  cVar7 = cVar7 + '\x10';
LAB_10078311b:
  *(char *)(*(long *)(lVar6 + 0x18) + (long)((*(int *)(lVar6 + 0xc) + -1) - *(int *)(lVar6 + 0x10)))
       = cVar7;
  iVar5 = *(int *)(lVar6 + 0x10) + 1;
  *(int *)(lVar6 + 0x10) = iVar5;
  if (iVar5 < *(int *)(lVar6 + 0xc)) {
    return;
  }
  FUN_10077caf0();
  return;
}

