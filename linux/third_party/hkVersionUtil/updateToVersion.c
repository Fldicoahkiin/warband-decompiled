// hkVersionUtil::updateToVersion(hkPackfileReader&, hkVersionRegistry const&, char const*)  Linux 0x11b14c0

/* hkVersionUtil::updateToVersion(hkPackfileReader&, hkVersionRegistry const&, char const*) */

undefined8
hkVersionUtil::updateToVersion(hkPackfileReader *param_1,hkVersionRegistry *param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  hkArray *phVar3;
  hkObjectUpdateTracker *phVar4;
  undefined8 uVar5;
  
  uVar5 = 0;
  pcVar2 = (char *)(**(code **)(*(long *)param_1 + 0x60))();
  iVar1 = hkString::strCmp(pcVar2,param_3);
  if (iVar1 != 0) {
    phVar3 = (hkArray *)(**(code **)(*(long *)param_1 + 0x48))(param_1);
    if (*(int *)(phVar3 + 8) != 0) {
      phVar4 = (hkObjectUpdateTracker *)(**(code **)(*(long *)param_1 + 0x58))(param_1);
      iVar1 = updateBetweenVersions(phVar3,phVar4,param_2,pcVar2,param_3);
      if (iVar1 == 0) {
        (**(code **)(*(long *)param_1 + 0x68))(param_1,param_3);
        return 0;
      }
    }
    uVar5 = 1;
  }
  return uVar5;
}

