// FUN_0068da80  Windows 0x68da80

undefined4 __thiscall
FUN_0068da80(int param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,int param_8,undefined4 param_9,undefined4 param_10
            )

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *local_238;
  int iStack_230;
  uint uStack_22c;
  int iStack_228;
  int *piStack_224;
  int iStack_220;
  uint uStack_21c;
  int iStack_218;
  int *piStack_214;
  undefined1 local_210 [524];
  
  local_238 = param_3;
  if (*(int *)(*param_2 + 0xc) == 0x16) {
    uVar4 = (uint)*(byte *)(param_8 + 1);
    iVar1 = 1;
    if (1 < *(byte *)(param_8 + 8)) {
      do {
        if (*(byte *)(param_8 + 1 + iVar1 * 2) != uVar4) goto LAB_0068db9f;
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)(uint)*(byte *)(param_8 + 8));
    }
    iStack_220 = (**(code **)(*(int *)(*param_2 + 0x14) + 0x14))(uVar4,local_210);
    iStack_218 = param_2[2];
    piStack_214 = param_2;
    param_2 = &iStack_220;
    uStack_21c = uVar4;
  }
  if (*(int *)(*param_3 + 0xc) == 0x16) {
    uVar5 = (uint)*(byte *)(param_8 + 1 + (uint)*(byte *)(param_8 + 8) * 2);
    uVar4 = *(byte *)(param_8 + 8) + 1;
    uVar3 = (uint)*(byte *)(param_8 + 9) + (uint)*(byte *)(param_8 + 8);
    if (uVar4 < uVar3) {
      do {
        if (*(byte *)(param_8 + 1 + uVar4 * 2) != uVar5) {
LAB_0068db9f:
          *(undefined1 *)(param_1 + 0x10) = 1;
          return 1;
        }
        uVar4 = uVar4 + 1;
      } while ((int)uVar4 < (int)uVar3);
    }
    iStack_230 = (**(code **)(*(int *)(*param_3 + 0x14) + 0x14))(uVar5,local_210);
    piStack_224 = param_3;
    iStack_228 = param_3[2];
    local_238 = &iStack_230;
    uStack_22c = uVar5;
  }
  uVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x1c))
                    (param_2,local_238,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  return uVar2;
}

