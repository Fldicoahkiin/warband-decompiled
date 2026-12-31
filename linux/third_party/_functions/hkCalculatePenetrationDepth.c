// hkCalculatePenetrationDepth(hkpConvexShape const*, hkpConvexShape const*, hkTransformf const&, float, hkcdVertex*, hkcdVertex*, hkVector4f*, int, hkpGskOut&)  Linux 0x12bfd20

/* hkCalculatePenetrationDepth(hkpConvexShape const*, hkpConvexShape const*, hkTransformf const&,
   float, hkcdVertex*, hkcdVertex*, hkVector4f*, int, hkpGskOut&) */

int hkCalculatePenetrationDepth
              (hkpConvexShape *param_1,hkpConvexShape *param_2,hkTransformf *param_3,float param_4,
              hkcdVertex *param_5,hkcdVertex *param_6,hkVector4f *param_7,int param_8,
              hkpGskOut *param_9)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  int iVar4;
  undefined8 *in_FS_OFFSET;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_78;
  hkpConvexShape *local_70;
  hkpConvexShape *local_68;
  undefined4 local_60;
  hkcdVertex *local_58;
  hkcdVertex *local_50;
  hkVector4f *local_48;
  int local_40;
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtPenetration";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  local_c8 = *(undefined8 *)param_3;
  uStack_c0 = *(undefined8 *)(param_3 + 8);
  local_78 = param_4 * param_4;
  local_b8 = *(undefined8 *)(param_3 + 0x10);
  uStack_b0 = *(undefined8 *)(param_3 + 0x18);
  local_a8 = *(undefined8 *)(param_3 + 0x20);
  uStack_a0 = *(undefined8 *)(param_3 + 0x28);
  local_98 = *(undefined8 *)(param_3 + 0x30);
  uStack_90 = *(undefined8 *)(param_3 + 0x38);
  local_60 = 0;
  local_40 = param_8;
  local_88 = param_4;
  fStack_84 = param_4;
  fStack_80 = param_4;
  fStack_7c = param_4;
  local_70 = param_1;
  local_68 = param_2;
  local_58 = param_5;
  local_50 = param_6;
  local_48 = param_7;
  iVar4 = hkpConvexPenetrationUtil::calculatePenetrationDepth
                    ((hkpConvexPenetrationUtil *)&local_c8,param_9);
  if (iVar4 == 3) {
    hkpCvxCvxDistByHeuristicSampling(param_1,param_2,param_3,param_5,param_6,param_9);
    iVar4 = 1;
  }
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  return iVar4;
}

