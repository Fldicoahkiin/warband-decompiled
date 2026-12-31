// hkVersionUtil::updateBetweenVersions(hkArray<hkVariant, hkContainerHeapAllocator>&, hkObjectUpdateTracker&, hkVersionRegistry const&, char const*, char const*)  Linux 0x11b1390

/* hkVersionUtil::updateBetweenVersions(hkArray<hkVariant, hkContainerHeapAllocator>&,
   hkObjectUpdateTracker&, hkVersionRegistry const&, char const*, char const*) */

ulong hkVersionUtil::updateBetweenVersions
                (hkArray *param_1,hkObjectUpdateTracker *param_2,hkVersionRegistry *param_3,
                char *param_4,char *param_5)

{
  long lVar1;
  code *pcVar2;
  int iVar3;
  ulong uVar4;
  hkClassNameRegistry *phVar5;
  char *pcVar6;
  long lVar7;
  long local_38;
  int local_30;
  int local_2c;
  
  if (param_5 == (char *)0x0) {
    param_5 = (char *)getDeprecatedCurrentVersion();
  }
  local_30 = 0;
  lVar7 = 0;
  local_38 = 0;
  local_2c = -0x80000000;
  iVar3 = hkVersionRegistry::getVersionPath(param_3,param_4,param_5,(hkArray *)&local_38);
  if (iVar3 == 0) {
    do {
      if (local_30 <= (int)lVar7) {
        uVar4 = 0;
        break;
      }
      lVar1 = *(long *)(local_38 + lVar7 * 8);
      pcVar2 = *(code **)(lVar1 + 0x18);
      if (pcVar2 == (code *)0x0) {
        phVar5 = (hkClassNameRegistry *)
                 hkVersionRegistry::getClassNameRegistry(param_3,*(char **)(lVar1 + 8));
        uVar4 = updateSingleVersion(param_1,param_2,
                                    *(UpdateDescription **)(*(long *)(local_38 + lVar7 * 8) + 0x10),
                                    phVar5);
      }
      else {
        uVar4 = (*pcVar2)(param_1,param_2);
      }
      lVar7 = lVar7 + 1;
    } while ((int)uVar4 == 0);
  }
  else {
    pcVar6 = (char *)getDeprecatedCurrentVersion();
    hkString::strCmp(param_4,pcVar6);
    uVar4 = 1;
  }
  local_30 = 0;
  if (-1 < local_2c) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_38,local_2c << 3);
    uVar4 = uVar4 & 0xffffffff;
  }
  return uVar4;
}

