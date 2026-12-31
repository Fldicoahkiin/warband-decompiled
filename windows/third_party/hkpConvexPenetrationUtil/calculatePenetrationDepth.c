// hkpConvexPenetrationUtil::calculatePenetrationDepth(hkpGskOut&)  Windows 0x733c50

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int __thiscall FUN_00733c50(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  float10 fVar4;
  int local_2ed4;
  float local_2ed0;
  float local_2ecc;
  float local_2ec8;
  float local_2ec4;
  undefined1 local_2ec0 [8];
  int local_2eb8;
  undefined1 auStack_2ea0 [48];
  undefined4 auStack_2e70 [2967];
  undefined4 uStack_14;
  
  uStack_14 = 0x733c60;
  do {
    local_2ed4 = 0;
    iVar1 = FUN_00732f50(param_2,&local_2ed4);
    if (iVar1 == 1) {
      if (local_2ed4 != 3) {
        return local_2ed4;
      }
    }
    else {
      FUN_007343a0(*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100),
                   *(undefined4 *)(param_1 + 0x68));
      uVar2 = FUN_00734680();
      iVar1 = local_2eb8 * 0x40;
      auStack_2e70[local_2eb8 * 0x10] = 0;
      local_2eb8 = local_2eb8 + 1;
      FUN_00732820(uVar2,auStack_2ea0 + iVar1);
      iVar3 = FUN_007329f0(local_2ec0,uVar2,auStack_2ea0 + iVar1,&local_2ed4);
      iVar1 = local_2eb8;
      while (local_2eb8 = iVar1, iVar3 != 1) {
        if (0x36 < iVar1) {
          iVar1 = 2;
          goto LAB_00733de4;
        }
        uVar2 = FUN_00734680();
        local_2eb8 = local_2eb8 + 1;
        auStack_2e70[iVar1 * 0x10] = 0;
        FUN_00732820(uVar2,auStack_2ea0 + iVar1 * 0x40);
        iVar3 = FUN_007329f0(local_2ec0,uVar2,auStack_2ea0 + iVar1 * 0x40,&local_2ed4);
        iVar1 = local_2eb8;
      }
      iVar1 = local_2ed4;
      if (local_2ed4 != 3) {
LAB_00733de4:
        FUN_00732bc0(local_2ec0,uVar2,param_2);
        return iVar1;
      }
    }
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
    if (*(int *)(param_1 + 0x5c) == 1) {
      *(undefined4 *)(param_1 + 0x6c) = 1;
    }
    else {
      if (0x13 < *(int *)(param_1 + 0x5c)) {
        return local_2ed4;
      }
      *(undefined4 *)(param_1 + 0x6c) = 0;
      fVar4 = (float10)FUN_007327b0();
      local_2ec8 = (float)((fVar4 - (float10)9.999999747378752e-05) *
                          (float10)0.00019999999494757503);
      local_2ed0 = local_2ec8 + *(float *)(param_1 + 0x30);
      local_2ecc = *(float *)(param_1 + 0x34) + local_2ec8;
      local_2ec8 = *(float *)(param_1 + 0x38) + local_2ec8;
      local_2ec4 = *(float *)(param_1 + 0x3c) + local_2ec4;
      *(float *)(param_1 + 0x30) = local_2ed0;
      *(float *)(param_1 + 0x34) = local_2ecc;
      *(float *)(param_1 + 0x38) = local_2ec8;
      *(float *)(param_1 + 0x3c) = local_2ec4;
    }
  } while( true );
}

