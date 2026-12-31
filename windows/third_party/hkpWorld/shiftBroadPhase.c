// hkpWorld::shiftBroadPhase(hkVector4f const&, hkVector4f&, hkpWorld::CachedAabbUpdate)  Windows 0x6a8d40

void __thiscall FUN_006a8d40(int param_1,undefined4 param_2,float *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int unaff_ESI;
  undefined4 unaff_EDI;
  int iVar4;
  int *piVar5;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  piVar5 = &local_c;
  iVar3 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0x80000000;
  (**(code **)(**(int **)(param_1 + 0x54) + 0x54))(param_2,param_3,piVar5);
  (**(code **)(**(int **)(param_1 + 0x54) + 0x58))
            (*(int *)(param_1 + 0x74) + 0x20,*(int *)(param_1 + 0x74) + 0x30);
  *(float *)(param_1 + 0x300) = *param_3 + *(float *)(param_1 + 0x300);
  *(float *)(param_1 + 0x304) = *(float *)(param_1 + 0x304) + param_3[1];
  *(float *)(param_1 + 0x308) = *(float *)(param_1 + 0x308) + param_3[2];
  *(float *)(param_1 + 0x30c) = *(float *)(param_1 + 0x30c) + param_3[3];
  *(float *)(param_1 + 0x310) = *(float *)(param_1 + 0x310) + *param_3;
  *(float *)(param_1 + 0x314) = *(float *)(param_1 + 0x314) + param_3[1];
  *(float *)(param_1 + 0x318) = *(float *)(param_1 + 0x318) + param_3[2];
  *(float *)(param_1 + 0x31c) = *(float *)(param_1 + 0x31c) + param_3[3];
  *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
  if (*(int *)(param_1 + 0x78) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x78) + 8;
  }
  FUN_0077acc0(piVar5,unaff_EDI,iVar2);
  local_c = *(int *)(param_1 + 0x1ac) + 0x18;
  do {
    piVar1 = *(int **)(local_c + iVar3 * 4);
    iVar2 = (**(code **)(*piVar1 + 0x14))();
    if (iVar2 == 0) {
      piVar1[0x28] = (int)(*param_3 + (float)piVar1[0x28]);
      piVar1[0x29] = (int)((float)piVar1[0x29] + param_3[1]);
      piVar1[0x2a] = (int)(param_3[2] + (float)piVar1[0x2a]);
      piVar1[0x2b] = (int)((float)piVar1[0x2b] + param_3[3]);
      piVar1[0x2c] = (int)(*param_3 + (float)piVar1[0x2c]);
      piVar1[0x2d] = (int)(param_3[1] + (float)piVar1[0x2d]);
      piVar1[0x2e] = (int)(param_3[2] + (float)piVar1[0x2e]);
      piVar1[0x2f] = (int)(param_3[3] + (float)piVar1[0x2f]);
    }
    else if (iVar2 - 1U < 2) {
      piVar1[0x34] = (int)((float)piVar1[0x34] + *param_3);
      piVar1[0x35] = (int)((float)piVar1[0x35] + param_3[1]);
      piVar1[0x36] = (int)((float)piVar1[0x36] + param_3[2]);
      piVar1[0x37] = (int)(param_3[3] + (float)piVar1[0x37]);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 6);
  if (local_8 == 0) {
    iVar3 = *(int *)(param_1 + 0x20);
    iVar2 = 0;
    if (0 < *(int *)(iVar3 + 0x4c)) {
      do {
        FUN_006a3780();
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(iVar3 + 0x4c));
    }
    iVar3 = 0;
    if (0 < *(int *)(param_1 + 0x38)) {
      do {
        iVar2 = *(int *)(*(int *)(param_1 + 0x34) + iVar3 * 4);
        iVar4 = 0;
        if (0 < *(int *)(iVar2 + 0x4c)) {
          do {
            FUN_006a3780();
            iVar4 = iVar4 + 1;
          } while (iVar4 < *(int *)(iVar2 + 0x4c));
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_1 + 0x38));
    }
    iVar3 = 0;
    if (0 < *(int *)(param_1 + 0x2c)) {
      do {
        iVar2 = *(int *)(*(int *)(param_1 + 0x28) + iVar3 * 4);
        iVar4 = 0;
        if (0 < *(int *)(iVar2 + 0x4c)) {
          do {
            FUN_006a3780();
            iVar4 = iVar4 + 1;
          } while (iVar4 < *(int *)(iVar2 + 0x4c));
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_1 + 0x2c));
    }
  }
  piVar1 = (int *)(param_1 + 0x90);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(param_1 + 0x98) == '\0')) {
    if (*(int *)(param_1 + 0x88) != 0) {
      FUN_006a4ef0();
    }
    if ((*(int *)(param_1 + 0xa0) == 1) && (*(int *)(param_1 + 0x8c) != 0)) {
      FUN_006a4f10();
    }
  }
  if (-1 < unaff_ESI) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(piVar5,unaff_ESI * 8,0x18);
  }
  return;
}

