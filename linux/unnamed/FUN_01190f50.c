// FUN_01190f50  Linux 0x1190f50

void FUN_01190f50(hkVariant *param_1,hkVariant *param_2,long *param_3)

{
  byte bVar1;
  uint *puVar2;
  byte *pbVar3;
  long *plVar4;
  long lVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  undefined8 *in_FS_OFFSET;
  uint uStack_118;
  undefined2 uStack_114;
  undefined2 uStack_112;
  hkClassMemberAccessor ahStack_108 [16];
  hkClassMemberAccessor ahStack_f8 [16];
  hkClassMemberAccessor ahStack_e8 [16];
  hkClassMemberAccessor ahStack_d8 [16];
  hkClassMemberAccessor ahStack_c8 [16];
  hkClassMemberAccessor ahStack_b8 [16];
  hkClassMemberAccessor ahStack_a8 [16];
  hkClassMemberAccessor ahStack_98 [16];
  hkClassMemberAccessor ahStack_88 [16];
  hkClassMemberAccessor ahStack_78 [16];
  hkClassMemberAccessor ahStack_68 [16];
  hkClassMemberAccessor ahStack_58 [16];
  hkClassMemberAccessor ahStack_48 [16];
  hkClassMemberAccessor ahStack_38 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_108,param_1,"stride");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_f8,param_2,"stride");
  puVar2 = (uint *)hkClassMemberAccessor::asUint32(ahStack_f8,0);
  pbVar3 = (byte *)hkClassMemberAccessor::asUint8(ahStack_108,0);
  *puVar2 = (uint)*pbVar3;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_e8,param_1,"positionOffset");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_d8,param_1,"normalOffset");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_c8,param_1,"tangentOffset");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_b8,param_1,"binormalOffset");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_a8,param_1,"numBonesPerVertex");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_98,param_1,"boneIndexOffset");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_88,param_1,"boneWeightOffset");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_78,param_1,"numTextureChannels");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_68,param_1,"tFloatCoordOffset");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_58,param_1,"tQuantizedCoordOffset");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,param_1,"colorOffset");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_2,"decls");
  plVar4 = (long *)hkClassMemberAccessor::asRaw(ahStack_38);
  pbVar3 = (byte *)hkClassMemberAccessor::asUint8(ahStack_78,0);
  bVar1 = *pbVar3;
  *(undefined4 *)(plVar4 + 1) = 0;
  *(uint *)((long)plVar4 + 0xc) = bVar1 + 7;
  lVar5 = (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))();
  *plVar4 = lVar5;
  pcVar6 = (char *)hkClassMemberAccessor::asUint8(ahStack_e8,0);
  if (*pcVar6 != -1) {
    pbVar3 = (byte *)hkClassMemberAccessor::asUint8(ahStack_e8,0);
    uStack_114 = 7;
    uStack_112 = 1;
    uStack_118 = (uint)*pbVar3;
    lVar5 = plVar4[1];
    *(int *)(plVar4 + 1) = (int)lVar5 + 1;
    hkString::memCpy((void *)((long)((int)lVar5 << 3) + *plVar4),&uStack_118,8);
  }
  pcVar6 = (char *)hkClassMemberAccessor::asUint8(ahStack_d8,0);
  if (*pcVar6 != -1) {
    pbVar3 = (byte *)hkClassMemberAccessor::asUint8(ahStack_d8,0);
    uStack_114 = 7;
    uStack_112 = 4;
    uStack_118 = (uint)*pbVar3;
    lVar5 = plVar4[1];
    *(int *)(plVar4 + 1) = (int)lVar5 + 1;
    hkString::memCpy((void *)((long)((int)lVar5 << 3) + *plVar4),&uStack_118,8);
  }
  pcVar6 = (char *)hkClassMemberAccessor::asUint8(ahStack_c8,0);
  if (*pcVar6 != -1) {
    pbVar3 = (byte *)hkClassMemberAccessor::asUint8(ahStack_c8,0);
    uStack_114 = 7;
    uStack_112 = 8;
    uStack_118 = (uint)*pbVar3;
    lVar5 = plVar4[1];
    *(int *)(plVar4 + 1) = (int)lVar5 + 1;
    hkString::memCpy((void *)((long)((int)lVar5 << 3) + *plVar4),&uStack_118,8);
  }
  pcVar6 = (char *)hkClassMemberAccessor::asUint8(ahStack_b8,0);
  if (*pcVar6 != -1) {
    pbVar3 = (byte *)hkClassMemberAccessor::asUint8(ahStack_b8,0);
    uStack_114 = 7;
    uStack_112 = 0x10;
    uStack_118 = (uint)*pbVar3;
    lVar5 = plVar4[1];
    *(int *)(plVar4 + 1) = (int)lVar5 + 1;
    hkString::memCpy((void *)((long)((int)lVar5 << 3) + *plVar4),&uStack_118,8);
  }
  pcVar6 = (char *)hkClassMemberAccessor::asUint8(ahStack_a8,0);
  if (*pcVar6 != '\0') {
    pcVar6 = (char *)hkClassMemberAccessor::asUint8(ahStack_98,0);
    if (*pcVar6 != -1) {
      pbVar3 = (byte *)hkClassMemberAccessor::asUint8(ahStack_98,0);
      uStack_114 = 1;
      uStack_112 = 0x80;
      uStack_118 = (uint)*pbVar3;
      lVar5 = plVar4[1];
      *(int *)(plVar4 + 1) = (int)lVar5 + 1;
      hkString::memCpy((void *)((long)((int)lVar5 << 3) + *plVar4),&uStack_118,8);
    }
    pcVar6 = (char *)hkClassMemberAccessor::asUint8(ahStack_88,0);
    if (*pcVar6 != -1) {
      pbVar3 = (byte *)hkClassMemberAccessor::asUint8(ahStack_88,0);
      uStack_114 = 1;
      uStack_112 = 0x40;
      uStack_118 = (uint)*pbVar3;
      lVar5 = plVar4[1];
      *(int *)(plVar4 + 1) = (int)lVar5 + 1;
      hkString::memCpy((void *)((long)((int)lVar5 << 3) + *plVar4),&uStack_118,8);
    }
  }
  pcVar6 = (char *)hkClassMemberAccessor::asUint8(ahStack_48,0);
  if (*pcVar6 != -1) {
    pbVar3 = (byte *)hkClassMemberAccessor::asUint8(ahStack_48,0);
    uStack_114 = 3;
    uStack_112 = 2;
    uStack_118 = (uint)*pbVar3;
    lVar5 = plVar4[1];
    *(int *)(plVar4 + 1) = (int)lVar5 + 1;
    hkString::memCpy((void *)((long)((int)lVar5 << 3) + *plVar4),&uStack_118,8);
  }
  iVar7 = 0;
  iVar8 = 0;
  while( true ) {
    pbVar3 = (byte *)hkClassMemberAccessor::asUint8(ahStack_78,0);
    if ((int)(uint)*pbVar3 <= iVar7) break;
    pcVar6 = (char *)hkClassMemberAccessor::asUint8(ahStack_68,0);
    if (*pcVar6 == -1) {
      pcVar6 = (char *)hkClassMemberAccessor::asUint8(ahStack_58,0);
      if (*pcVar6 != -1) {
        pbVar3 = (byte *)hkClassMemberAccessor::asUint8(ahStack_58,0);
        uStack_114 = 2;
        uStack_112 = 0x20;
        uStack_118 = (uint)*pbVar3 + iVar8;
        iVar8 = iVar8 + 4;
        lVar5 = plVar4[1];
        *(int *)(plVar4 + 1) = (int)lVar5 + 1;
        hkString::memCpy((void *)((long)((int)lVar5 << 3) + *plVar4),&uStack_118,8);
      }
    }
    else {
      pbVar3 = (byte *)hkClassMemberAccessor::asUint8(ahStack_68,0);
      uStack_114 = 4;
      uStack_112 = 0x20;
      uStack_118 = (uint)*pbVar3 + iVar8;
      iVar8 = iVar8 + 8;
      lVar5 = plVar4[1];
      *(int *)(plVar4 + 1) = (int)lVar5 + 1;
      hkString::memCpy((void *)((long)((int)lVar5 << 3) + *plVar4),&uStack_118,8);
    }
    iVar7 = iVar7 + 1;
  }
  (**(code **)(*param_3 + 0x30))(param_3,*plVar4,*(int *)((long)plVar4 + 0xc) << 3,0x1b);
  *(uint *)((long)plVar4 + 0xc) = *(uint *)((long)plVar4 + 0xc) | 0x80000000;
  return;
}

