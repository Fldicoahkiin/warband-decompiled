// FUN_006f4ad0  Windows 0x6f4ad0

void __thiscall FUN_006f4ad0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int in_EAX;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  float10 fVar7;
  int local_c;
  
  iVar4 = in_EAX - (int)param_2;
  param_1 = param_1 - (int)param_2;
  local_c = 2;
  do {
    if (*(int *)(iVar4 + (int)param_2) == 0) {
      *(undefined4 *)(param_1 + (int)param_2) = 0;
    }
    else {
      iVar2 = **(int **)*param_2;
      TlsGetValue(DAT_02dad240);
      iVar5 = FUN_00645ab0(0x40,0x28);
      *(undefined2 *)(iVar5 + 4) = 0x40;
      fVar1 = *(float *)(iVar2 + 0x10);
      fVar7 = (float10)FUN_0067ca70();
      uVar6 = FUN_0066b5c0(iVar2 + 0x20,iVar2 + 0x30,
                           (float)(fVar7 + (float10)fVar1 + (float10)0.0020000000949949026));
      if (param_3 != (undefined4 *)0x0) {
        uVar3 = *(undefined4 *)(*(int *)*param_2 + 8);
        param_3[3] = *(int *)*param_2;
        param_3[2] = uVar3;
      }
      *param_3 = uVar6;
      param_3[1] = 0xffffffff;
      *(undefined4 *)(param_1 + (int)param_2) = *(undefined4 *)*param_2;
      *(undefined4 **)*param_2 = param_3;
    }
    param_3 = param_3 + 4;
    param_2 = param_2 + 1;
    local_c = local_c + -1;
  } while (local_c != 0);
  return;
}

