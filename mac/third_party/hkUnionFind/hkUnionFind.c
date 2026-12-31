// hkUnionFind::hkUnionFind(hkFixedArray<int>&, int)  macOS 0x1007fbbc0

void FUN_1007fbbc0(undefined8 *param_1,undefined8 *param_2,int param_3)

{
  long lVar1;
  
  *param_1 = param_2;
  *(undefined4 *)((long)param_1 + 0x14) = 0;
  *(int *)(param_1 + 1) = param_3;
  if (0 < param_3) {
    *(undefined4 *)*param_2 = 0xffffffff;
    lVar1 = 1;
    if (1 < *(int *)(param_1 + 1)) {
      do {
        *(undefined4 *)(*(long *)*param_1 + lVar1 * 4) = 0xffffffff;
        lVar1 = lVar1 + 1;
      } while ((int)lVar1 < *(int *)(param_1 + 1));
    }
  }
  *(undefined8 *)((long)param_1 + 0xc) = 0xffffffff00000001;
  return;
}

