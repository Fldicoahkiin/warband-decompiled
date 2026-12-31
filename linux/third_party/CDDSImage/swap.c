// nv_dds::CDDSImage::swap(void*, void*, unsigned int)  Linux 0x10eeed0

/* nv_dds::CDDSImage::swap(void*, void*, unsigned int) */

undefined4 __thiscall
nv_dds::CDDSImage::swap(CDDSImage *this,void *param_1,void *param_2,uint param_3)

{
  undefined4 extraout_EAX;
  void *__dest;
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long in_FS_OFFSET;
  undefined8 uStack_c0;
  undefined8 local_b8;
  long local_30;
  
  uVar2 = (ulong)param_3;
  puVar4 = &local_b8;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (0x7f < param_3) {
    uStack_c0 = (undefined *)0x10ef03b;
    __dest = operator_new__(uVar2);
    uStack_c0 = (undefined *)0x10ef04c;
    memcpy(__dest,param_1,uVar2);
    uStack_c0 = (undefined *)0x10ef05a;
    memcpy(param_1,param_2,uVar2);
    uStack_c0 = (undefined *)0x10ef068;
    memcpy(param_2,__dest,uVar2);
    if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
      operator_delete__(__dest);
      return extraout_EAX;
    }
    goto LAB_010ef119;
  }
  puVar5 = param_1;
  if (param_3 < 8) {
    puVar6 = &local_b8;
    if ((param_3 & 4) != 0) goto LAB_010ef000;
LAB_010eef1a:
    lVar3 = 0;
    puVar6 = puVar4;
    if ((param_3 & 2) != 0) goto LAB_010eefe0;
LAB_010eef22:
    if ((param_3 & 1) != 0) goto LAB_010eefc8;
LAB_010eef2a:
    if (param_3 < 8) goto LAB_010eefa0;
LAB_010eef2f:
    puVar5 = (undefined8 *)((long)param_1 + 8U & 0xfffffffffffffff8);
    *(undefined8 *)param_1 = *(undefined8 *)param_2;
    *(undefined8 *)((long)param_1 + (uVar2 - 8)) = *(undefined8 *)((long)param_2 + (uVar2 - 8));
    lVar3 = (long)param_1 - (long)puVar5;
    puVar4 = (undefined8 *)((long)param_2 - lVar3);
    for (uVar1 = (ulong)((int)lVar3 + param_3 >> 3); uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
LAB_010eef5d:
    if (param_3 < 8) goto LAB_010eef66;
    puVar5 = (undefined8 *)((long)param_2 + 8U & 0xfffffffffffffff8);
    *(ulong *)param_2 = CONCAT44(local_b8._4_4_,(undefined4)local_b8);
    *(undefined8 *)((long)param_2 + (uVar2 - 8)) = *(undefined8 *)((long)&uStack_c0 + uVar2);
    lVar3 = (long)param_2 - (long)puVar5;
    puVar4 = (undefined8 *)((long)&local_b8 - lVar3);
    for (uVar2 = (ulong)((int)lVar3 + param_3 >> 3); uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  else {
    puVar4 = &local_b8;
    for (uVar1 = (ulong)(param_3 >> 3); uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar4 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar6 = puVar4;
    if ((param_3 & 4) == 0) goto LAB_010eef1a;
LAB_010ef000:
    *(undefined4 *)puVar6 = *(undefined4 *)puVar5;
    lVar3 = 4;
    if ((param_3 & 2) == 0) goto LAB_010eef22;
LAB_010eefe0:
    *(undefined2 *)((long)puVar6 + lVar3) = *(undefined2 *)((long)puVar5 + lVar3);
    lVar3 = lVar3 + 2;
    if ((param_3 & 1) == 0) goto LAB_010eef2a;
LAB_010eefc8:
    *(undefined1 *)((long)puVar6 + lVar3) = *(undefined1 *)((long)puVar5 + lVar3);
    if (7 < param_3) goto LAB_010eef2f;
LAB_010eefa0:
    if ((param_3 & 4) != 0) {
      *(undefined4 *)param_1 = *(undefined4 *)param_2;
      *(undefined4 *)((long)param_1 + (uVar2 - 4)) = *(undefined4 *)((long)param_2 + (uVar2 - 4));
      goto LAB_010eef5d;
    }
    if (param_3 != 0) {
      *(undefined1 *)param_1 = *(undefined1 *)param_2;
      if ((param_3 & 2) != 0) {
        *(undefined2 *)((long)param_1 + (uVar2 - 2)) = *(undefined2 *)((long)param_2 + (uVar2 - 2));
      }
      goto LAB_010eef5d;
    }
LAB_010eef66:
    if ((param_3 & 4) == 0) {
      if (param_3 != 0) {
        *(undefined1 *)param_2 = (undefined1)local_b8;
        if ((param_3 & 2) != 0) {
          *(undefined2 *)((long)param_2 + (uVar2 - 2)) =
               *(undefined2 *)((long)&uStack_c0 + uVar2 + 6);
        }
      }
    }
    else {
      *(undefined4 *)param_2 = (undefined4)local_b8;
      *(undefined4 *)((long)param_2 + (uVar2 - 4)) = *(undefined4 *)((long)&uStack_c0 + uVar2 + 4);
    }
  }
  if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
    return 0;
  }
LAB_010ef119:
                    /* WARNING: Subroutine does not return */
  uStack_c0 = &UNK_010ef11e;
  __stack_chk_fail();
}

