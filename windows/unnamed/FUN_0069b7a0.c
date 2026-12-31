// FUN_0069b7a0  Windows 0x69b7a0

void __thiscall
FUN_0069b7a0(int param_1,undefined4 *param_2,int *param_3,int *param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined4 uStack_244;
  undefined1 auStack_228 [3];
  undefined1 auStack_225 [13];
  undefined4 local_218;
  undefined4 *local_214;
  
  local_218 = param_2[2];
  local_214 = param_2;
  piVar3 = (int *)(**(code **)(*(int *)*param_2 + 0x10))();
  uStack_244 = (int *)(**(code **)(*piVar3 + 8))();
  if (uStack_244 == (int *)0xffffffff) {
    return;
  }
  do {
    iVar8 = 0;
    if (0 < *(int *)(param_1 + 0x10)) {
      piVar7 = *(int **)(param_1 + 0xc);
      do {
        if ((int *)*piVar7 == uStack_244) goto LAB_0069b805;
        iVar8 = iVar8 + 1;
        piVar7 = piVar7 + 2;
      } while (iVar8 < *(int *)(param_1 + 0x10));
    }
    iVar8 = -1;
LAB_0069b805:
    piVar7 = param_3;
    piVar9 = piVar3;
    pcVar4 = (char *)(**(code **)(*(int *)(param_4[2] + 0xc) + 4))
                               (auStack_225,param_4,param_3,param_2,piVar3);
    if (*pcVar4 == '\0') {
      if (iVar8 != -1) {
        (**(code **)(**(int **)(*(int *)(param_1 + 0xc) + 4 + iVar8 * 8) + 0x1c))(param_5);
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
        iVar5 = *(int *)(param_1 + 0x10);
        iVar2 = *(int *)(param_1 + 0xc);
        *(undefined4 *)(iVar2 + iVar8 * 8) = *(undefined4 *)(iVar2 + iVar5 * 8);
        *(undefined4 *)(iVar2 + 4 + iVar8 * 8) = *(undefined4 *)(iVar2 + 4 + iVar5 * 8);
      }
    }
    else {
      iVar5 = (**(code **)(*uStack_244 + 0x14))(piVar9,auStack_228);
      if (iVar8 == -1) {
        if (*(uint *)(param_1 + 0x10) == (*(uint *)(param_1 + 0x14) & 0x3fffffff)) {
          FUN_00645410((int *)(param_1 + 0xc),8);
        }
        puVar1 = (undefined4 *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10) * 8);
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
        *puVar1 = piVar7;
        uStack_244 = *(int **)(*param_3 + 0xc);
        iVar2 = *param_4;
        iVar8 = iVar2 + 0x5a0;
        if (param_4[4] == 0) {
          iVar8 = iVar2 + 0x1a0;
        }
        uVar6 = (**(code **)(iVar2 + 0x9a0 +
                            (uint)*(byte *)(*(int *)(iVar5 + 0xc) * 0x20 + iVar8 + (int)uStack_244)
                            * 0x14))
                          (auStack_228 + -0x18,param_3,param_4,*(undefined4 *)(param_1 + 8));
        puVar1[1] = uVar6;
      }
      else {
        (**(code **)(**(int **)(*(int *)(param_1 + 0xc) + 4 + iVar8 * 8) + 0x20))
                  (auStack_228 + -0x18,param_3,param_4,param_5);
      }
    }
    uStack_244 = (int *)(**(code **)(*uStack_244 + 0xc))(piVar9);
    if (uStack_244 == (int *)0xffffffff) {
      return;
    }
  } while( true );
}

