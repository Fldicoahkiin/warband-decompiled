// FUN_00672270  Windows 0x672270

void FUN_00672270(void)

{
  float fVar1;
  int iVar2;
  float *unaff_ESI;
  int unaff_EDI;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  undefined1 local_50 [48];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  *unaff_ESI = 3.40282e+38;
  unaff_ESI[1] = 3.40282e+38;
  unaff_ESI[2] = 3.40282e+38;
  unaff_ESI[3] = 3.40282e+38;
  unaff_ESI[4] = -3.40282e+38;
  unaff_ESI[5] = -unaff_ESI[1];
  unaff_ESI[6] = -unaff_ESI[2];
  unaff_ESI[7] = -unaff_ESI[3];
  local_1c = *(undefined4 *)(unaff_EDI + 0x34);
  local_20 = *(undefined4 *)(unaff_EDI + 0x30);
  local_18 = *(undefined4 *)(unaff_EDI + 0x38);
  local_14 = *(undefined4 *)(unaff_EDI + 0x3c);
  FUN_006484d0(unaff_EDI + 0x20);
  iVar2 = 0;
  if (0 < *(int *)(unaff_EDI + 0x18)) {
    do {
      (**(code **)(**(int **)(*(int *)(unaff_EDI + 0x14) + iVar2 * 4) + 0x1c))(local_50,0,&local_70)
      ;
      fVar1 = local_70;
      if (*unaff_ESI < local_70) {
        fVar1 = *unaff_ESI;
      }
      *unaff_ESI = fVar1;
      fVar1 = fStack_6c;
      if (unaff_ESI[1] < fStack_6c) {
        fVar1 = unaff_ESI[1];
      }
      unaff_ESI[1] = fVar1;
      fVar1 = fStack_68;
      if (unaff_ESI[2] < fStack_68) {
        fVar1 = unaff_ESI[2];
      }
      unaff_ESI[2] = fVar1;
      fVar1 = fStack_64;
      if (unaff_ESI[3] < fStack_64) {
        fVar1 = unaff_ESI[3];
      }
      unaff_ESI[3] = fVar1;
      fVar1 = fStack_60;
      if (fStack_60 < unaff_ESI[4]) {
        fVar1 = unaff_ESI[4];
      }
      unaff_ESI[4] = fVar1;
      fVar1 = fStack_5c;
      if (fStack_5c < unaff_ESI[5]) {
        fVar1 = unaff_ESI[5];
      }
      unaff_ESI[5] = fVar1;
      fVar1 = fStack_58;
      if (fStack_58 < unaff_ESI[6]) {
        fVar1 = unaff_ESI[6];
      }
      unaff_ESI[6] = fVar1;
      fVar1 = fStack_54;
      if (fStack_54 < unaff_ESI[7]) {
        fVar1 = unaff_ESI[7];
      }
      iVar2 = iVar2 + 1;
      unaff_ESI[7] = fVar1;
    } while (iVar2 < *(int *)(unaff_EDI + 0x18));
  }
  return;
}

