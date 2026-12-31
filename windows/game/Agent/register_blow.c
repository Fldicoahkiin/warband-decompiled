// Agent::register_blow(Blow&, bool const&)  Windows 0x4bb290

void __thiscall FUN_004bb290(int param_1,undefined4 *param_2,char *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (1000.0 <= (float)param_2[0x10]) {
    uVar1 = 0x447a0000;
  }
  else {
    uVar1 = param_2[0x10];
  }
  param_2[0x10] = uVar1;
  if (*param_3 != '\0') {
    FUN_004b3050(param_2);
  }
  if ((*(int *)(param_1 + 0x5ea0) == 0) || (*(float *)(param_1 + 0x5ee8) <= (float)param_2[0x11])) {
    puVar3 = (undefined4 *)(param_1 + 0x5ea4);
    for (iVar2 = 0x21; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_2;
      param_2 = param_2 + 1;
      puVar3 = puVar3 + 1;
    }
    *(undefined4 *)(param_1 + 0x5ea0) = 1;
  }
  return;
}

