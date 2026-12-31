// FUN_0066eff0  Windows 0x66eff0

undefined1 *
FUN_0066eff0(undefined1 *param_1,int *param_2,int *param_3,int param_4,int *param_5,
            undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 local_214 [132];
  
  iVar2 = (**(code **)(*param_5 + 0x10))(param_6);
  if (iVar2 == -1) {
    iVar2 = *(int *)(param_4 + 0xc);
    while (iVar5 = iVar2, iVar5 != 0) {
      param_4 = iVar5;
      iVar2 = *(int *)(iVar5 + 0xc);
    }
    iVar2 = *(int *)(param_4 + 0x1c);
  }
  if ((int *)param_3[3] == (int *)0x0) {
    iVar5 = param_3[7];
  }
  else {
    piVar4 = (int *)param_3[3];
    piVar6 = param_3;
    do {
      piVar3 = piVar4;
      uVar1 = *(uint *)(*param_2 + 0x110 + *(int *)(*piVar3 + 0xc) * 4);
      if ((char)uVar1 < '\0') {
        iVar5 = (**(code **)(*(int *)(*piVar3 + 0x10) + 0x10))(piVar6[1]);
        goto LAB_0066f094;
      }
      if ((uVar1 & 0x100) != 0) {
        piVar4 = (int *)FUN_006ef2b0(piVar3,local_214);
        iVar5 = (**(code **)(*piVar4 + 0x10))(piVar6[1]);
        goto LAB_0066f094;
      }
      if ((uVar1 & 0x200000) != 0) {
        piVar4 = (int *)param_3[3];
        while (piVar6 = piVar4, piVar6 != (int *)0x0) {
          param_3 = piVar6;
          piVar4 = (int *)piVar6[3];
        }
        iVar5 = param_3[7];
        goto LAB_0066f094;
      }
      if ((uVar1 & 0x400000) != 0) {
        *param_1 = 1;
        return param_1;
      }
      piVar4 = (int *)piVar3[3];
      piVar6 = piVar3;
    } while ((int *)piVar3[3] != (int *)0x0);
    iVar5 = piVar3[7];
  }
LAB_0066f094:
  FUN_0066ec90(param_1,iVar5,iVar2);
  return param_1;
}

