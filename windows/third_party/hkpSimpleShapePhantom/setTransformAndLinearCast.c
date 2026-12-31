// hkpSimpleShapePhantom::setTransformAndLinearCast(hkTransformf const&, hkpLinearCastInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  Windows 0x6b0a70

void __thiscall FUN_006b0a70(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param_3 == (int *)0x0) {
    param_3 = *(int **)(*(int *)(param_1 + 8) + 0x74);
  }
  iVar3 = *(int *)(param_1 + 0x154) + -1;
  iVar1 = *param_3;
  if (-1 < iVar3) {
    do {
      piVar2 = *(int **)(*(int *)(param_1 + 0x150) + iVar3 * 4);
      (**(code **)(iVar1 + 0x9a4 +
                  (uint)*(byte *)((*(int *)(*(int *)(param_1 + 0x10) + 0xc) + 0xd) * 0x20 +
                                  *(int *)(*piVar2 + 0xc) + iVar1) * 0x14))
                ((int *)(param_1 + 0x10),piVar2,param_3,param_2);
      if (*(char *)(param_2 + 4) != '\0') {
        return;
      }
      iVar3 = iVar3 + -1;
    } while (-1 < iVar3);
  }
  return;
}

