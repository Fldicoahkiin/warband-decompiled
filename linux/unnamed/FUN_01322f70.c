// FUN_01322f70  Linux 0x1322f70

void FUN_01322f70(undefined8 *param_1,int param_2)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  undefined4 uVar4;
  long *plVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  undefined8 *in_FS_OFFSET;
  
  *param_1 = &PTR__hkpFirstPersonGun_019d0390;
  hkStringPtr::hkStringPtr((hkStringPtr *)(param_1 + 2));
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined4 *)((long)param_1 + 0x2c) = 0x80000000;
  if (param_2 == 0) {
    *param_1 = &PTR__hkpMountedBallGun_019d15d0;
  }
  else {
    *(undefined1 *)((long)param_1 + 0xc) = 1;
    *param_1 = &PTR__hkpBallGun_019d0ed0;
    plVar2 = (long *)*in_FS_OFFSET;
    plVar5 = *(long **)(*plVar2 + 0x58);
    plVar5 = (long *)(**(code **)(*plVar5 + 0x10))(plVar5,0x18);
    *plVar5 = 0;
    *(undefined4 *)(plVar5 + 1) = 0;
    *(undefined4 *)((long)plVar5 + 0xc) = 0;
    *(undefined4 *)(plVar5 + 2) = 0;
    *(undefined4 *)((long)plVar5 + 0x14) = 0;
    param_1[0xc] = plVar5;
    iVar8 = *(int *)(param_1 + 8);
    if ((int)plVar5[1] < iVar8) {
      iVar1 = (int)plVar5[1] * 2;
      if (iVar8 <= iVar1) {
        iVar8 = iVar1;
      }
      plVar2 = *(long **)(*plVar2 + 0x58);
      pvVar6 = (void *)(**(code **)(*plVar2 + 0x10))(plVar2,iVar8 * 8);
      lVar9 = *plVar5;
      if ((pvVar6 != (void *)0x0) && (lVar9 != 0)) {
        uVar4 = 0;
        if (*(int *)((long)plVar5 + 0x14) != 0) {
          lVar3 = plVar5[2];
          iVar1 = *(int *)((long)plVar5 + 0xc);
          if (iVar1 < (int)lVar3) {
            hkString::memCpy(pvVar6,(void *)(lVar9 + (long)iVar1 * 8),
                             *(int *)((long)plVar5 + 0x14) << 3);
            uVar4 = *(undefined4 *)((long)plVar5 + 0x14);
            lVar9 = *plVar5;
          }
          else {
            iVar7 = (int)plVar5[1] - iVar1;
            hkString::memCpy(pvVar6,(void *)(lVar9 + (long)iVar1 * 8),iVar7 * 8);
            hkString::memCpy((void *)((long)pvVar6 + (long)iVar7 * 8),(void *)*plVar5,(int)lVar3 * 8
                            );
            uVar4 = *(undefined4 *)((long)plVar5 + 0x14);
            lVar9 = *plVar5;
          }
        }
        *(undefined4 *)((long)plVar5 + 0xc) = 0;
        *(undefined4 *)(plVar5 + 2) = uVar4;
      }
      if ((int)plVar5[1] != 0) {
        (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                  (*(long **)(*(long *)*in_FS_OFFSET + 0x58),lVar9,(int)plVar5[1] * 8);
      }
      *plVar5 = (long)pvVar6;
      *(int *)(plVar5 + 1) = iVar8;
    }
    *(undefined1 *)((long)param_1 + 0xc) = 4;
    *param_1 = &PTR__hkpMountedBallGun_019d15d0;
  }
  return;
}

