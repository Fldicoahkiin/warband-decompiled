// hkObjectInspector::walkPointers(void const*, hkClass const&, hkObjectInspector::ObjectListener*)  macOS 0x10085ad80

undefined8 FUN_10085ad80(undefined8 param_1,undefined8 param_2,long *param_3)

{
  long lVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  undefined8 uVar5;
  long local_38;
  int local_30;
  int local_2c;
  
  local_38 = 0;
  local_30 = 0;
  local_2c = -0x80000000;
  FUN_1007fb270(&DAT_103b87f50,&local_38,0x80,0x10);
  iVar2 = FUN_10085a5a0(param_1,param_2,&local_38);
  uVar5 = 1;
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*param_3 + 0x10))(param_3,param_1,param_2,&local_38);
    if (iVar2 == 0) {
      lVar3 = 8;
      if (0 < local_30) {
        iVar4 = 0;
        iVar2 = local_30;
        do {
          lVar1 = **(long **)(local_38 + -8 + lVar3);
          if (lVar1 != 0) {
            iVar2 = FUN_10085ad80(lVar1,*(undefined8 *)(local_38 + lVar3),param_3);
            if (iVar2 == 1) goto LAB_10085ae43;
            iVar2 = local_30;
          }
          lVar3 = lVar3 + 0x10;
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar2);
      }
      uVar5 = 0;
    }
  }
LAB_10085ae43:
  local_30 = 0;
  if (-1 < local_2c) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_38,local_2c << 4);
  }
  return uVar5;
}

