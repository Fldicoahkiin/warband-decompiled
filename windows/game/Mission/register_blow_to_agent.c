// Mission::register_blow_to_agent(int const&, int const&, Blow&)  Windows 0x4ec100

float10 __thiscall FUN_004ec100(float param_1,uint *param_2,uint *param_3,uint param_4)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float local_4;
  
  puVar2 = param_2;
  uVar1 = *param_3;
  param_3 = (uint *)0x0;
  iVar5 = (uVar1 & 0xf) * 0x6200 + *(int *)(*(int *)((int)param_1 + 0x20) + (uVar1 >> 4) * 4);
  local_4 = param_1;
  if (-1 < (int)*param_2) {
    cVar4 = FUN_004ade60(iVar5);
    uVar3 = param_4;
    uVar1 = *puVar2;
    if (cVar4 == '\0') {
      if (-1 < (int)uVar1) {
        cVar4 = FUN_004adcc0(iVar5);
        if ((cVar4 == '\0') &&
           (((*(uint *)(*(int *)((int)param_1 + 0xb7f8) * 0x1d8 + 0x120 + DAT_008b8594) >> 1 & 1) ==
             0 || (*(int *)(iVar5 + 0x28) != 1)))) goto LAB_004ec3a2;
      }
    }
    else {
      iVar6 = (uVar1 & 0xf) * 0x6200 + *(int *)(*(int *)((int)param_1 + 0x20) + (uVar1 >> 4) * 4);
      if ((DAT_00a6f28c != 0) && (*(int *)(iVar6 + 0x270) == 1)) goto LAB_004ec3a2;
      if (DAT_00dd8048 != 0) {
        if ((DAT_0087c2e8 == 1) && (*(char *)(DAT_008b829c + 0xc91c) == '\0')) {
          FUN_004b3050(param_4);
          local_4 = *(float *)(uVar3 + 0x44);
          if (0 < DAT_0087c2ec) {
            if (DAT_0087c2ec < 100) {
              param_4 = 0x43fa0000;
              param_3 = (uint *)0x0;
              param_2 = (uint *)((float)DAT_0087c2ec * 0.01);
              fVar7 = (float10)FUN_00416670(&param_2,&param_3,&param_4);
              *(float *)(uVar3 + 0x44) = (float)(fVar7 * (float10)*(float *)(uVar3 + 0x44));
            }
            param_4 = param_4 & 0xffffff00;
            FUN_004bb290(uVar3,&param_4);
            param_3 = *(uint **)(uVar3 + 0x44);
          }
          *(float *)(uVar3 + 0x44) = local_4;
          if (0 < DAT_0087c2f0) {
            *(undefined4 *)(uVar3 + 0x38) = 0;
            if (*(int *)(uVar3 + 0x58) != 0) {
              if (DAT_0087c2ec == 0) {
                FUN_004e3bf0();
              }
              *(undefined4 *)(uVar3 + 0x58) = 0;
            }
            if (DAT_0087c2f0 < 100) {
              param_4 = 0x43fa0000;
              param_2 = (uint *)0x0;
              local_4 = (float)DAT_0087c2f0 * 0.01;
              fVar7 = (float10)FUN_00416670(&local_4,&param_2,&param_4);
              *(float *)(uVar3 + 0x44) = (float)(fVar7 * (float10)*(float *)(uVar3 + 0x44));
            }
            if (*(int *)(iVar5 + 0x28) != 1) {
              param_4 = param_4 & 0xffffff00;
              FUN_004bb290(uVar3,&param_4);
              return (float10)(float)param_3;
            }
            iVar5 = FUN_00474f50(*(undefined4 *)(iVar6 + 0x114));
            param_4 = param_4 & 0xffffff00;
            if (iVar5 == 0) {
              *(float *)(uVar3 + 0x44) = *(float *)(uVar3 + 0x44) * 0.1;
              FUN_004bb290(uVar3,&param_4);
              return (float10)(float)param_3;
            }
            FUN_004bb290(uVar3,&param_4);
            return (float10)(float)param_3;
          }
        }
        goto LAB_004ec3a2;
      }
    }
  }
  uVar1 = param_4;
  param_3 = (uint *)CONCAT31(param_3._1_3_,1);
  FUN_004bb290(param_4,&param_3);
  param_3 = *(uint **)(uVar1 + 0x44);
LAB_004ec3a2:
  return (float10)(float)param_3;
}

