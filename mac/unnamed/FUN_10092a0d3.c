// FUN_10092a0d3  macOS 0x10092a0d3

void FUN_10092a0d3(long param_1,long param_2,int *param_3,int *param_4)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  *param_4 = 0;
  uVar3 = *(uint *)(param_1 + 0x14);
  if (((int)uVar3 < 1) || (*param_3 < 1)) {
    return;
  }
  iVar7 = 0;
  uVar9 = 0;
  uVar10 = uVar3;
  while (uVar9 < uVar10) {
    lVar4 = *(long *)(param_1 + 8);
    bVar2 = *(byte *)(lVar4 + (ulong)uVar9);
    uVar8 = (uint)(char)bVar2;
    if ((byte)(bVar2 + 0x10) < 5) {
      uVar1 = uVar9 + 3;
      iVar6 = 1;
      if ((int)uVar1 < (int)uVar3) {
        if (((uVar9 + 1 < uVar10) && (uVar9 + 2 < uVar10)) && (uVar1 < uVar10)) {
          uVar8 = *(byte *)(lVar4 + (ulong)uVar1) & 0x3f |
                  (*(byte *)(lVar4 + (ulong)(uVar9 + 2)) & 0x3f) << 6 |
                  (uVar8 & 7) << 0x12 | (*(byte *)(lVar4 + (ulong)(uVar9 + 1)) & 0x3f) << 0xc;
          iVar5 = 4;
          goto LAB_10092a24e;
        }
        break;
      }
    }
    else if ((bVar2 & 0xf0) == 0xe0) {
      uVar1 = uVar9 + 2;
      iVar6 = 1;
      if ((int)uVar1 < (int)uVar3) {
        if ((uVar9 + 1 < uVar10) && (uVar1 < uVar10)) {
          uVar8 = (uVar8 & 0xf) << 0xc | (*(byte *)(lVar4 + (ulong)(uVar9 + 1)) & 0x3f) << 6 |
                  *(byte *)(lVar4 + (ulong)uVar1) & 0x3f;
          iVar5 = 3;
          goto LAB_10092a24e;
        }
        break;
      }
    }
    else if ((byte)(bVar2 + 0x3e) < 0x1e) {
      uVar1 = uVar9 + 1;
      iVar6 = 1;
      if ((int)uVar1 < (int)uVar3) {
        if (uVar10 <= uVar1) break;
        uVar8 = (uVar8 & 0x1f) << 6 | *(byte *)(lVar4 + (ulong)uVar1) & 0x3f;
        iVar5 = 2;
LAB_10092a24e:
        iVar6 = iVar5;
        *(uint *)(param_2 + (long)iVar7 * 4) = uVar8;
        iVar7 = *param_4 + 1;
        *param_4 = iVar7;
      }
    }
    else {
      iVar6 = 1;
      iVar5 = 1;
      if (-1 < (char)bVar2) goto LAB_10092a24e;
    }
    uVar9 = uVar9 + iVar6;
    if ((int)uVar3 <= (int)uVar9) {
      return;
    }
    if (*param_3 <= iVar7) {
      return;
    }
    uVar10 = *(uint *)(param_1 + 0x14);
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xcc,"i<str_length");
}

