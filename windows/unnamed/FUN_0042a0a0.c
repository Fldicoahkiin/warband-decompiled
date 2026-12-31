// FUN_0042a0a0  Windows 0x42a0a0

void __thiscall
FUN_0042a0a0(int param_1,float *param_2,int *param_3,uint param_4,int param_5,int *param_6)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  uint uVar6;
  
  uVar6 = 0;
  *param_6 = 0;
  iVar3 = *(int *)(param_1 + 4);
  if (*(int *)(param_1 + 8) - iVar3 >> 2 != 0) {
    do {
      if ((*(uint *)(*(int *)(iVar3 + uVar6 * 4) + 8) & param_4) == 0) {
        piVar1 = *(int **)(*(int *)(param_1 + 4) + uVar6 * 4);
        pfVar4 = (float *)(**(code **)(*piVar1 + 0x2c))();
        pfVar5 = (float *)(**(code **)(*piVar1 + 0x28))();
        if (*param_3 == 0) {
          if ((((*pfVar5 <= *param_2) && (*param_2 <= *pfVar4)) && (pfVar5[1] <= param_2[1])) &&
             (param_2[1] <= pfVar4[1])) {
LAB_0042a132:
            *(undefined4 *)(param_5 + *param_6 * 4) =
                 *(undefined4 *)(*(int *)(param_1 + 4) + uVar6 * 4);
            *param_6 = *param_6 + 1;
          }
        }
        else {
          cVar2 = FUN_00429ed0(pfVar5,pfVar4,param_2);
          if (cVar2 != '\0') goto LAB_0042a132;
        }
      }
      uVar6 = uVar6 + 1;
      iVar3 = *(int *)(param_1 + 4);
    } while (uVar6 < (uint)(*(int *)(param_1 + 8) - iVar3 >> 2));
  }
  return;
}

