// rglSkeleton::tick(rglEntity*, float, rglMatrix_frame const&)  Windows 0x44f350

void __thiscall FUN_0044f350(int *param_1,undefined4 param_2,float param_3)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int local_44;
  undefined1 local_40 [64];
  
  iVar4 = 0;
  if ((char)param_1[0x1b] == '\0') {
    if (param_1[0x1e] == 0) {
      FUN_0044daa0(&param_3);
    }
    fVar1 = (float)param_1[0x19];
    param_1[0x19] = (int)(param_3 + fVar1);
    if (0.0 < param_3 + fVar1) {
      *(undefined1 *)(param_1 + 0x18) = 0;
      if (param_1[0x1e] == 0) {
        FUN_0044e540(param_1);
      }
      else {
        FUN_0044dc40();
      }
      local_44 = 0;
      if (0 < *param_1) {
        do {
          piVar5 = *(int **)(iVar4 + 0x1e4 + param_1[1]);
          if (piVar5 < *(int **)(iVar4 + 0x1e8 + param_1[1])) {
            do {
              if ((*(int *)(*piVar5 + 0x1f8) - *(int *)(*piVar5 + 500) & 0xfffffffcU) != 0) {
                uVar3 = FUN_00417920(local_40,iVar4 + 0x84 + param_1[1]);
                FUN_0041f470(param_2,&param_3,uVar3);
              }
              piVar5 = piVar5 + 1;
            } while (piVar5 < *(int **)(iVar4 + 0x1e8 + param_1[1]));
          }
          piVar5 = *(int **)(param_1[1] + 500 + iVar4);
          if (piVar5 < *(int **)(param_1[1] + iVar4 + 0x1f8)) {
            do {
              iVar2 = *piVar5;
              if (((*(int *)(iVar2 + 0x50) - *(int *)(iVar2 + 0x4c) & 0xfffffffcU) != 0) &&
                 ((*(int *)(**(int **)(iVar2 + 0x4c) + 0x1f8) -
                   *(int *)(**(int **)(iVar2 + 0x4c) + 500) & 0xfffffffcU) != 0)) {
                uVar3 = FUN_00417920(local_40,iVar4 + 0x84 + param_1[1]);
                FUN_0041f470(param_2,&param_3,uVar3);
              }
              piVar5 = piVar5 + 1;
            } while (piVar5 < *(int **)(iVar4 + 0x1f8 + param_1[1]));
          }
          local_44 = local_44 + 1;
          iVar4 = iVar4 + 0x21c;
        } while (local_44 < *param_1);
      }
    }
  }
  return;
}

