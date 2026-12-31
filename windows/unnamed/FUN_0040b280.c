// FUN_0040b280  Windows 0x40b280

int __thiscall FUN_0040b280(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_c [3];
  
  local_c[0] = 1;
  local_c[1] = 3;
  local_c[2] = 2;
  uVar4 = 0;
  do {
    puVar2 = (undefined4 *)FUN_00624936(0x13c);
    if (puVar2 == (undefined4 *)0x0) {
      return -0x7ff8fff2;
    }
    iVar3 = FUN_00624936(0x14);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_0040ec20(1,0);
    }
    puVar2[0x4e] = iVar3;
    if (iVar3 == 0) {
      FUN_0040aee0();
      FUN_00624159(puVar2);
      return -0x7ff8fff2;
    }
    *puVar2 = *param_2;
    uVar1 = local_c[uVar4];
    puVar2[1] = uVar1;
    iVar3 = (**(code **)(*(int *)*param_1 + 0x38))((int *)*param_1,*param_2,uVar1,puVar2 + 2);
    if (iVar3 < 0) {
LAB_0040b315:
      FUN_0040aee0();
      FUN_00624159(puVar2);
    }
    else {
      iVar3 = FUN_0040af40(puVar2,param_3);
      if (iVar3 < 0) {
        FUN_0040aee0();
        FUN_00624159(puVar2);
        return iVar3;
      }
      if (*(int *)(puVar2[0x4e] + 0xc) == 0) goto LAB_0040b315;
      FUN_0040ec60(puVar2);
    }
    uVar4 = uVar4 + 1;
    if (2 < uVar4) {
      return 0;
    }
  } while( true );
}

