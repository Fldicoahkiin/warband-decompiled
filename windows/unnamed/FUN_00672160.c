// FUN_00672160  Windows 0x672160

void FUN_00672160(int param_1)

{
  int iVar1;
  undefined4 *in_EAX;
  
  iVar1 = param_1;
  *in_EAX = 0x7f7fffee;
  in_EAX[1] = 0x7f7fffee;
  param_1 = 0;
  in_EAX[2] = 0x7f7fffee;
  in_EAX[3] = 0x7f7fffee;
  in_EAX[4] = 0xff7fffee;
  in_EAX[5] = -(float)in_EAX[1];
  in_EAX[6] = -(float)in_EAX[2];
  in_EAX[7] = -(float)in_EAX[3];
  if (0 < *(int *)(iVar1 + 0x14)) {
    do {
      FUN_00671de0(&DAT_02dad200);
      FUN_00671de0(&DAT_02dad200);
      FUN_00671de0(&DAT_02dad200);
      param_1 = param_1 + 1;
    } while (param_1 < *(int *)(iVar1 + 0x14));
  }
  return;
}

