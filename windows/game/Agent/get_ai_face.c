// Agent::get_ai_face()  Windows 0x4b27b0

int __fastcall FUN_004b27b0(int param_1)

{
  float *pfVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  float local_18 [2];
  float local_10;
  float local_c;
  float local_8;
  
  if ((*(int *)(param_1 + 0x6108) != 0) && (*(char *)(*(int *)(param_1 + 0x6108) + 100) == '\0')) {
    *(undefined4 *)(param_1 + 0x6108) = 0;
  }
  pfVar1 = (float *)(param_1 + 0x40);
  local_10 = *(float *)(param_1 + 0x340) - *pfVar1;
  iVar2 = *(int *)(param_1 + 0x6108);
  local_c = *(float *)(param_1 + 0x344) - *(float *)(param_1 + 0x44);
  local_8 = *(float *)(param_1 + 0x348) - *(float *)(param_1 + 0x48);
  local_18[0] = local_8 * local_8 + local_c * local_c + local_10 * local_10;
  if (local_18[0] <= 1e-13) {
    return iVar2;
  }
  *(float *)(param_1 + 0x340) = *pfVar1;
  *(undefined4 *)(param_1 + 0x344) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x348) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0x34c) = *(undefined4 *)(param_1 + 0x4c);
  if (iVar2 == 0) {
LAB_004b28a6:
    uVar7 = FUN_00491710(pfVar1);
    *(undefined4 *)(param_1 + 0x6108) = uVar7;
  }
  else {
    cVar5 = FUN_00490c00(iVar2,pfVar1);
    if (cVar5 == '\0') {
      if (iVar2 != 0) {
        local_18[0] = 2.8026e-45;
        iVar6 = FUN_004a5640(pfVar1,iVar2,local_18);
        *(int *)(param_1 + 0x6108) = iVar6;
        if (iVar6 != 0) goto LAB_004b28b2;
      }
      goto LAB_004b28a6;
    }
  }
LAB_004b28b2:
  if (*(int *)(param_1 + 0x5974) != 0) {
    iVar6 = *(int *)(param_1 + 0x6108);
    if (((iVar6 == 0) || (iVar2 == 0)) || (iVar6 == iVar2)) {
      return iVar6;
    }
    bVar3 = false;
    iVar6 = 0;
    bVar4 = false;
    if (0 < *(int *)(iVar2 + 0x44)) {
      piVar10 = (int *)(iVar2 + 0x34);
      do {
        if (bVar3) goto LAB_004b2949;
        iVar8 = 0;
        if (0 < *(int *)(*(int *)(param_1 + 0x6108) + 0x44)) {
          piVar9 = (int *)(*(int *)(param_1 + 0x6108) + 0x34);
          do {
            if (*piVar10 == *piVar9) {
              bVar3 = true;
              bVar4 = true;
              goto LAB_004b2927;
            }
            iVar8 = iVar8 + 1;
            piVar9 = piVar9 + 1;
          } while (iVar8 < *(int *)(*(int *)(param_1 + 0x6108) + 0x44));
          bVar3 = bVar4;
        }
LAB_004b2927:
        iVar6 = iVar6 + 1;
        piVar10 = piVar10 + 1;
      } while (iVar6 < *(int *)(iVar2 + 0x44));
      if (bVar3) goto LAB_004b2949;
    }
    *(undefined4 *)(param_1 + 0x89c) = 1;
    *(undefined4 *)(param_1 + 0x5974) = 0;
  }
LAB_004b2949:
  return *(int *)(param_1 + 0x6108);
}

