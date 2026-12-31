// FUN_0065dc10  Windows 0x65dc10

undefined4 __thiscall FUN_0065dc10(undefined4 param_1,int param_2,int *param_3,int *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  local_10 = local_10 & 0xffffff00;
  FUN_00756240(local_10);
  iVar5 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = -0x80000000;
  piVar1 = param_4;
  for (iVar3 = param_2; param_4 = piVar1, iVar3 != 0; iVar3 = *(int *)(iVar3 + 0xc)) {
    if (*(int *)(iVar3 + 4) != 0) {
      FUN_0065e2b0(0,iVar3 + 4);
    }
    piVar1 = param_4;
  }
  if (0 < param_3[1]) {
    do {
      uVar4 = *(undefined4 *)(*param_3 + 4 + iVar5 * 8);
      uVar2 = FUN_00648ca0();
      iVar3 = FUN_007561a0(uVar2,&param_2);
      if (iVar3 == 0) {
        iVar3 = param_2;
      }
      else {
        iVar3 = FUN_0065db60(&local_c,uVar4);
        uVar4 = FUN_00648ca0();
        FUN_00756070(uVar4,iVar3);
      }
      if (iVar3 != 0) {
        if (piVar1[1] == (piVar1[2] & 0x3fffffffU)) {
          FUN_00645410(piVar1,4);
        }
        *(int *)(*piVar1 + piVar1[1] * 4) = iVar5;
        piVar1[1] = piVar1[1] + 1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_3[1]);
  }
  iVar3 = local_4;
  if (-1 < local_4) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_c,iVar3 * 4,0x18);
  }
  return param_1;
}

