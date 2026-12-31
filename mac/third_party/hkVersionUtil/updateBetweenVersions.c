// hkVersionUtil::updateBetweenVersions(hkArray<hkVariant, hkContainerHeapAllocator>&, hkObjectUpdateTracker&, hkVersionRegistry const&, char const*, char const*)  macOS 0x1001919d0

int FUN_1001919d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,char *param_4,
                 char *param_5)

{
  long lVar1;
  undefined8 uVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  long lVar6;
  long local_38;
  int local_30;
  int local_2c;
  
  pcVar5 = "Havok-7.0.0-r1";
  if (param_5 != (char *)0x0) {
    pcVar5 = param_5;
  }
  local_38 = 0;
  local_30 = 0;
  local_2c = -0x80000000;
  iVar3 = FUN_10024a1f0(param_3,param_4,pcVar5,&local_38);
  lVar6 = 0;
  if (iVar3 == 0) {
    do {
      iVar3 = 0;
      if (local_30 <= (int)lVar6) break;
      lVar1 = *(long *)(local_38 + lVar6 * 8);
      if (*(code **)(lVar1 + 0x18) == (code *)0x0) {
        uVar2 = *(undefined8 *)(lVar1 + 0x10);
        uVar4 = thunk_FUN_10024a810(param_3,*(undefined8 *)(lVar1 + 8));
        iVar3 = FUN_1001904c0(param_1,param_2,uVar2,uVar4);
      }
      else {
        iVar3 = (**(code **)(lVar1 + 0x18))(param_1,param_2);
      }
      lVar6 = lVar6 + 1;
    } while (iVar3 == 0);
  }
  else {
    _strcmp(param_4,"Havok-7.0.0-r1");
    iVar3 = 1;
  }
  local_30 = 0;
  if (-1 < local_2c) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_38,local_2c << 3);
  }
  return iVar3;
}

