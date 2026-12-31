// hkCalculatePenetrationDepth(hkpConvexShape const*, hkpConvexShape const*, hkTransformf const&, float, hkcdVertex*, hkcdVertex*, hkVector4f*, int, hkpGskOut&)  macOS 0x100746ed0

int FUN_100746ed0(float param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined4 param_8,
                 undefined8 param_9)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  int iVar3;
  void *pvVar4;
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
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  
  pvVar4 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar4 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar4 + 0x18)) {
    *puVar1 = "TtPenetration";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar4 + 8) = puVar1 + 2;
  }
  local_c8 = *param_4;
  uStack_c0 = param_4[1];
  local_b8 = param_4[2];
  uStack_b0 = param_4[3];
  local_a8 = param_4[4];
  uStack_a0 = param_4[5];
  local_98 = param_4[6];
  uStack_90 = param_4[7];
  local_78 = param_1 * param_1;
  local_60 = 0;
  local_40 = param_8;
  local_88 = param_1;
  fStack_84 = param_1;
  fStack_80 = param_1;
  fStack_7c = param_1;
  local_70 = param_2;
  local_68 = param_3;
  local_58 = param_5;
  local_50 = param_6;
  local_48 = param_7;
  iVar3 = FUN_100746ac0(&local_c8,param_9);
  if (iVar3 == 3) {
    FUN_10075e2d0(param_2,param_3,param_4,param_5,param_6,param_9);
    iVar3 = 1;
  }
  puVar1 = *(undefined8 **)((long)pvVar4 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar4 + 0x18)) {
    *puVar1 = "Et";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar4 + 8) = puVar1 + 2;
  }
  return iVar3;
}

