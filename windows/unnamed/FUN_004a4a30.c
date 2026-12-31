// FUN_004a4a30  Windows 0x4a4a30

void __fastcall FUN_004a4a30(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float10 fVar6;
  float local_254;
  int local_250;
  undefined1 local_249;
  float local_248;
  float local_244;
  float local_240;
  float local_238;
  float local_234;
  float local_230;
  undefined1 local_228 [552];
  
  if ((DAT_00dd8048 == 3) || (DAT_00dd8048 == 2)) {
    local_254 = *(float *)(param_1 + 0x40) / 20.0;
    fVar6 = (float10)FUN_00626f90((double)local_254);
    local_254 = (float)fVar6;
    iVar2 = FUN_00624870();
    local_254 = *(float *)(param_1 + 0x44) / 20.0;
    fVar6 = (float10)FUN_00626f90((double)local_254);
    local_254 = (float)fVar6;
    iVar3 = FUN_00624870();
    local_254 = *(float *)(param_1 + 0x48) / 20.0;
    fVar6 = (float10)FUN_00626f90((double)local_254);
    local_254 = (float)fVar6;
    local_254 = (float)FUN_00624870();
    if (iVar2 != *(int *)(param_1 + 100)) {
      do {
        FUN_0047d160();
        local_250 = iVar2 - *(int *)(param_1 + 100);
        FUN_00480e80(local_228,param_1 + 8,&local_250);
        FUN_0048b710(local_228);
        iVar4 = *(int *)(param_1 + 100);
        if (iVar4 < iVar2) {
          iVar4 = iVar4 + 1;
        }
        else {
          iVar4 = iVar4 + -1;
        }
        *(int *)(param_1 + 100) = iVar4;
      } while (iVar2 != iVar4);
    }
    if (iVar3 != *(int *)(param_1 + 0x68)) {
      do {
        FUN_0047d160();
        local_250 = iVar3 - *(int *)(param_1 + 0x68);
        FUN_00480f50(local_228,param_1 + 8,&local_250);
        FUN_0048b710();
        iVar2 = *(int *)(param_1 + 0x68);
        if (iVar2 < iVar3) {
          iVar2 = iVar2 + 1;
        }
        else {
          iVar2 = iVar2 + -1;
        }
        *(int *)(param_1 + 0x68) = iVar2;
      } while (iVar3 != iVar2);
    }
    if (local_254 != *(float *)(param_1 + 0x6c)) {
      do {
        FUN_0047d160();
        fVar1 = local_254;
        local_250 = (int)local_254 - *(int *)(param_1 + 0x6c);
        FUN_00481020(local_228,param_1 + 8,&local_250);
        FUN_0048b710();
        iVar2 = *(int *)(param_1 + 0x6c);
        if (iVar2 < (int)fVar1) {
          fVar5 = (float)(iVar2 + 1);
        }
        else {
          fVar5 = (float)(iVar2 + -1);
        }
        *(float *)(param_1 + 0x6c) = fVar5;
      } while (fVar1 != fVar5);
    }
    if ((*(int *)(param_1 + 0x114) < 1) || (*(int *)(param_1 + 0x28) == 1)) {
      local_248 = (float)*(int *)(param_1 + 100) * 20.0;
      local_249 = 0;
      local_250 = 0;
      local_254 = 0.0;
      local_244 = (float)*(int *)(param_1 + 0x68) * 20.0;
      local_240 = (float)*(int *)(param_1 + 0x6c) * 20.0;
      local_238 = *(float *)(param_1 + 0x40) - local_248;
      local_234 = *(float *)(param_1 + 0x44) - local_244;
      local_230 = *(float *)(param_1 + 0x48) - local_240;
      FUN_00479fc0(&local_254,param_1 + 8,&local_250,&local_238,&local_249);
    }
  }
  return;
}

