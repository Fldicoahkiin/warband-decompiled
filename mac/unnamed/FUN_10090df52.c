// FUN_10090df52  macOS 0x10090df52

void FUN_10090df52(long *param_1,float *param_2,int *param_3,uint param_4,long param_5,int *param_6)

{
  int iVar1;
  long *plVar2;
  float *pfVar3;
  float *pfVar4;
  long lVar5;
  ulong uVar6;
  float fVar7;
  float fVar8;
  
  *param_6 = 0;
  lVar5 = *param_1;
  if (param_1[1] != lVar5) {
    uVar6 = 0;
    do {
      plVar2 = *(long **)(lVar5 + uVar6 * 8);
      if ((*(uint *)((long)plVar2 + 0xc) & param_4) == 0) {
        pfVar3 = (float *)(**(code **)(*plVar2 + 0x58))();
        pfVar4 = (float *)(**(code **)(**(long **)(*param_1 + uVar6 * 8) + 0x60))();
        fVar7 = *param_2;
        if (*param_3 == 0) {
          if (((*pfVar3 <= fVar7) && (fVar7 <= *pfVar4)) && (fVar7 = param_2[1], pfVar3[1] <= fVar7)
             ) {
            fVar8 = pfVar4[1];
            goto LAB_10090e01a;
          }
        }
        else if (((*pfVar3 <= fVar7) && (fVar7 <= *pfVar4)) &&
                ((pfVar3[1] <= param_2[1] &&
                 ((param_2[1] <= pfVar4[1] && (fVar7 = param_2[2], pfVar3[2] <= fVar7)))))) {
          fVar8 = pfVar4[2];
LAB_10090e01a:
          if (fVar7 <= fVar8) {
            iVar1 = *param_6;
            *(undefined8 *)(param_5 + (long)iVar1 * 8) = *(undefined8 *)(*param_1 + uVar6 * 8);
            *param_6 = iVar1 + 1;
          }
        }
      }
      uVar6 = uVar6 + 1;
      lVar5 = *param_1;
    } while (uVar6 < (ulong)(param_1[1] - lVar5 >> 3));
  }
  return;
}

