// hkpBallGun::afterReflectNew()  Linux 0x1319890

/* hkpBallGun::afterReflectNew() */

void __thiscall hkpBallGun::afterReflectNew(hkpBallGun *this)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  undefined4 uVar4;
  long *plVar5;
  void *pvVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  undefined8 *in_FS_OFFSET;
  
  this[0xc] = (hkpBallGun)0x1;
  plVar2 = (long *)*in_FS_OFFSET;
  plVar5 = *(long **)(*plVar2 + 0x58);
  plVar5 = (long *)(**(code **)(*plVar5 + 0x10))(plVar5,0x18);
  *plVar5 = 0;
  *(undefined4 *)(plVar5 + 1) = 0;
  *(undefined4 *)((long)plVar5 + 0xc) = 0;
  *(undefined4 *)(plVar5 + 2) = 0;
  *(undefined4 *)((long)plVar5 + 0x14) = 0;
  *(long **)(this + 0x60) = plVar5;
  iVar8 = *(int *)(this + 0x40);
  if (iVar8 <= (int)plVar5[1]) {
    return;
  }
  iVar1 = (int)plVar5[1] * 2;
  if (iVar8 <= iVar1) {
    iVar8 = iVar1;
  }
  plVar2 = *(long **)(*plVar2 + 0x58);
  pvVar6 = (void *)(**(code **)(*plVar2 + 0x10))(plVar2,iVar8 * 8);
  lVar7 = *plVar5;
  if ((pvVar6 != (void *)0x0) && (lVar7 != 0)) {
    uVar4 = 0;
    if (*(int *)((long)plVar5 + 0x14) != 0) {
      lVar3 = plVar5[2];
      iVar1 = *(int *)((long)plVar5 + 0xc);
      if (iVar1 < (int)lVar3) {
        hkString::memCpy(pvVar6,(void *)(lVar7 + (long)iVar1 * 8),*(int *)((long)plVar5 + 0x14) << 3
                        );
        *(undefined4 *)((long)plVar5 + 0xc) = 0;
        lVar7 = *plVar5;
        *(undefined4 *)(plVar5 + 2) = *(undefined4 *)((long)plVar5 + 0x14);
        goto LAB_013199a4;
      }
      iVar9 = (int)plVar5[1] - iVar1;
      hkString::memCpy(pvVar6,(void *)(lVar7 + (long)iVar1 * 8),iVar9 * 8);
      hkString::memCpy((void *)((long)pvVar6 + (long)iVar9 * 8),(void *)*plVar5,(int)lVar3 * 8);
      uVar4 = *(undefined4 *)((long)plVar5 + 0x14);
      lVar7 = *plVar5;
    }
    *(undefined4 *)((long)plVar5 + 0xc) = 0;
    *(undefined4 *)(plVar5 + 2) = uVar4;
  }
LAB_013199a4:
  if ((int)plVar5[1] != 0) {
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),lVar7,(int)plVar5[1] * 8);
  }
  *plVar5 = (long)pvVar6;
  *(int *)(plVar5 + 1) = iVar8;
  return;
}

