// FUN_012a3f30  Linux 0x12a3f30

int FUN_012a3f30(long *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  
  lVar1 = *param_1;
  lVar4 = *(long *)(lVar1 + 0x28 + param_2 * 0x40);
  if ((int)lVar4 == 0) {
    return 1;
  }
  iVar3 = 0;
  do {
    lVar7 = lVar4 * 0x40 + lVar1;
    lVar6 = *(long *)(lVar7 + 0x28);
    iVar5 = (int)lVar6;
    if (iVar5 == 0) {
      lVar6 = *(long *)(lVar7 + 0x20);
      while( true ) {
        lVar7 = lVar6;
        lVar2 = param_2;
        if ((param_2 == lVar7) || (lVar2 = lVar7, *(long *)(lVar1 + 0x30 + lVar7 * 0x40) != lVar4))
        break;
        lVar6 = *(long *)(lVar1 + 0x20 + lVar7 * 0x40);
        lVar4 = lVar7;
      }
      lVar7 = lVar4;
      if (((lVar2 == 0) || (lVar7 = *(long *)(lVar1 + 0x30 + lVar2 * 0x40), lVar7 == lVar4)) &&
         (lVar6 = 0, param_2 == lVar2)) goto LAB_012a3f5f;
      iVar3 = iVar3 + 1;
      lVar4 = lVar7;
    }
    else {
LAB_012a3f5f:
      iVar3 = iVar3 + (uint)(iVar5 == 0);
      lVar4 = lVar6;
    }
    if (lVar4 == 0) {
      return iVar3;
    }
  } while( true );
}

