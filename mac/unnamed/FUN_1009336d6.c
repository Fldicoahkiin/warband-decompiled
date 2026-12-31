// FUN_1009336d6  macOS 0x1009336d6

void FUN_1009336d6(undefined8 param_1,long param_2,long param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  char cVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  int local_34;
  
  local_34 = 0;
  if (0 < *(int *)(param_2 + 0xc0)) {
    do {
      lVar4 = (long)local_34;
      iVar6 = local_34;
      if (*(long *)(param_2 + 0x50 + lVar4 * 0x18) != *(long *)(param_2 + 0x48 + lVar4 * 0x18)) {
        uVar5 = 0;
        do {
          lVar4 = *(long *)(*(long *)(param_2 + 0x48 + lVar4 * 0x18) + uVar5 * 8);
          lVar1 = *(long *)(param_3 + 0x98);
          lVar2 = *(long *)(param_3 + 0xa0);
          lVar7 = -0x100000000;
          uVar8 = 0;
          do {
            if ((ulong)(lVar2 - lVar1 >> 3) <= uVar8) goto LAB_1009337ae;
            cVar3 = FUN_100ab18fe(*(undefined8 *)(lVar1 + uVar8 * 8),*(long *)(lVar4 + 0xb0) + 8);
            uVar8 = uVar8 + 1;
            lVar7 = lVar7 + 0x100000000;
          } while (cVar3 == '\0');
          FUN_100933a4a(param_1,lVar4,*(undefined8 *)(lVar1 + (lVar7 >> 0x1d)),&local_34,param_4);
          iVar6 = local_34;
LAB_1009337ae:
          uVar5 = uVar5 + 1;
          lVar4 = (long)iVar6;
        } while (uVar5 < (ulong)(*(long *)(param_2 + 0x50 + lVar4 * 0x18) -
                                 *(long *)(param_2 + 0x48 + lVar4 * 0x18) >> 3));
      }
      local_34 = iVar6 + 1;
    } while (local_34 < *(int *)(param_2 + 0xc0));
  }
  return;
}

