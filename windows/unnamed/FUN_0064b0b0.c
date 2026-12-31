// FUN_0064b0b0  Windows 0x64b0b0

void FUN_0064b0b0(int *param_1,int *param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,float param_8,undefined4 param_9)

{
  int iVar1;
  int in_EAX;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  float fVar8;
  int local_18;
  int local_14;
  int local_10;
  
  FUN_00655ad0();
  iVar6 = param_7;
  param_8 = param_8 / (float)param_7;
  local_18 = 0;
  local_14 = 0;
  local_10 = -0x80000000;
  if (0 < param_7) {
    FUN_00645390(&local_18,param_7,4);
  }
  if (0 < *(int *)(*(int *)(*param_2 + (int)param_1 * 4) + 0x34)) {
    local_14 = 0;
    if (*(int *)(in_EAX + 0xc) == 0) {
      uVar2 = *(undefined4 *)(in_EAX + 4);
    }
    else {
      uVar2 = *(undefined4 *)(in_EAX + 8);
    }
    FUN_0064a270(param_9,param_8,uVar2);
    iVar1 = local_14;
    param_8 = 0.0;
    if (0 < local_14) {
      while ((int)param_8 < iVar6) {
        piVar7 = (int *)0xffffffff;
        fVar8 = param_8;
        if (*(int *)(local_18 + (int)param_8 * 4) != 0) {
          iVar6 = *(int *)(local_18 + (int)param_8 * 4);
          if (iVar6 != 0) {
            do {
              uVar2 = *(undefined4 *)(iVar6 + 0x4c);
              iVar3 = FUN_006556b0(uVar2,&param_1);
              if (iVar3 == 0) {
                piVar7 = param_1;
                break;
              }
              iVar3 = FUN_006556b0(uVar2,&param_2);
              if (iVar3 == 0) {
                piVar7 = param_2;
              }
              else {
                iVar3 = 0;
                if (0 < *(int *)(param_5 + 0xc)) {
                  do {
                    iVar4 = FUN_00650190(*(undefined4 *)(*(int *)(param_5 + 8) + iVar3 * 8),uVar2);
                    if (iVar4 == 0) {
                      piVar7 = *(int **)(*(int *)(param_5 + 8) + 4 + iVar3 * 8);
                      FUN_006555a0(uVar2,piVar7);
                      fVar8 = param_8;
                      goto LAB_0064b22d;
                    }
                    iVar3 = iVar3 + 1;
                  } while (iVar3 < *(int *)(param_5 + 0xc));
                }
                FUN_006555a0(uVar2,piVar7);
                fVar8 = param_8;
              }
              iVar6 = *(int *)(iVar6 + 0x48);
            } while (iVar6 != 0);
          }
        }
LAB_0064b22d:
        if (0 < param_4) {
          puVar5 = (undefined4 *)(param_3 + (int)fVar8 * 4);
          iVar6 = param_4;
          do {
            *puVar5 = piVar7;
            puVar5 = puVar5 + param_6;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        param_8 = (float)((int)fVar8 + 1);
        if (iVar1 <= (int)param_8) break;
        iVar6 = param_7;
      }
    }
  }
  iVar6 = local_10;
  if (-1 < local_10) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_18,iVar6 * 4,0x18);
  }
  FUN_00655b10();
  return;
}

