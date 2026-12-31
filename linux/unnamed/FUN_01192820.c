// FUN_01192820  Linux 0x1192820

void FUN_01192820(hkArray *param_1,hkObjectUpdateTracker *param_2)

{
  hkClass *phVar1;
  int iVar2;
  char *pcVar3;
  hkClass *this;
  undefined8 *puVar4;
  hkClassNameRegistry *phVar5;
  undefined8 *puVar6;
  char *pcVar7;
  char **ppcVar8;
  long lVar9;
  int iStack_84;
  long lStack_78;
  int iStack_70;
  int iStack_6c;
  char *pcStack_68;
  char *apcStack_60 [6];
  
  apcStack_60[0] = "hkpCollidableBoundingVolumeData";
  apcStack_60[2] = "hkdBreakableShapeConnection";
  pcStack_68 = "hkAabbUint32";
  apcStack_60[1] = "hkpCollidable";
  apcStack_60[3] = (char *)0x0;
  lStack_78 = 0;
  iStack_70 = 0;
  iStack_6c = 0x80000000;
  if (*(int *)(param_1 + 8) < 1) {
    iStack_6c = 0x80000000;
    iStack_70 = 0;
    lStack_78 = 0;
  }
  else {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&lStack_78,
               *(int *)(param_1 + 8),0x10);
    if (0 < *(int *)(param_1 + 8)) {
      lVar9 = 0;
      iStack_84 = 0;
      pcVar7 = "hkAabbUint32";
      do {
        puVar6 = (undefined8 *)(*(long *)param_1 + lVar9);
        phVar1 = (hkClass *)puVar6[1];
        if (pcVar7 != (char *)0x0) {
          this = phVar1;
          ppcVar8 = apcStack_60;
joined_r0x011928ee:
          do {
            if (this != (hkClass *)0x0) {
              pcVar3 = (char *)hkClass::getName(this);
              iVar2 = hkString::strCmp(pcVar3,pcVar7);
              if (iVar2 != 0) {
                this = (hkClass *)hkClass::getParent(this);
                goto joined_r0x011928ee;
              }
              if (this != (hkClass *)0x0) {
                (**(code **)(*(long *)param_2 + 0x40))
                          (param_2,*(undefined8 *)(*(long *)param_1 + lVar9),0,0);
                goto LAB_01192955;
              }
            }
            pcVar7 = *ppcVar8;
            this = phVar1;
            ppcVar8 = ppcVar8 + 1;
          } while (pcVar7 != (char *)0x0);
          puVar6 = (undefined8 *)(*(long *)param_1 + lVar9);
        }
        puVar4 = (undefined8 *)((long)iStack_70 * 0x10 + lStack_78);
        *puVar4 = *puVar6;
        puVar4[1] = puVar6[1];
        iStack_70 = iStack_70 + 1;
LAB_01192955:
        iStack_84 = iStack_84 + 1;
        lVar9 = lVar9 + 0x10;
        if (*(int *)(param_1 + 8) <= iStack_84) break;
        pcVar7 = pcStack_68;
      } while( true );
    }
  }
  *(int *)(param_1 + 8) = iStack_70;
  iVar2 = *(int *)(param_1 + 0xc);
  lVar9 = *(long *)param_1;
  *(int *)(param_1 + 0xc) = iStack_6c;
  *(long *)param_1 = lStack_78;
  iStack_70 = 0;
  lStack_78 = lVar9;
  iStack_6c = iVar2;
  if (-1 < iVar2) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,lVar9,iVar2 << 4);
  }
  phVar5 = (hkClassNameRegistry *)
           hkVersionRegistry::getClassNameRegistry
                     (hkSingleton<hkVersionRegistry>::s_instance,"Havok-6.1.0-r1");
  hkVersionUtil::updateSingleVersion
            (param_1,param_2,
             (UpdateDescription *)&hkCompat_hk600r1_hk610r1::hkVersionUpdateDescription,phVar5);
  return;
}

