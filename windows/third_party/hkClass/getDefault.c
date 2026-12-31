// hkClass::getDefault(int, hkStreamWriter*) const  Windows 0x649120

int FUN_00649120(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_4;
  
  iVar2 = FUN_00649090(param_1,&local_4,&param_1);
  if (iVar2 == 0) {
    iVar1 = *param_2;
    uVar3 = FUN_00654070();
    (**(code **)(iVar1 + 0x10))(local_4,uVar3);
  }
  return iVar2;
}

