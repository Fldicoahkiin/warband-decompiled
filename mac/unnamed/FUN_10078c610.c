// FUN_10078c610  macOS 0x10078c610

void FUN_10078c610(long param_1,float *param_2,long param_3,int param_4)

{
  undefined8 *puVar1;
  float fVar2;
  undefined8 uVar3;
  int iVar4;
  void *pvVar5;
  ulong uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  undefined8 local_78;
  float local_70 [2];
  long local_68;
  undefined4 local_60;
  undefined8 local_58;
  long local_50;
  long local_48;
  long local_40;
  uint local_38;
  
  fVar2 = param_2[4];
  if ((int)fVar2 < 2) {
    local_70[0] = 1.0;
    local_60 = 0;
    local_78 = *(undefined8 *)(param_1 + 0x118);
    local_68 = param_3;
    FUN_10078e200((hkpTreeBroadPhaseSpatialTree16 *)(param_1 + 0x50),param_2,
                  *(float **)(param_2 + 6),&local_78,local_70);
    local_78 = *(undefined8 *)(param_1 + 0x118);
    FUN_10078e200((hkpTreeBroadPhaseSpatialTree16 *)(param_1 + 0x78),param_2,
                  *(float **)(param_2 + 6),&local_78,local_70);
    local_78 = *(undefined8 *)(param_1 + 0x118);
    FUN_10078e200((hkpTreeBroadPhaseSpatialTree16 *)(param_1 + 0xa0),param_2,
                  *(float **)(param_2 + 6),&local_78,local_70);
    local_78 = *(undefined8 *)(param_1 + 0x128);
    FUN_10078e200((hkpTreeBroadPhaseSpatialTree16 *)(param_1 + 200),param_2,*(float **)(param_2 + 6)
                  ,&local_78,local_70);
    return;
  }
  local_58 = 0;
  pvVar5 = _pthread_getspecific(DAT_103b88b88);
  uVar7 = (int)fVar2 * 8 + 0x7fU & 0xffffff80;
  if (*(int *)((long)pvVar5 + 0x10) < (int)uVar7) {
LAB_10078c66e:
    local_50 = FUN_1008137f0(pvVar5);
  }
  else {
    local_50 = *(long *)((long)pvVar5 + 0x18);
    uVar6 = (int)uVar7 + local_50;
    if (*(ulong *)((long)pvVar5 + 0x20) < uVar6) goto LAB_10078c66e;
    *(ulong *)((long)pvVar5 + 0x18) = uVar6;
  }
  fVar2 = param_2[4];
  pvVar5 = _pthread_getspecific(DAT_103b88b88);
  uVar7 = (int)fVar2 * 0x10 + 0x7fU & 0xffffff80;
  if (*(int *)((long)pvVar5 + 0x10) < (int)uVar7) {
LAB_10078c76b:
    local_48 = FUN_1008137f0(pvVar5,uVar7);
  }
  else {
    local_48 = *(long *)((long)pvVar5 + 0x18);
    if (*(ulong *)((long)pvVar5 + 0x20) < (ulong)((int)uVar7 + local_48)) goto LAB_10078c76b;
    *(long *)((long)pvVar5 + 0x18) = (int)uVar7 + local_48;
  }
  fVar2 = param_2[4];
  pvVar5 = _pthread_getspecific(DAT_103b88b88);
  uVar7 = (int)fVar2 * 4 + 0x7fU & 0xffffff80;
  if ((int)uVar7 <= *(int *)((long)pvVar5 + 0x10)) {
    local_40 = *(long *)((long)pvVar5 + 0x18);
    uVar6 = (int)uVar7 + local_40;
    if (uVar6 <= *(ulong *)((long)pvVar5 + 0x20)) {
      *(ulong *)((long)pvVar5 + 0x18) = uVar6;
      goto LAB_10078c7bf;
    }
  }
  local_40 = FUN_1008137f0();
LAB_10078c7bf:
  local_38 = (uint)(param_4 == 0);
  fVar2 = param_2[4];
  if (0 < (int)fVar2) {
    iVar4 = 0;
    lVar8 = 0;
    lVar9 = 0;
    do {
      puVar1 = (undefined8 *)(*(long *)(param_2 + 6) + (long)((int)param_2[8] * (int)lVar9));
      uVar3 = puVar1[1];
      *(undefined8 *)(local_48 + lVar8) = *puVar1;
      ((undefined8 *)(local_48 + lVar8))[1] = uVar3;
      *(long *)(local_50 + lVar9 * 8) = param_3 + iVar4;
      *(undefined4 *)(local_40 + lVar9 * 4) = 0x3f800000;
      lVar9 = lVar9 + 1;
      fVar2 = param_2[4];
      lVar8 = lVar8 + 0x10;
      iVar4 = iVar4 + param_4;
    } while ((int)lVar9 < (int)fVar2);
  }
  local_58 = *(undefined8 *)(param_1 + 0x118);
  FUN_10078deb0(param_1 + 0x50,param_2,local_48,fVar2,&local_58);
  local_58 = *(undefined8 *)(param_1 + 0x118);
  FUN_10078deb0(param_1 + 0x78,param_2,local_48,param_2[4],&local_58);
  local_58 = *(undefined8 *)(param_1 + 0x118);
  FUN_10078deb0(param_1 + 0xa0,param_2,local_48,param_2[4],&local_58);
  local_58 = *(undefined8 *)(param_1 + 0x128);
  FUN_10078deb0(param_1 + 200,param_2,local_48,param_2[4],&local_58);
  lVar8 = local_40;
  fVar2 = param_2[4];
  pvVar5 = _pthread_getspecific(DAT_103b88b88);
  uVar7 = (int)fVar2 * 4 + 0x7fU & 0xffffff80;
  if (((*(int *)((long)pvVar5 + 0x10) < (int)uVar7) ||
      ((int)uVar7 + lVar8 != *(long *)((long)pvVar5 + 0x18))) ||
     (*(long *)((long)pvVar5 + 0x28) == lVar8)) {
    FUN_100813ba0(pvVar5,lVar8);
  }
  else {
    *(long *)((long)pvVar5 + 0x18) = lVar8;
  }
  lVar8 = local_48;
  fVar2 = param_2[4];
  pvVar5 = _pthread_getspecific(DAT_103b88b88);
  uVar7 = (int)fVar2 * 0x10 + 0x7fU & 0xffffff80;
  if (((*(int *)((long)pvVar5 + 0x10) < (int)uVar7) ||
      ((int)uVar7 + lVar8 != *(long *)((long)pvVar5 + 0x18))) ||
     (*(long *)((long)pvVar5 + 0x28) == lVar8)) {
    FUN_100813ba0(pvVar5,lVar8,uVar7);
  }
  else {
    *(long *)((long)pvVar5 + 0x18) = lVar8;
  }
  lVar8 = local_50;
  fVar2 = param_2[4];
  pvVar5 = _pthread_getspecific(DAT_103b88b88);
  uVar7 = (int)fVar2 * 8 + 0x7fU & 0xffffff80;
  if (((*(int *)((long)pvVar5 + 0x10) < (int)uVar7) ||
      ((int)uVar7 + lVar8 != *(long *)((long)pvVar5 + 0x18))) ||
     (*(long *)((long)pvVar5 + 0x28) == lVar8)) {
    FUN_100813ba0(pvVar5,lVar8);
  }
  else {
    *(long *)((long)pvVar5 + 0x18) = lVar8;
  }
  return;
}

