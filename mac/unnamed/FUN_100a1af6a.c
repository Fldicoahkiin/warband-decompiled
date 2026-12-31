// FUN_100a1af6a  macOS 0x100a1af6a

byte FUN_100a1af6a(long *param_1,uint param_2)

{
  long *plVar1;
  char cVar2;
  byte bVar3;
  long lVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  
  if ((*(byte *)((long)param_1 + 0x1c4) & 3) != 0) {
    return 0;
  }
  if ((param_2 & 7) == 0) {
    lVar4 = param_1[0x76];
    iVar5 = (int)((ulong)(param_1[0x77] - lVar4) >> 3);
    if (0 < iVar5) {
      lVar7 = (long)iVar5;
      bVar3 = 0;
      while( true ) {
        lVar4 = *(long *)(lVar4 + -8 + lVar7 * 8);
        if (((*(byte *)(lVar4 + 0x1c4) & 3) == 0) &&
           (cVar2 = (**(code **)(*param_1 + 0x200))(param_1,lVar4,&DAT_10383a180), cVar2 != '\0')) {
          plVar6 = *(long **)(param_1[0x76] + -8 + lVar7 * 8);
          bVar3 = (**(code **)(*plVar6 + 0x158))(plVar6,param_2);
        }
        if ((lVar7 < 2) || ((bVar3 & 1) != 0)) break;
        lVar7 = lVar7 + -1;
        lVar4 = param_1[0x76];
      }
      goto LAB_100a1b0be;
    }
  }
  else {
    plVar6 = (long *)param_1[0x76];
    if (plVar6 != (long *)param_1[0x77]) {
      do {
        if ((*(byte *)(*plVar6 + 0x1c4) & 3) == 0) {
          cVar2 = (**(code **)(*param_1 + 0x200))(param_1,*plVar6,&DAT_10383a180);
          plVar1 = (long *)*plVar6;
          if (((param_2 & 4) == 0) && (cVar2 != '\0')) {
            if (*(char *)((long)plVar1 + 0x222) == '\0') {
              (**(code **)(*plVar1 + 0x158))(plVar1,2);
              *(undefined1 *)(*plVar6 + 0x222) = 1;
            }
            else {
              (**(code **)(*plVar1 + 0x158))(plVar1,1);
            }
          }
          else if (*(char *)((long)plVar1 + 0x222) != '\0') {
            (**(code **)(*plVar1 + 0x158))(plVar1,4);
            *(undefined1 *)(*plVar6 + 0x222) = 0;
          }
        }
        plVar6 = plVar6 + 1;
      } while (plVar6 != (long *)param_1[0x77]);
    }
  }
  bVar3 = 0;
LAB_100a1b0be:
  FUN_100a1a20e(param_1,param_2);
  return bVar3 & 1;
}

