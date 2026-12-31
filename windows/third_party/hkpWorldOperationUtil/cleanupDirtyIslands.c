// hkpWorldOperationUtil::cleanupDirtyIslands(hkpWorld*)  Windows 0x6c7800

void FUN_006c7800(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *extraout_ECX;
  
  iVar2 = *(int *)(param_1 + 0x44);
  if (iVar2 == 0) {
    return;
  }
  if (1 < iVar2) {
    FUN_0071f890(*(undefined4 *)(param_1 + 0x40),0,iVar2 + -1,FUN_006c61e0);
  }
  iVar4 = 0;
  iVar2 = *(int *)(param_1 + 0x44);
  if (0 < iVar2) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x40) + iVar4 * 4);
      if (iVar2 != 0) {
        *(short *)(iVar2 + 0x22) = (short)iVar4;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x44));
    iVar2 = *(int *)(param_1 + 0x44);
  }
  do {
    if (iVar2 == 0) {
      FUN_006a4e40();
      return;
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x40) + -4 + *(int *)(param_1 + 0x44) * 4);
    iVar4 = -1;
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + -1;
    if (iVar2 != 0) {
      piVar9 = (int *)0xffff;
      *(undefined2 *)(iVar2 + 0x22) = 0xffff;
      if ((*(byte *)(iVar2 + 0x25) & 0x30) != 0) {
        iVar8 = *(int *)(iVar2 + 0x3c);
        puVar1 = (undefined4 *)(iVar2 + 0x38);
        iVar5 = 0;
        if (0 < iVar8) {
          piVar9 = (int *)*puVar1;
          iVar6 = iVar5;
          do {
            if (*piVar9 == 0) {
              iVar5 = iVar6 + 1;
              iVar4 = iVar6;
              break;
            }
            iVar5 = iVar6 + 1;
            piVar9 = piVar9 + 1;
            iVar6 = iVar5;
          } while (iVar5 < iVar8);
        }
        if (iVar5 < iVar8) {
          do {
            piVar9 = (int *)*puVar1;
            if (piVar9[iVar5] != 0) {
              piVar9[iVar4] = piVar9[iVar5];
              iVar4 = iVar4 + 1;
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < *(int *)(iVar2 + 0x3c));
        }
        if (iVar4 != -1) {
          uVar7 = *(uint *)(iVar2 + 0x40) & 0x3fffffff;
          if ((int)uVar7 < iVar4) {
            iVar8 = uVar7 * 2;
            if (iVar8 <= iVar4) {
              iVar8 = iVar4;
            }
            FUN_00645390(puVar1,iVar8,4);
            piVar9 = extraout_ECX;
          }
          *(int *)(iVar2 + 0x3c) = iVar4;
        }
        *(byte *)(iVar2 + 0x25) = *(byte *)(iVar2 + 0x25) & 0xcf;
      }
      bVar3 = *(byte *)(iVar2 + 0x26) >> 2 & 3;
      uVar7 = CONCAT31((int3)((uint)piVar9 >> 8),*(byte *)(iVar2 + 0x26)) & 0xffffff03;
      if (bVar3 != (byte)uVar7) {
        if (bVar3 == 0) {
          FUN_006c6cc0(param_1,iVar2);
        }
        else {
          FUN_006c6ac0(param_1,iVar2,CONCAT31((int3)(uVar7 >> 8),1));
        }
      }
    }
    iVar2 = *(int *)(param_1 + 0x44);
  } while( true );
}

