// FUN_1008882c0  macOS 0x1008882c0

ulong FUN_1008882c0(long param_1,long param_2,long *param_3,long param_4,int *param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  long lVar9;
  long *plVar10;
  undefined8 *puVar11;
  int *piVar12;
  ulong uVar13;
  long lVar14;
  undefined1 local_3f8 [32];
  undefined1 local_3d8 [512];
  undefined1 local_1d8 [416];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar4 = *(int *)(*(long *)(param_4 + 0x70) + 0x10);
  if (*(long *)(param_1 + 0x18) == 0) {
    puVar11 = *(undefined8 **)(param_1 + 0x58);
    uVar5 = *(uint *)(param_1 + 0x30);
    if ((puVar11 == (undefined8 *)0x0) || (*(uint *)(param_1 + 0x40) < uVar5)) {
      if ((uVar5 <= *(uint *)(param_1 + 0x40)) && (param_2 != 0)) {
        if (iVar4 == 0) {
          *(undefined8 *)param_5 = *(undefined8 *)(param_1 + 0x30);
          *(undefined8 *)(param_5 + 2) = *(undefined8 *)(param_1 + 0x38);
          *(undefined8 *)(param_5 + 4) = *(undefined8 *)(param_1 + 0x40);
          *(undefined8 *)(param_5 + 6) = *(undefined8 *)(param_1 + 0x48);
        }
        else {
          bVar1 = *(byte *)(param_1 + 0x3f);
          bVar2 = *(byte *)(param_1 + 0x3d);
          iVar4 = *(int *)(param_1 + 0x34);
          iVar7 = *(int *)(param_1 + 0x38);
          bVar3 = *(byte *)(param_1 + 0x3e);
          *param_5 = uVar5 - ((uint)*(byte *)(param_1 + 0x3c) << (bVar1 & 0x1f));
          param_5[1] = iVar4 - ((uint)bVar2 << (bVar1 & 0x1f));
          param_5[2] = iVar7 - ((uint)bVar3 << (bVar1 & 0x1f));
          bVar2 = *(byte *)(param_1 + 0x4d);
          iVar4 = *(int *)(param_1 + 0x44);
          bVar3 = *(byte *)(param_1 + 0x4e);
          iVar7 = *(int *)(param_1 + 0x48);
          param_5[4] = ((uint)*(byte *)(param_1 + 0x4c) << (bVar1 & 0x1f)) +
                       *(int *)(param_1 + 0x40);
          param_5[5] = ((uint)bVar2 << (bVar1 & 0x1f)) + iVar4;
          param_5[6] = ((uint)bVar3 << (bVar1 & 0x1f)) + iVar7;
        }
        param_5[3] = 0;
        uVar13 = 1;
        goto LAB_100888670;
      }
      goto LAB_100888433;
    }
    uVar13 = 0;
    if (*(short *)(param_1 + 0x50) == 0) goto LAB_100888670;
    lVar9 = *(long *)(param_1 + 0x60);
    if (iVar4 == 0) {
      piVar12 = param_5 + 6;
      uVar13 = 0;
      do {
        *(undefined8 *)(piVar12 + -6) = *puVar11;
        *(undefined8 *)(piVar12 + -4) = puVar11[1];
        *(undefined8 *)(piVar12 + -2) = puVar11[2];
        *(undefined8 *)piVar12 = puVar11[3];
        piVar12[-3] = *(int *)(lVar9 + uVar13 * 4);
        uVar13 = uVar13 + 1;
        piVar12 = piVar12 + 8;
        puVar11 = puVar11 + 4;
      } while ((int)uVar13 < (int)(uint)*(ushort *)(param_1 + 0x50));
    }
    else {
      piVar12 = param_5 + 6;
      pbVar8 = (byte *)((long)puVar11 + 0x1e);
      uVar13 = 0;
      do {
        bVar1 = pbVar8[-0xf];
        iVar7 = *(int *)(pbVar8 + -0x1a);
        bVar2 = pbVar8[-0x11];
        iVar6 = *(int *)(pbVar8 + -0x16);
        bVar3 = pbVar8[-0x10];
        piVar12[-6] = *(int *)(pbVar8 + -0x1e) - ((uint)pbVar8[-0x12] << (bVar1 & 0x1f));
        piVar12[-5] = iVar7 - ((uint)bVar2 << (bVar1 & 0x1f));
        piVar12[-4] = iVar6 - ((uint)bVar3 << (bVar1 & 0x1f));
        bVar2 = pbVar8[-1];
        iVar7 = *(int *)(pbVar8 + -10);
        bVar3 = *pbVar8;
        iVar6 = *(int *)(pbVar8 + -6);
        piVar12[-2] = ((uint)pbVar8[-2] << (bVar1 & 0x1f)) + *(int *)(pbVar8 + -0xe);
        piVar12[-1] = ((uint)bVar2 << (bVar1 & 0x1f)) + iVar7;
        *piVar12 = ((uint)bVar3 << (bVar1 & 0x1f)) + iVar6;
        piVar12[-3] = *(int *)(lVar9 + uVar13 * 4);
        uVar13 = uVar13 + 1;
        piVar12 = piVar12 + 8;
        pbVar8 = pbVar8 + 0x20;
      } while ((int)uVar13 < (int)(uint)*(ushort *)(param_1 + 0x50));
    }
    if (iVar4 == 0) goto LAB_100888670;
  }
  else {
LAB_100888433:
    if (iVar4 != 0) {
      lVar9 = param_1;
      for (lVar14 = *(long *)(param_1 + 0x18); lVar14 != 0; lVar14 = *(long *)(lVar14 + 0x18)) {
        lVar9 = lVar14;
      }
      FUN_100804f60(*(undefined8 *)(lVar9 + 0x10),local_1d8);
    }
    iVar7 = (**(code **)(*param_3 + 0x18))(param_3);
    uVar13 = 0;
    if (iVar7 == -1) goto LAB_100888670;
    uVar13 = 0;
    if (iVar4 == 0) {
      piVar12 = param_5;
      do {
        plVar10 = (long *)(**(code **)(*param_3 + 0x30))(param_3,iVar7,local_3d8);
        (**(code **)(*plVar10 + 0x30))
                  (*(undefined4 *)(param_4 + 0x10),plVar10,*(undefined8 *)(param_1 + 0x10),local_3f8
                  );
        uVar13 = uVar13 + 1;
        FUN_100878a40(local_3f8,param_4 + 0x30,param_4 + 0x40,param_4 + 0x50,piVar12);
        piVar12[3] = iVar7;
        iVar7 = (**(code **)(*param_3 + 0x20))(param_3,iVar7);
        piVar12 = piVar12 + 8;
      } while (iVar7 != -1);
    }
    else {
      piVar12 = param_5;
      do {
        plVar10 = (long *)(**(code **)(*param_3 + 0x30))(param_3,iVar7,local_3d8);
        (**(code **)(*plVar10 + 0x30))
                  (*(undefined4 *)(param_4 + 0x10),plVar10,*(undefined8 *)(param_1 + 0x10),local_3f8
                  );
        FUN_1007b1a80(local_1d8,local_3f8,local_3f8);
        uVar13 = uVar13 + 1;
        FUN_100878a40(local_3f8,param_4 + 0x30,param_4 + 0x40,param_4 + 0x50,piVar12);
        piVar12[3] = iVar7;
        iVar7 = (**(code **)(*param_3 + 0x20))(param_3,iVar7);
        piVar12 = piVar12 + 8;
      } while (iVar7 != -1);
    }
  }
  if (1 < (int)uVar13) {
    hkAlgorithm::quickSortRecursive<hk1AxisSweep::AabbInt,hkAlgorithm::less<hk1AxisSweep::AabbInt>>
              (param_5,0,(int)uVar13 + -1);
  }
LAB_100888670:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar13 & 0xffffffff;
}

