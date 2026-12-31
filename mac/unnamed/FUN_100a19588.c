// FUN_100a19588  macOS 0x100a19588

uint FUN_100a19588(long param_1,int *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,uint *param_7)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  uint local_34;
  
  if ((int)*param_7 < 0) {
    uVar2 = FUN_100a198d8((int *)(param_1 + 0xd990));
    lVar5 = *(long *)(*(long *)(param_1 + 0xd9b0) + (ulong)(uVar2 >> 4) * 8);
    lVar4 = (ulong)(uVar2 & 0xf) * 0x2b8;
    (**(code **)(*(long *)(lVar5 + lVar4) + 0x10))(lVar5 + lVar4);
  }
  else {
    FUN_100a19820();
    uVar2 = *param_7;
  }
  uVar6 = (ulong)(uVar2 >> 4);
  plVar1 = (long *)(param_1 + 0xd9b0);
  lVar5 = (ulong)(uVar2 & 0xf) * 0x2b8;
  local_34 = uVar2;
  FUN_100a19940(param_1,*(long *)(*plVar1 + uVar6 * 8) + lVar5,param_2,param_3);
  iVar3 = *param_2;
  if (iVar3 - 6U < 5) {
    *(undefined4 *)(*(long *)(*plVar1 + uVar6 * 8) + 0x14 + lVar5) = 2;
    iVar3 = *param_2;
  }
  if (iVar3 == 1) {
    iVar3 = *(int *)(param_1 + 0xd990);
    uVar9 = 0;
    iVar10 = 0;
    do {
      uVar8 = 0;
      if (0 < iVar3) {
        uVar8 = 0;
        do {
          if (*(int *)(*(long *)(*plVar1 + (ulong)(uVar8 >> 4) * 8) + 8 +
                      (ulong)(uVar8 & 0xf) * 0x2b8) != 0) break;
          uVar8 = uVar8 + 1;
        } while ((int)uVar8 < iVar3);
      }
      iVar11 = iVar10;
      if ((int)uVar8 < iVar3) {
        do {
          lVar4 = *(long *)(*plVar1 + (ulong)(uVar8 >> 4) * 8);
          lVar7 = (ulong)(uVar8 & 0xf) * 0x2b8;
          if (*(int *)(lVar4 + 0x1b4 + lVar7) == 1) {
            iVar11 = iVar11 + (uint)(*(int *)(lVar4 + 600 + lVar7) == iVar11);
          }
          do {
            uVar8 = uVar8 + 1;
            if (iVar3 <= (int)uVar8) break;
          } while (*(int *)(*(long *)(*plVar1 + (ulong)(uVar8 >> 4) * 8) + 8 +
                           (ulong)(uVar8 & 0xf) * 0x2b8) == 0);
        } while ((int)uVar8 < iVar3);
      }
    } while ((iVar10 < iVar11) &&
            (bVar12 = uVar9 < 0x7f, uVar9 = uVar9 + 1, iVar10 = iVar11, bVar12));
    if (iVar11 < 0x80) {
      *(int *)(*(long *)(*plVar1 + uVar6 * 8) + 600 + lVar5) = iVar11;
    }
  }
  FUN_100a2da42(param_1,&local_34,1,param_6);
  return uVar2;
}

