// hkpExtendedMeshShapeBreakableMaterial::createInverseMapping(hkcdShape const*)  macOS 0x1007a9cc0

void FUN_1007a9cc0(long param_1,long param_2)

{
  ushort uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  byte *pbVar8;
  long lVar9;
  long lVar10;
  
  FUN_1007c6620();
  if (*(char *)(param_2 + 0xc) == '\t') {
    param_2 = *(long *)(param_2 + 0x58);
  }
  lVar3 = *(long *)(param_1 + 0x30);
  lVar10 = (long)*(int *)(lVar3 + 0x18);
  if (0 < lVar10) {
    lVar4 = *(long *)(lVar3 + 0x20);
    do {
      lVar5 = *(long *)(lVar3 + 0x10);
      uVar1 = *(ushort *)(lVar5 + -2 + lVar10 * 4);
      if (uVar1 != 0) {
        uVar6 = (uint)uVar1;
        do {
          uVar6 = uVar6 - 1;
          lVar9 = (long)(int)(*(ushort *)(lVar5 + -4 + lVar10 * 4) + uVar6);
          uVar2 = *(uint *)(lVar4 + lVar9 * 4);
          lVar7 = (long)(int)((uVar2 & 0x7fffffff) >>
                             (0x20U - (char)*(undefined4 *)(param_2 + 0xe8) & 0x1f));
          if ((int)uVar2 < 0) {
            pbVar8 = (byte *)(lVar7 * 0x50 + *(long *)(param_2 + 0x100));
          }
          else {
            pbVar8 = (byte *)(lVar7 * 0x90 + *(long *)(param_2 + 0xf0));
          }
          if ((*pbVar8 & 1) == 0) {
            pbVar8 = pbVar8 + 0x20;
          }
          else {
            pbVar8 = pbVar8 + 0x28;
          }
          *(uint *)(lVar4 + lVar9 * 4) = uVar2 | *(int *)pbVar8 - 1U;
        } while (0 < (int)uVar6);
      }
      lVar10 = lVar10 + -1;
    } while (0 < (int)lVar10);
  }
  return;
}

