// hkpMoppDefaultAssembler::initTopDown(hkpMoppTreeNode*, hkpMoppAssemblerNodeInfo const&, hkpMoppAssemblerNodeInfo&, hkpMoppAssemblerRescaleCommand&)  macOS 0x100780f30

void FUN_100780f30(undefined8 param_1,long param_2,long param_3,long param_4,undefined1 *param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  
  if (*(char *)(param_2 + 0x3e) == '\x01') {
    iVar3 = *(int *)(param_4 + 8) + -8;
    if (iVar3 < 0) {
      iVar3 = 0;
    }
    iVar3 = *(int *)(param_3 + 0x24) - iVar3;
    *param_5 = 0;
    if (0 < iVar3) {
      iVar6 = 4;
      if (iVar3 < 5) {
        iVar6 = iVar3;
      }
      do {
        *(int *)(param_4 + 0x24) = *(int *)(param_3 + 0x24) - iVar6;
        lVar5 = 0;
        while( true ) {
          iVar3 = *(int *)(param_3 + 0x28 + lVar5 * 4);
          iVar2 = *(int *)(param_4 + 0xc + lVar5 * 8) - iVar3 >> (*(byte *)(param_3 + 0x24) & 0x1f);
          *(int *)(param_4 + 0x28 + lVar5 * 4) =
               (iVar2 << (*(byte *)(param_3 + 0x24) & 0x1f)) + iVar3;
          *(int *)(param_5 + lVar5 * 4 + 8) = iVar2;
          if (0xfe < *(int *)(param_4 + 0x10 + lVar5 * 8) - *(int *)(param_4 + 0x28 + lVar5 * 4) >>
                     (*(byte *)(param_4 + 0x24) & 0x1f)) break;
          lVar5 = lVar5 + 1;
          if (2 < (int)lVar5) {
            *(int *)(param_5 + 4) = iVar6;
            *param_5 = 1;
            goto LAB_100780fe8;
          }
        }
        iVar6 = iVar6 + -1;
      } while( true );
    }
    *(undefined4 *)(param_4 + 0x24) = *(undefined4 *)(param_3 + 0x24);
    *(undefined4 *)(param_4 + 0x28) = *(undefined4 *)(param_3 + 0x28);
    *(undefined4 *)(param_4 + 0x2c) = *(undefined4 *)(param_3 + 0x2c);
    *(undefined4 *)(param_4 + 0x30) = *(undefined4 *)(param_3 + 0x30);
  }
LAB_100780fe8:
  *(undefined4 *)(param_4 + 0x34) = *(undefined4 *)(param_3 + 0x34);
  uVar1 = *(uint *)(param_4 + 0x38);
  uVar4 = (*(int *)(param_2 + 0x28) - *(int *)(param_3 + 0x34)) + uVar1;
  if (((0x1f < uVar4) && ((2 < uVar1 || (0xff < uVar4)))) &&
     (((uVar1 < 0x20 && (0x1f < *(uint *)(param_3 + 0x38))) ||
      (((uVar1 < 0x100 && (0xff < *(uint *)(param_3 + 0x38))) ||
       ((uVar1 < 0x10000 && (0xffff < *(uint *)(param_3 + 0x38))))))))) {
    *(int *)(param_4 + 0x34) = *(int *)(param_2 + 0x28);
  }
  return;
}

