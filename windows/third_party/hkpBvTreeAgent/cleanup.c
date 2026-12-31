// hkpBvTreeAgent::cleanup(hkpConstraintOwner&)  Windows 0x6868e0

void __thiscall
FUN_006868e0(int param_1,int *param_2,undefined4 *param_3,int *param_4,undefined4 param_5)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uStack_234;
  undefined4 uStack_230;
  int *piStack_22c;
  undefined4 uStack_228;
  int iStack_224;
  int iStack_220;
  undefined4 *puStack_21c;
  undefined1 auStack_210 [524];
  
  piStack_22c = (int *)(**(code **)(*(int *)*param_3 + 0x10))();
  iVar6 = 0;
  iStack_224 = 0;
  if (0 < *(int *)(param_1 + 0x10)) {
    do {
      uStack_228 = (**(code **)(*piStack_22c + 0x14))
                             (*(undefined4 *)(*(int *)(param_1 + 0xc) + iVar6),auStack_210);
      puStack_21c = param_3;
      iStack_220 = param_3[2];
      piVar5 = (int *)(*(int *)(param_1 + 0xc) + iVar6);
      iStack_224 = *piVar5;
      pcVar2 = (char *)(**(code **)(*(int *)(param_4[2] + 0xc) + 4))
                                 ((int)&uStack_230 + 3,param_4,param_2,param_3,uStack_234,*piVar5);
      if (*pcVar2 == '\0') {
        uStack_230 = *(int *)(param_1 + 0xc) + iVar6;
        iVar3 = FUN_0069f7d0();
        if (*(int *)(uStack_230 + 8) != iVar3) {
          (**(code **)(**(int **)(iVar6 + 8 + *(int *)(param_1 + 0xc)) + 0x1c))(param_5);
          uStack_230 = *(int *)(param_1 + 0xc) + iVar6;
          uVar4 = FUN_0069f7d0();
          *(undefined4 *)(uStack_230 + 8) = uVar4;
        }
      }
      else {
        uStack_230 = *(int *)(param_1 + 0xc) + iVar6;
        iVar3 = FUN_0069f7d0();
        if (*(int *)(uStack_230 + 8) == iVar3) {
          uStack_230 = *(int *)(iStack_220 + 0xc);
          iVar1 = *param_4;
          iVar3 = iVar1 + 0x5a0;
          if (param_4[4] == 0) {
            iVar3 = iVar1 + 0x1a0;
          }
          uVar4 = (**(code **)(iVar1 + 0x9a0 +
                              (uint)*(byte *)(*(int *)(*param_2 + 0xc) * 0x20 + iVar3 + uStack_230)
                              * 0x14))(param_2,&iStack_220,param_4,*(undefined4 *)(param_1 + 8));
          *(undefined4 *)(iVar6 + 8 + *(int *)(param_1 + 0xc)) = uVar4;
        }
        else {
          (**(code **)(**(int **)(iVar6 + 8 + *(int *)(param_1 + 0xc)) + 0x20))
                    (param_2,&iStack_220,param_4,param_5);
        }
      }
      iStack_224 = iStack_224 + 1;
      iVar6 = iVar6 + 0xc;
    } while (iStack_224 < *(int *)(param_1 + 0x10));
  }
  return;
}

