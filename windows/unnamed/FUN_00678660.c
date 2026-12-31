// FUN_00678660  Windows 0x678660

void __thiscall FUN_00678660(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float fStack_44;
  float fStack_40;
  float fStack_38;
  int iStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  fVar4 = (float10)(**(code **)(*param_1 + 0x34))(0,0);
  fStack_44 = (float)fVar4;
  if ((float)param_1[0x15] < 0.0) {
    iVar2 = 0;
    fStack_40 = fStack_44;
    if (0 < param_1[4]) {
      do {
        iVar3 = 0;
        if (0 < param_1[5]) {
          do {
            fVar4 = (float10)(**(code **)(*param_1 + 0x34))(iVar2,iVar3);
            fVar1 = (float)fVar4;
            if (fVar1 <= fStack_44) {
              fStack_44 = fVar1;
            }
            if (fStack_40 <= fVar1) {
              fStack_40 = fVar1;
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < param_1[5]);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < param_1[4]);
    }
    fStack_44 = (float)param_1[9] * fStack_44;
    fStack_40 = (float)param_1[9] * fStack_40;
    fVar1 = fStack_44;
    if (fStack_40 <= fStack_44) {
      fVar1 = fStack_40;
    }
    if (fStack_40 < fStack_44) {
      fStack_40 = fStack_44;
    }
    param_1[6] = (int)((fStack_40 + fVar1) * 0.5);
    param_1[0x15] = (int)(fStack_40 - fVar1);
  }
  fStack_38 = (float)param_1[0x14] * 0.5;
  fStack_24 = (float)param_1[0x15] * 0.5;
  fStack_30 = (float)param_1[0x16] * 0.5;
  fStack_2c = (float)param_1[0x17] * 0.5;
  iStack_34 = param_1[6];
  fStack_28 = fStack_38;
  fStack_20 = fStack_30;
  fStack_1c = fStack_2c;
  FUN_00674130(param_2,&fStack_28,&fStack_38,param_3,param_4);
  return;
}

