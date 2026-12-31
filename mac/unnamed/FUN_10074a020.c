// FUN_10074a020  macOS 0x10074a020

uint FUN_10074a020(long param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  iVar4 = *(int *)(param_1 + 0xa8);
  uVar9 = -(uint)(iVar4 == 0);
  if (iVar4 != 0) {
    lVar6 = *(long *)(param_1 + 0xb0);
    do {
      uVar11 = uVar9 >> 8;
      uVar8 = uVar9 >> 1 & 0x7f;
      uVar5 = *(uint *)(*(long *)(param_1 + 0xa0) + 0x50 + (ulong)uVar11 * 0x60);
      uVar10 = uVar5 >> 8;
      lVar7 = (ulong)uVar8 + (ulong)uVar10;
      cVar1 = *(char *)(lVar6 + 2 + lVar7 * 4);
      cVar2 = *(char *)(lVar6 + 3 + lVar7 * 4);
      if (cVar2 == cVar1) {
        return uVar9;
      }
      if (*(char *)(lVar6 + lVar7 * 4) != -0x22) {
        return uVar9;
      }
      if (*(char *)(lVar6 + 1 + lVar7 * 4) != -0x53) {
        return uVar9;
      }
      if (cVar1 != -0x22) {
        return uVar9;
      }
      if (cVar2 != -0x53) {
        return uVar9;
      }
      uVar12 = (uVar9 & 1) + 1;
      lVar7 = (long)(int)(uVar10 + uVar8);
      cVar1 = *(char *)(lVar6 + 1 + lVar7 * 4);
      cVar2 = *(char *)(lVar6 + 2 + lVar7 * 4);
      cVar3 = *(char *)(lVar6 + 3 + lVar7 * 4);
      if (cVar3 == cVar2) {
        lVar7 = (ulong)(cVar2 == cVar1) * 2 + 1;
      }
      else {
        lVar7 = (ulong)(cVar3 != -0x53 ||
                       (cVar2 != -0x22 || (cVar1 != -0x53 || *(char *)(lVar6 + lVar7 * 4) != -0x22))
                       ) * 2;
      }
      if (*(int *)((long)&PTR___mh_execute_header_100af1c10 + lVar7 * 4) + -1 <= (int)(uVar9 & 1)) {
        uVar8 = uVar8 + 1;
        uVar12 = 0;
        if ((uVar5 & 0xff) <= uVar8) {
          uVar11 = uVar11 + 1;
          uVar8 = 0;
          uVar12 = 0;
          if (iVar4 <= (int)uVar11) {
            return 0xffffffff;
          }
        }
      }
      uVar9 = uVar8 * 2 | uVar11 << 8 | uVar12;
    } while (uVar9 != 0xffffffff);
  }
  return 0xffffffff;
}

