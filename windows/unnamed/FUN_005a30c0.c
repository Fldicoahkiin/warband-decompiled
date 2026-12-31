// FUN_005a30c0  Windows 0x5a30c0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_005a30c0(undefined1 *param_1,float *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  float local_8118;
  undefined4 local_8114;
  int local_8110;
  float local_810c;
  float local_8108;
  float local_8104;
  float fStack_8100;
  float fStack_80fc;
  float local_80f8;
  float local_80f4;
  float fStack_80f0;
  float fStack_80e8;
  float fStack_80e4;
  float fStack_80e0;
  float local_80d8;
  undefined4 local_80d4;
  undefined1 local_80c8 [136];
  undefined1 local_8040 [64];
  undefined4 local_8000 [8191];
  undefined4 uStack_4;
  
  uStack_4 = 0x5a30ca;
  *param_1 = 0;
  FUN_0053ece0(&local_80f8,&local_80d8);
  FUN_00435660(0,&local_80f8,&local_80d8);
  uVar2 = FUN_004146c0(local_8040);
  FUN_004112e0(uVar2);
  local_810c = 1e+06;
  local_8118 = local_80d8;
  local_8114 = local_80d4;
  local_8108 = local_80f8;
  local_8104 = local_80f4;
  FUN_00435fb0(&local_8108,&local_8118,&DAT_01310100,local_8000,&local_8110);
  iVar4 = 0;
  if (0 < local_8110) {
    do {
      piVar1 = (int *)local_8000[iVar4];
      iVar3 = (**(code **)(*piVar1 + 4))();
      if ((iVar3 == 2) && (iVar3 = FUN_00414470(piVar1,local_80c8,0,0), iVar3 != 0)) {
        FUN_00589170(&local_8108,&local_80f8,&local_80d8);
        fStack_80e8 = local_8108 - local_80f8;
        fStack_80e4 = local_8104 - local_80f4;
        fStack_80e0 = fStack_8100 - fStack_80f0;
        local_8118 = fStack_80e0 * fStack_80e0 +
                     fStack_80e8 * fStack_80e8 + fStack_80e4 * fStack_80e4;
        fVar5 = (float10)FUN_00623ff0();
        local_8118 = (float)fVar5;
        if (local_8118 < local_810c) {
          *param_2 = local_8108;
          param_2[1] = local_8104;
          param_2[2] = fStack_8100;
          param_2[3] = fStack_80fc;
          *param_1 = 1;
          local_810c = local_8118;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_8110);
  }
  return;
}

