// hkBindingClassNameRegistry::ClassAllocationsTracker::allocateClass(hkClass const&, char const*, hkBindingClassNameRegistry::ClassAllocationsTracker::UnresolvedClassPointerTracker&)  macOS 0x100596240

undefined8 FUN_100596240(long *param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  int iVar6;
  void *pvVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 *puVar17;
  int iVar18;
  uint uVar19;
  long lVar20;
  undefined4 uVar21;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 local_70 [16];
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 local_50 [16];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  iVar6 = (int)param_1[1];
  lVar20 = (long)iVar6;
  iVar18 = iVar6 + 1;
  uVar19 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
  if ((int)uVar19 < iVar18) {
    iVar6 = uVar19 * 2;
    if (iVar6 < iVar18) {
      iVar6 = iVar18;
    }
    FUN_1007fb270(&DAT_103b87f60,param_1,iVar6,0x18);
    iVar6 = (int)param_1[1];
  }
  lVar5 = *param_1;
  *(undefined8 *)(lVar5 + 8 + (long)iVar6 * 0x18) = 0;
  *(undefined8 *)(lVar5 + 0x10 + (long)iVar6 * 0x18) = 0xffffffff00000000;
  lVar5 = *param_1;
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  pvVar7 = _pthread_getspecific(DAT_103b88b88);
  uVar8 = FUN_1008060a0(*(undefined8 *)((long)pvVar7 + 0x58),0x50);
  puVar1 = (undefined8 *)(lVar5 + lVar20 * 0x18);
  *(undefined8 *)(lVar5 + lVar20 * 0x18) = uVar8;
  lVar9 = FUN_10080e270(param_2);
  if (lVar9 != 0) {
    FUN_1007f33e0(local_50,*puVar1,&DAT_103b89b00);
    uVar8 = FUN_10080e270(param_2);
    FUN_1007f31a0(&local_40,local_50,"parent");
    local_60 = local_40;
    uStack_5c = uStack_3c;
    uStack_58 = uStack_38;
    uStack_54 = uStack_34;
    uVar10 = FUN_1007f3240(&local_60);
    FUN_1005959d0(param_4,uVar8,uVar10);
  }
  FUN_1007f33e0(local_70,param_2,&DAT_103b89b00);
  if (param_3 == 0) {
    param_3 = FUN_10080e230(param_2);
  }
  uVar10 = FUN_10080c460(param_3);
  FUN_1007f31a0(&local_40,local_70,"declaredEnums");
  local_80 = local_40;
  uStack_7c = uStack_3c;
  uStack_78 = uStack_38;
  uStack_74 = uStack_34;
  puVar11 = (undefined8 *)FUN_1007f3340(&local_80,0);
  uVar12 = FUN_1005965b0();
  FUN_1007f31a0(&local_40,local_70,"declaredMembers");
  local_90 = local_40;
  uStack_8c = uStack_3c;
  uStack_88 = uStack_38;
  uStack_84 = uStack_34;
  puVar13 = (undefined8 *)FUN_1007f3340(&local_90,0);
  uVar14 = FUN_1005966e0(param_4,*puVar13,*(undefined4 *)(puVar13 + 1),*puVar11,uVar12,
                         *(undefined4 *)(puVar11 + 1),lVar5 + 8 + lVar20 * 0x18,param_4);
  uVar21 = (undefined4)((ulong)param_4 >> 0x20);
  FUN_1007f31a0(&local_40,local_70,"defaults");
  local_a0 = local_40;
  uStack_9c = uStack_3c;
  uStack_98 = uStack_38;
  uStack_94 = uStack_34;
  FUN_1007f3250(&local_a0,0);
  uVar15 = FUN_100596a50();
  uVar8 = *puVar1;
  uVar16 = FUN_10080e270(param_2);
  FUN_1007f31a0(&local_40,local_70,"numImplementedInterfaces");
  local_b0 = local_40;
  uStack_ac = uStack_3c;
  uStack_a8 = uStack_38;
  uStack_a4 = uStack_34;
  puVar17 = (undefined4 *)FUN_1007f3290(&local_b0,0);
  uVar2 = *puVar17;
  uVar3 = *(undefined4 *)(puVar11 + 1);
  uVar4 = *(undefined4 *)(puVar13 + 1);
  FUN_1007f31a0(&local_40,local_70,"flags");
  local_c0 = local_40;
  uStack_bc = uStack_3c;
  uStack_b8 = uStack_38;
  uStack_b4 = uStack_34;
  puVar17 = (undefined4 *)FUN_1007f32a0(&local_c0,0);
  FUN_10080e1c0(uVar8,uVar10,uVar16,0,0,uVar2,uVar12,CONCAT44(uVar21,uVar3),uVar14,uVar4,uVar15,0,
                *puVar17,0);
  return *puVar1;
}

