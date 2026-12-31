// FUN_0064afd0  Windows 0x64afd0

undefined4
FUN_0064afd0(int param_1,int param_2,int param_3,int *param_4,int param_5,float param_6,
            undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_c;
  int local_8;
  int local_4;
  
  local_c = 0;
  local_8 = 0;
  local_4 = -0x80000000;
  if (0 < param_5) {
    FUN_00645390(&local_c,param_5,4);
  }
  uVar3 = 0;
  if (0 < *(int *)(*(int *)(*param_4 + param_2 * 4) + 0x34)) {
    local_8 = 0;
    if (*(int *)(param_1 + 0xc) == 0) {
      uVar2 = *(undefined4 *)(param_1 + 4);
    }
    else {
      uVar2 = *(undefined4 *)(param_1 + 8);
    }
    FUN_0064a270(param_7,param_6 / (float)param_5,uVar2);
    if (param_3 < local_8) {
      uVar3 = *(undefined4 *)(local_c + param_3 * 4);
    }
  }
  iVar1 = local_4;
  if (-1 < local_4) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_c,iVar1 * 4,0x18);
  }
  return uVar3;
}

