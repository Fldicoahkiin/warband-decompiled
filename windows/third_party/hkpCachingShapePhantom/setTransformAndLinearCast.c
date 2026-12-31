// hkpCachingShapePhantom::setTransformAndLinearCast(hkTransformf const&, hkpLinearCastInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  Windows 0x6c1230

void __thiscall FUN_006c1230(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_3 == 0) {
    param_3 = *(int *)(*(int *)(param_1 + 8) + 0x74);
  }
  iVar1 = *(int *)(param_1 + 0x154) + -1;
  if (-1 < iVar1) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x150) + iVar1 * 8) + 0xc))
                (param_1 + 0x10,*(undefined4 *)(*(int *)(param_1 + 0x150) + iVar1 * 8 + 4),param_3,
                 param_2);
      if (*(char *)(param_2 + 4) != '\0') {
        return;
      }
      iVar1 = iVar1 + -1;
    } while (-1 < iVar1);
  }
  return;
}

