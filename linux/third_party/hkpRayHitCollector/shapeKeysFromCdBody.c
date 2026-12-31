// hkpRayHitCollector::shapeKeysFromCdBody(unsigned int*, int, hkpCdBody const&)  Linux 0x1405890

/* hkpRayHitCollector::shapeKeysFromCdBody(unsigned int*, int, hkpCdBody const&) */

int hkpRayHitCollector::shapeKeysFromCdBody(uint *param_1,int param_2,hkpCdBody *param_3)

{
  hkpCdBody *phVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  hkpCdBody *phVar8;
  long *plVar9;
  long local_48 [9];
  
  plVar9 = local_48;
  iVar3 = 0;
  phVar8 = *(hkpCdBody **)(param_3 + 0x18);
  if (*(hkpCdBody **)(param_3 + 0x18) != (hkpCdBody *)0x0) {
    while( true ) {
      phVar1 = *(hkpCdBody **)(phVar8 + 0x18);
      *plVar9 = (long)param_3;
      iVar3 = iVar3 + 1;
      plVar9 = plVar9 + 1;
      if (phVar1 == (hkpCdBody *)0x0) break;
      param_3 = phVar8;
      phVar8 = phVar1;
    }
    iVar2 = param_2 + -1;
    if (0 < iVar2) {
      puVar4 = param_1;
      iVar6 = 0;
      while( true ) {
        iVar3 = iVar3 + -1;
        iVar7 = iVar6 + 1;
        *puVar4 = *(uint *)(local_48[iVar3] + 8);
        if (iVar3 == 0) break;
        puVar4 = puVar4 + 1;
        iVar6 = iVar7;
        if (iVar2 == iVar7) {
          param_1[iVar2] = 0xffffffff;
          return param_2;
        }
      }
      iVar6 = iVar6 + 2;
      lVar5 = (long)iVar7 << 2;
      goto LAB_0140590f;
    }
  }
  iVar6 = 1;
  lVar5 = 0;
LAB_0140590f:
  *(undefined4 *)((long)param_1 + lVar5) = 0xffffffff;
  return iVar6;
}

