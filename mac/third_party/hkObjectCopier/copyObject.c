// hkObjectCopier::copyObject(void const*, hkClass const&, hkStreamWriter*, hkClass const&, hkRelocationInfo&)  macOS 0x100859e50

bool FUN_100859e50(long param_1,undefined8 param_2,undefined8 param_3,long *param_4,
                  undefined8 param_5,undefined8 param_6)

{
  long *plVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  void *pvVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  undefined1 local_d8 [32];
  undefined **local_b8;
  undefined4 local_b0;
  long *local_a8;
  undefined8 *local_a0;
  int local_98;
  int local_94;
  long local_90;
  undefined4 local_88;
  uint local_84;
  long local_80;
  int local_78;
  long local_70;
  int local_68;
  uint uStack_64;
  long local_60;
  int local_58;
  long local_50;
  int local_48;
  uint local_44;
  long local_40;
  int local_38;
  
  local_70 = 0;
  local_68 = 0;
  uStack_64 = 0x80000000;
  local_58 = 0x400;
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  if (*(int *)((long)pvVar6 + 0x10) < 0x400) {
LAB_100859ecd:
    local_60 = FUN_1008137f0(pvVar6,0x400);
  }
  else {
    local_60 = *(long *)((long)pvVar6 + 0x18);
    if (*(ulong *)((long)pvVar6 + 0x20) < local_60 + 0x400U) goto LAB_100859ecd;
    *(ulong *)((long)pvVar6 + 0x18) = local_60 + 0x400U;
  }
  uStack_64 = 0x80000400;
  local_90 = 0;
  local_88 = 0;
  local_84 = 0x80000000;
  local_78 = 0x10;
  local_70 = local_60;
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  if (*(int *)((long)pvVar6 + 0x10) < 0x80) {
LAB_100859f4d:
    local_80 = FUN_1008137f0(pvVar6,0x80);
  }
  else {
    local_80 = *(long *)((long)pvVar6 + 0x18);
    if (*(ulong *)((long)pvVar6 + 0x20) < local_80 + 0x80U) goto LAB_100859f4d;
    *(ulong *)((long)pvVar6 + 0x18) = local_80 + 0x80U;
  }
  local_84 = 0x80000010;
  local_b0 = 0xffff0001;
  local_b8 = &PTR_FUN_100dbbcc0;
  local_a8 = &local_70;
  local_a0 = &DAT_103b87f60;
  local_98 = local_68;
  local_94 = 1;
  iVar9 = local_68 + 1;
  local_90 = local_80;
  iVar8 = local_68;
  if ((int)(uStack_64 & 0x3fffffff) < iVar9) {
    iVar8 = (uStack_64 & 0x3fffffff) * 2;
    if (iVar8 < iVar9) {
      iVar8 = iVar9;
    }
    FUN_1007fb270(&DAT_103b87f60,&local_70,iVar8,1);
    iVar8 = (int)local_a8[1];
  }
  *(undefined1 *)(*local_a8 + (long)iVar8) = 0;
  FUN_100809d10(local_d8,&local_b8,*(undefined1 *)(param_1 + 0x18));
  uVar3 = (**(code **)(*param_4 + 0x50))(param_4);
  FUN_1008568b0(param_1,param_2,param_3,local_d8,param_5,&local_90);
  (**(code **)(*param_4 + 0x30))(param_4,local_70,local_68);
  uVar4 = (**(code **)(*param_4 + 0x50))(param_4);
  local_50 = 0;
  local_48 = 0;
  local_44 = 0x80000000;
  local_38 = 0x10;
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  if (*(int *)((long)pvVar6 + 0x10) < 0x80) {
LAB_10085a0ec:
    local_40 = FUN_1008137f0(pvVar6);
  }
  else {
    local_40 = *(long *)((long)pvVar6 + 0x18);
    if (*(ulong *)((long)pvVar6 + 0x20) < local_40 + 0x80U) goto LAB_10085a0ec;
    *(ulong *)((long)pvVar6 + 0x18) = local_40 + 0x80U;
  }
  local_44 = 0x80000010;
  local_50 = local_40;
  if (0 < 0x10 - local_48) {
    _memset((void *)(local_40 + local_48),0,(ulong)(0xf - local_48) + 1);
  }
  local_48 = 0x10;
  if ((uVar4 & 0xf) != 0) {
    (**(code **)(*param_4 + 0x30))(param_4,local_50,0x10 - (uVar4 & 0xf));
  }
  iVar8 = local_38;
  lVar7 = local_40;
  if (local_40 == local_50) {
    local_48 = 0;
  }
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  uVar4 = iVar8 + 0x7fU & 0xffffff80;
  if (((*(int *)((long)pvVar6 + 0x10) < (int)uVar4) ||
      ((int)uVar4 + lVar7 != *(long *)((long)pvVar6 + 0x18))) ||
     (*(long *)((long)pvVar6 + 0x28) == lVar7)) {
    FUN_100813ba0(pvVar6,lVar7,uVar4);
  }
  else {
    *(long *)((long)pvVar6 + 0x18) = lVar7;
  }
  local_48 = 0;
  if (-1 < (int)local_44) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_50,local_44 & 0x3fffffff);
  }
  FUN_1008041a0(&local_b8);
  uVar5 = (**(code **)(*param_4 + 0x50))(param_4);
  FUN_100857d50(param_1,param_2,param_3,local_d8,param_5,uVar3,uVar5,param_6,&local_90,0);
  (**(code **)(*param_4 + 0x30))(param_4,local_70,local_68);
  uVar4 = (**(code **)(*param_4 + 0x50))(param_4);
  local_50 = 0;
  local_48 = 0;
  local_44 = 0x80000000;
  local_38 = 0x10;
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  if (0x7f < *(int *)((long)pvVar6 + 0x10)) {
    lVar7 = *(long *)((long)pvVar6 + 0x18);
    if (lVar7 + 0x80U <= *(ulong *)((long)pvVar6 + 0x20)) {
      *(ulong *)((long)pvVar6 + 0x18) = lVar7 + 0x80U;
      goto LAB_10085a2e3;
    }
  }
  lVar7 = FUN_1008137f0(pvVar6);
LAB_10085a2e3:
  local_44 = 0x80000010;
  local_50 = lVar7;
  local_40 = lVar7;
  if (0 < 0x10 - local_48) {
    _memset((void *)(lVar7 + local_48),0,(ulong)(0xf - local_48) + 1);
  }
  local_48 = 0x10;
  if ((uVar4 & 0xf) != 0) {
    (**(code **)(*param_4 + 0x30))(param_4,local_50,0x10 - (uVar4 & 0xf));
  }
  iVar8 = local_38;
  lVar7 = local_40;
  if (local_40 == local_50) {
    local_48 = 0;
  }
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  uVar4 = iVar8 + 0x7fU & 0xffffff80;
  if (((*(int *)((long)pvVar6 + 0x10) < (int)uVar4) ||
      ((int)uVar4 + lVar7 != *(long *)((long)pvVar6 + 0x18))) ||
     (*(long *)((long)pvVar6 + 0x28) == lVar7)) {
    FUN_100813ba0(pvVar6,lVar7,uVar4);
  }
  else {
    *(long *)((long)pvVar6 + 0x18) = lVar7;
  }
  local_48 = 0;
  if (-1 < (int)local_44) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_50,local_44 & 0x3fffffff);
  }
  FUN_1008041a0(&local_b8);
  cVar2 = FUN_10080a3f0((long)local_d8);
  FUN_100809d90(local_d8);
  plVar1 = local_a8;
  local_b8 = &PTR_FUN_100dbbcc0;
  if ((local_94 == 0) && (local_a8 != (long *)0x0)) {
    pvVar6 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x18))
              (*(long **)((long)pvVar6 + 0x58),plVar1,0x10);
  }
  iVar8 = local_78;
  lVar7 = local_80;
  if (local_80 == local_90) {
    local_88 = 0;
  }
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  uVar4 = iVar8 + 0x7fU & 0xffffff80;
  if (((*(int *)((long)pvVar6 + 0x10) < (int)uVar4) ||
      ((int)uVar4 + lVar7 != *(long *)((long)pvVar6 + 0x18))) ||
     (*(long *)((long)pvVar6 + 0x28) == lVar7)) {
    FUN_100813ba0(pvVar6,lVar7,uVar4);
  }
  else {
    *(long *)((long)pvVar6 + 0x18) = lVar7;
  }
  local_88 = 0;
  if (-1 < (int)local_84) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_90,local_84 & 0x3fffffff);
  }
  iVar8 = local_58;
  lVar7 = local_60;
  local_90 = 0;
  local_84 = 0x80000000;
  if (local_60 == local_70) {
    local_68 = 0;
  }
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  uVar4 = iVar8 + 0x7fU & 0xffffff80;
  if (((*(int *)((long)pvVar6 + 0x10) < (int)uVar4) ||
      ((int)uVar4 + lVar7 != *(long *)((long)pvVar6 + 0x18))) ||
     (*(long *)((long)pvVar6 + 0x28) == lVar7)) {
    FUN_100813ba0(pvVar6,lVar7,uVar4);
  }
  else {
    *(long *)((long)pvVar6 + 0x18) = lVar7;
  }
  local_68 = 0;
  if (-1 < (int)uStack_64) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_70,uStack_64 & 0x3fffffff);
  }
  return cVar2 == '\0';
}

