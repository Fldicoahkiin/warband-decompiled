// hkpMoppCachedShapeMediator::projectPrimitives(hkVector4f const&, int, hkpMoppCompilerPrimitive*, int, float*, float*)  Windows 0x6eeae0

void __thiscall
FUN_006eeae0(int param_1,undefined4 param_2,float param_3,int param_4,int param_5,float *param_6,
            float *param_7)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  float local_c;
  
  iVar4 = (int)param_3 * 8;
  iVar3 = *(int *)(param_1 + 8);
  iVar5 = *(int *)(param_4 + 4) * 0x6c + iVar4 + iVar3;
  iVar8 = 1;
  param_3 = *(float *)(iVar5 + 4);
  local_c = *(float *)(iVar5 + 8);
  if (3 < param_5 + -1) {
    piVar7 = (int *)(param_4 + 0x40);
    iVar5 = (param_5 - 5U >> 2) + 1;
    iVar8 = iVar5 * 4 + 1;
    do {
      iVar6 = piVar7[-10] * 0x6c + iVar3 + iVar4;
      fVar1 = *(float *)(iVar6 + 4);
      fVar2 = *(float *)(iVar6 + 8);
      if (fVar1 <= param_3) {
        param_3 = fVar1;
      }
      if (local_c <= fVar2) {
        local_c = fVar2;
      }
      iVar6 = piVar7[-5] * 0x6c + iVar3 + iVar4;
      fVar1 = *(float *)(iVar6 + 4);
      fVar2 = *(float *)(iVar6 + 8);
      if (fVar1 <= param_3) {
        param_3 = fVar1;
      }
      if (local_c <= fVar2) {
        local_c = fVar2;
      }
      iVar6 = *piVar7 * 0x6c + iVar3 + iVar4;
      fVar1 = *(float *)(iVar6 + 4);
      fVar2 = *(float *)(iVar6 + 8);
      if (fVar1 <= param_3) {
        param_3 = fVar1;
      }
      if (local_c <= fVar2) {
        local_c = fVar2;
      }
      iVar6 = piVar7[5] * 0x6c + iVar3 + iVar4;
      fVar1 = *(float *)(iVar6 + 4);
      fVar2 = *(float *)(iVar6 + 8);
      if (fVar1 <= param_3) {
        param_3 = fVar1;
      }
      if (local_c <= fVar2) {
        local_c = fVar2;
      }
      piVar7 = piVar7 + 0x14;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  if (iVar8 < param_5) {
    param_5 = param_5 - iVar8;
    piVar7 = (int *)(param_4 + 4 + iVar8 * 0x14);
    do {
      iVar8 = *piVar7 * 0x6c + *(int *)(param_1 + 8) + iVar4;
      fVar1 = *(float *)(iVar8 + 4);
      fVar2 = *(float *)(iVar8 + 8);
      if (fVar1 <= param_3) {
        param_3 = fVar1;
      }
      if (local_c <= fVar2) {
        local_c = fVar2;
      }
      piVar7 = piVar7 + 5;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  *param_6 = param_3;
  *param_7 = local_c;
  return;
}

