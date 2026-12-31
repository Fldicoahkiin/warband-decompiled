// FUN_10074a1e0  macOS 0x10074a1e0

uint FUN_10074a1e0(long param_1,uint param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  lVar4 = *(long *)(param_1 + 0xb0);
  while( true ) {
    uVar5 = param_2 >> 8;
    uVar7 = param_2 >> 1 & 0x7f;
    uVar8 = *(uint *)(*(long *)(param_1 + 0xa0) + 0x50 + (ulong)uVar5 * 0x60);
    uVar9 = (param_2 & 1) + 1;
    lVar6 = (long)(int)((uVar8 >> 8) + uVar7);
    cVar1 = *(char *)(lVar4 + 1 + lVar6 * 4);
    cVar2 = *(char *)(lVar4 + 2 + lVar6 * 4);
    cVar3 = *(char *)(lVar4 + 3 + lVar6 * 4);
    if (cVar3 == cVar2) {
      lVar6 = (ulong)(cVar2 == cVar1) * 2 + 1;
    }
    else {
      lVar6 = (ulong)(cVar3 != -0x53 ||
                     (cVar2 != -0x22 || (cVar1 != -0x53 || *(char *)(lVar4 + lVar6 * 4) != -0x22)))
              * 2;
    }
    if (*(int *)((long)&PTR___mh_execute_header_100af1c10 + lVar6 * 4) + -1 <= (int)(param_2 & 1)) {
      uVar7 = uVar7 + 1;
      uVar9 = 0;
      if ((uVar8 & 0xff) <= uVar7) {
        uVar5 = uVar5 + 1;
        uVar7 = 0;
        uVar9 = 0;
        if (*(int *)(param_1 + 0xa8) <= (int)uVar5) {
          return 0xffffffff;
        }
      }
    }
    uVar8 = uVar7 * 2 | uVar5 << 8;
    param_2 = uVar8 | uVar9;
    if (param_2 == 0xffffffff) {
      return 0xffffffff;
    }
    lVar6 = (ulong)(param_2 >> 1 & 0x7f) +
            (ulong)(*(uint *)(*(long *)(param_1 + 0xa0) + 0x50 + (ulong)(uVar8 >> 8) * 0x60) >> 8);
    cVar1 = *(char *)(lVar4 + 2 + lVar6 * 4);
    cVar2 = *(char *)(lVar4 + 3 + lVar6 * 4);
    if (cVar2 == cVar1) {
      return param_2;
    }
    if (*(char *)(lVar4 + lVar6 * 4) != -0x22) break;
    if (*(char *)(lVar4 + 1 + lVar6 * 4) != -0x53) {
      return param_2;
    }
    if (cVar1 != -0x22) {
      return param_2;
    }
    if (cVar2 != -0x53) {
      return param_2;
    }
  }
  return param_2;
}

