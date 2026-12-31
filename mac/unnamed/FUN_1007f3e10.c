// FUN_1007f3e10  macOS 0x1007f3e10

void FUN_1007f3e10(long param_1,long param_2,ushort *param_3,int param_4)

{
  long *plVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  
  uVar6 = (uint)*(byte *)((long)param_3 + 1);
  if (0 < *(int *)(param_1 + 0x84)) {
    lVar9 = 0;
    do {
      if (*(byte *)((long)param_3 + 1) == *(byte *)(param_1 + 0x74 + lVar9 * 8)) {
        if ((char)*param_3 == *(char *)(param_1 + 0x78 + lVar9 * 8)) {
          uVar6 = (uint)*(byte *)(param_1 + 0x79 + lVar9 * 8);
          goto LAB_1007f3e75;
        }
        uVar6 = (uint)(*param_3 >> 8);
      }
      lVar9 = lVar9 + 1;
    } while ((int)lVar9 < *(int *)(param_1 + 0x84));
  }
  uVar6 = uVar6 + *(int *)(param_1 + 0x6c);
LAB_1007f3e75:
  lVar9 = (long)(int)uVar6;
  plVar1 = (long *)(param_2 + 0x38 + lVar9 * 0x18);
  piVar2 = (int *)(param_2 + 0x4c + lVar9 * 0x18);
  iVar8 = *(int *)(param_2 + 0x4c + lVar9 * 0x18);
  piVar3 = (int *)(param_2 + 0x40 + lVar9 * 0x18);
  iVar7 = *(int *)(param_2 + 0x40 + lVar9 * 0x18);
  if (param_4 == 0) {
    if (iVar7 <= iVar8) {
      FUN_1007f4780(plVar1);
    }
    piVar4 = (int *)(param_2 + 0x44 + lVar9 * 0x18);
    iVar8 = *(int *)(param_2 + 0x44 + lVar9 * 0x18);
    if (iVar8 == 0) {
      iVar8 = *piVar3;
      *piVar4 = iVar8;
    }
    iVar8 = iVar8 + -1;
    *piVar4 = iVar8;
  }
  else {
    if (iVar7 <= iVar8) {
      FUN_1007f4780(plVar1);
      iVar7 = *piVar3;
    }
    piVar3 = (int *)(param_2 + 0x48 + lVar9 * 0x18);
    iVar8 = *(int *)(param_2 + 0x48 + lVar9 * 0x18);
    if (iVar8 == iVar7) {
      *piVar3 = 0;
      iVar8 = 0;
    }
    *piVar3 = iVar8 + 1;
  }
  _memcpy((void *)((long)iVar8 * 0x100 + *plVar1),param_3,0xf8);
  *piVar2 = *piVar2 + 1;
  if (((int)uVar6 < *(int *)(param_1 + 0xe8)) &&
     (sVar5 = *(short *)(param_2 + 0x2a + lVar9 * 2), sVar5 != 0)) {
    *(short *)(param_2 + 0x2a + lVar9 * 2) = sVar5 + -1;
    thunk_FUN_1008162a0(*(undefined8 *)(param_1 + 0xc0 + lVar9 * 8),1);
    return;
  }
  FUN_1007f3d40(param_1,param_2);
  return;
}

