// FUN_0067fde0  Windows 0x67fde0

void __thiscall FUN_0067fde0(int param_1,undefined4 param_2,float param_3,float *param_4)

{
  float fVar1;
  float unaff_EBX;
  int iVar2;
  float unaff_ESI;
  undefined4 local_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  
  if (*(char *)(param_1 + 0x40) != '\0') {
    FUN_00674130(param_2,param_1 + 0x20,param_1 + 0x30,*(float *)(param_1 + 0x10) + param_3,param_4)
    ;
    return;
  }
  (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x44) + 0x1c))(param_2,param_3,param_4);
  iVar2 = 1;
  if (1 < *(int *)(param_1 + 0x48)) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x44) + iVar2 * 4) + 0x1c))
                (param_2,param_3,(int)register0x00000010 + -0x3c);
      fVar1 = unaff_ESI;
      if (*param_4 < unaff_ESI) {
        fVar1 = *param_4;
      }
      *param_4 = fVar1;
      fVar1 = unaff_EBX;
      if (param_4[1] < unaff_EBX) {
        fVar1 = param_4[1];
      }
      param_4[1] = fVar1;
      fVar1 = local_34;
      if (param_4[2] < local_34) {
        fVar1 = param_4[2];
      }
      param_4[2] = fVar1;
      fVar1 = fStack_30;
      if (param_4[3] < fStack_30) {
        fVar1 = param_4[3];
      }
      param_4[3] = fVar1;
      fVar1 = fStack_2c;
      if (fStack_2c < param_4[4]) {
        fVar1 = param_4[4];
      }
      param_4[4] = fVar1;
      fVar1 = fStack_28;
      if (fStack_28 < param_4[5]) {
        fVar1 = param_4[5];
      }
      param_4[5] = fVar1;
      fVar1 = fStack_24;
      if (fStack_24 < param_4[6]) {
        fVar1 = param_4[6];
      }
      param_4[6] = fVar1;
      fVar1 = fStack_20;
      if (fStack_20 < param_4[7]) {
        fVar1 = param_4[7];
      }
      iVar2 = iVar2 + 1;
      param_4[7] = fVar1;
    } while (iVar2 < *(int *)(param_1 + 0x48));
  }
  return;
}

