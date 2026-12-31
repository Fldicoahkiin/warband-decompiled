// rglWidget_base::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)  Windows 0x459ca0

void __thiscall FUN_00459ca0(int *param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  undefined4 local_40 [12];
  float local_10;
  int local_c;
  float local_8;
  
  if ((param_1[0x6f] & 1U) == 0) {
    if (param_1[0x76] != 0) {
      if ((param_1[0x6f] & 2U) == 0) {
        if ((*(char *)((int)param_1 + 0x1f2) == '\0') ||
           (cVar3 = (**(code **)(*param_1 + 8))(), cVar3 == '\0')) {
          iVar4 = param_1[0xa8];
        }
        else {
          iVar4 = param_1[0xa9];
        }
        *(int *)(param_1[0x76] + 0x144) = iVar4;
      }
      else {
        *(uint *)(param_1[0x76] + 0x144) = param_1[0xa8] & 0x77ffffff;
      }
    }
    FUN_004146c0(local_40);
    local_10 = (float)param_1[0x67];
    local_c = param_1[0x68];
    local_8 = *param_3;
    iVar4 = 0;
    do {
      if (param_1[iVar4 + 0x70] != 0) {
        if (iVar4 == 5) {
          if (((*(char *)((int)param_1 + 0x1f2) == '\0') ||
              (cVar3 = (**(code **)(*param_1 + 8))(), cVar3 == '\0')) ||
             ((param_1[0x73] != 0 && (*(char *)((int)param_1 + 0x1eb) != '\0')))) goto LAB_00459def;
          fVar1 = *param_3;
          *param_3 = fVar1 + 1.0;
          local_8 = fVar1 + 1.0 + (float)param_1[0xb2];
LAB_00459ea3:
          FUN_00422b00(param_2,local_40);
        }
        else if ((((iVar4 != 4) || (*(char *)((int)param_1 + 0x1f2) == '\0')) ||
                 (cVar3 = (**(code **)(*param_1 + 8))(), cVar3 == '\0')) || (param_1[0x75] == 0)) {
LAB_00459def:
          fVar1 = local_10;
          local_10 = fVar1;
          if (*(char *)(iVar4 + 0x1e8 + (int)param_1) != '\0') {
            fVar2 = *param_3;
            *param_3 = fVar2 + 1.0;
            local_8 = fVar2 + 1.0 + (float)param_1[0xb2];
            if (iVar4 != 8) goto LAB_00459ea3;
            FUN_0041f2d0();
            if (*(float *)(param_1[0x76] + 0x350) <= (float)param_1[0xa5] * 0.2) {
              fVar2 = (float)param_1[0xa5] * 0.1;
            }
            else {
              fVar2 = *(float *)(param_1[0x76] + 0x350) - (float)param_1[0xa5] * 0.1;
            }
            local_10 = fVar2 + local_10;
            FUN_00422b00(param_2,local_40);
            local_10 = fVar1;
          }
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 10);
  }
  return;
}

