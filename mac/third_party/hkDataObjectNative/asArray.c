// hkDataObjectNative::asArray(_hkDataObject_MemberHandle const*)  macOS 0x10085cb40

undefined8 * FUN_10085cb40(long param_1,long param_2)

{
  byte bVar1;
  ushort uVar2;
  void *pvVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  ushort *puVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  int iVar12;
  long local_60;
  uint local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  FUN_1007f3190(&local_40,*(undefined8 *)(param_1 + 0x10),param_2);
  local_50 = local_40;
  uStack_4c = uStack_3c;
  uStack_48 = uStack_38;
  uStack_44 = uStack_34;
  local_54 = 0;
  lVar9 = 0;
  plVar6 = (long *)0x0;
  local_60 = 0;
  iVar12 = 0;
  uVar11 = 0;
  switch(*(undefined1 *)(param_2 + 0x18)) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x14:
  case 0x19:
  case 0x1e:
  case 0x20:
    local_60 = FUN_1007f3240(&local_50);
    uVar5 = FUN_1007f3370(&local_50);
    local_54 = FUN_1007fcc90(uVar5);
    bVar1 = *(byte *)(param_2 + 0x18);
    uVar11 = (uint)bVar1;
    lVar9 = FUN_1007fcdc0(param_2);
    if (bVar1 == 0x19) {
      iVar12 = FUN_10080e760(lVar9);
      uVar11 = 0x19;
    }
    else {
      lVar10 = FUN_1007fcbd0(bVar1);
      iVar12 = (int)*(short *)(lVar10 + 0x10);
    }
LAB_10085cc04:
    plVar6 = (long *)0x0;
    break;
  case 0x13:
  case 0x15:
  case 0x17:
  case 0x18:
  case 0x1c:
  case 0x1d:
  case 0x1f:
  case 0x21:
    break;
  case 0x16:
  case 0x1a:
    plVar6 = (long *)FUN_1007f3240(&local_50);
    local_60 = *plVar6;
    local_54 = *(uint *)(plVar6 + 1);
    lVar9 = FUN_1007fcdc0(param_2);
    uVar11 = (uint)*(byte *)(param_2 + 0x19);
    lVar10 = FUN_1007fcbd0(uVar11);
    if (uVar11 == 0) {
LAB_10085cdb9:
      pvVar3 = _pthread_getspecific(DAT_103b88b88);
      puVar4 = (undefined8 *)
               (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x10))
                         (*(long **)((long)pvVar3 + 0x58),0x50);
      plVar7 = *(long **)(param_1 + 0x20);
      *(undefined4 *)(puVar4 + 1) = 0xffff0000;
      *(undefined4 *)((long)puVar4 + 0xc) = 0;
      *puVar4 = &PTR_FUN_100dc8660;
      puVar4[2] = plVar7;
      *(undefined4 *)(puVar4 + 8) = 0;
      puVar4[9] = 0;
      puVar4[6] = 0;
      puVar4[5] = 0;
      puVar4[4] = 0;
      puVar4[3] = 0;
      lVar10 = *plVar7;
      uVar11 = 0;
      lVar9 = 0;
      goto LAB_10085cc8c;
    }
    iVar12 = (int)*(short *)(lVar10 + 0x10);
    if (*(short *)(lVar10 + 0x10) == -1) {
      iVar12 = FUN_10080e760(lVar9);
    }
    break;
  case 0x1b:
    lVar9 = FUN_1007f3240(&local_50);
    local_60 = *(long *)(lVar9 + 8);
    local_54 = *(uint *)(lVar9 + 0x10);
    plVar6 = (long *)(lVar9 + 8);
    plVar7 = (long *)FUN_1007f3240(&local_50);
    lVar9 = *plVar7;
    iVar12 = 0;
    if (lVar9 == 0) {
      uVar11 = 0;
      lVar9 = 0;
    }
    else {
      iVar12 = FUN_10080e760(lVar9);
      uVar11 = 0x19;
    }
    break;
  case 0x22:
    puVar8 = (ushort *)FUN_1007f3240(&local_50);
    uVar2 = puVar8[1];
    local_54 = (uint)*puVar8;
    lVar9 = FUN_1007fcdc0(param_2);
    bVar1 = *(byte *)(param_2 + 0x19);
    uVar11 = (uint)bVar1;
    lVar10 = FUN_1007fcbd0(uVar11);
    if (uVar11 == 0) goto LAB_10085cdb9;
    local_60 = (long)puVar8 + (ulong)uVar2;
    iVar12 = (int)*(short *)(lVar10 + 0x10);
    plVar6 = (long *)0x0;
    if (*(short *)(lVar10 + 0x10) == -1) {
      iVar12 = FUN_10080e760(lVar9);
      uVar11 = (uint)bVar1;
      goto LAB_10085cc04;
    }
    break;
  default:
    iVar12 = 0;
    uVar11 = 0;
  }
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  puVar4 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x10))
                     (*(long **)((long)pvVar3 + 0x58),0x50);
  plVar7 = *(long **)(param_1 + 0x20);
  *(undefined4 *)(puVar4 + 1) = 0xffff0000;
  *(undefined4 *)((long)puVar4 + 0xc) = 0;
  *puVar4 = &PTR_FUN_100dc8660;
  puVar4[2] = plVar7;
  puVar4[3] = local_60;
  *(uint *)(puVar4 + 4) = local_54;
  *(int *)((long)puVar4 + 0x24) = iVar12;
  *(uint *)(puVar4 + 5) = uVar11;
  *(undefined4 *)((long)puVar4 + 0x2c) = 0;
  puVar4[6] = lVar9;
  *(undefined4 *)(puVar4 + 8) = 0;
  puVar4[9] = plVar6;
  lVar10 = *plVar7;
LAB_10085cc8c:
  uVar5 = (**(code **)(lVar10 + 0xd0))(plVar7,uVar11,0,lVar9,0);
  puVar4[7] = uVar5;
  return puVar4;
}

