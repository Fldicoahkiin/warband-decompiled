// hkpStaticCompoundShape::castAabb(hkpShape const*, hkTransformf const&, hkVector4f const&, hkpAabbCastCollector&, float) const  macOS 0x10075a5c0

float FUN_10075a5c0(float param_1,DefaultTreeStorage6 *param_2,float *param_3,float *param_4,
                   undefined8 param_5)

{
  undefined *puVar1;
  long lVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  long local_a8;
  undefined4 local_a0;
  uint local_9c;
  long local_98;
  int local_90;
  undefined8 local_88 [2];
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  uint local_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  long local_28;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  local_78 = (param_3[4] + *param_3) * 0.5;
  fStack_74 = (param_3[5] + param_3[1]) * 0.5;
  fStack_70 = (param_3[6] + param_3[2]) * 0.5;
  fStack_6c = (param_3[7] + param_3[3]) * 0.5;
  fVar6 = *param_4 - local_78;
  local_64 = param_4[1] - fStack_74;
  local_60 = param_4[2] - fStack_70;
  if (local_64 == 0.0) {
    local_64 = 0.0;
  }
  if (local_60 == 0.0) {
    local_60 = 0.0;
  }
  if (param_1 == 0.0) {
    param_1 = 0.0;
  }
  local_50 = -3.40282e+38;
  local_54 = -3.40282e+38;
  if (-1 < (int)local_64) {
    local_54 = 3.40282e+38;
  }
  local_68 = (float)(~-(uint)(fVar6 == 0.0) & (uint)fVar6);
  if (-1 < (int)local_60) {
    local_50 = 3.40282e+38;
  }
  local_48 = (param_3[4] - *param_3) * 0.5;
  fStack_44 = (param_3[5] - param_3[1]) * 0.5;
  fStack_40 = (param_3[6] - param_3[2]) * 0.5;
  fStack_3c = (param_3[7] - param_3[3]) * 0.5;
  if ((fVar6 != 0.0) || (NAN(fVar6))) {
    local_58 = (float)((int)((int)local_68 + 0x7f800000U ^ (uint)local_68) >> 0x1f &
                      0x7f000000U - (int)local_68);
    local_58 = (2.0 - local_68 * local_58) * local_58;
    local_58 = (2.0 - local_68 * local_58) * local_58;
    local_58 = (2.0 - local_68 * local_58) * local_58;
  }
  else {
    local_58 = *(float *)(&DAT_100b4a040 + (ulong)((int)local_68 < 0) * 4);
  }
  if ((local_64 != 0.0) || (NAN(local_64))) {
    local_54 = (float)((int)((int)local_64 + 0x7f800000U ^ (uint)local_64) >> 0x1f &
                      0x7f000000U - (int)local_64);
    local_54 = (2.0 - local_64 * local_54) * local_54;
    local_54 = (2.0 - local_64 * local_54) * local_54;
    local_54 = (2.0 - local_64 * local_54) * local_54;
  }
  if ((local_60 != 0.0) || (NAN(local_60))) {
    local_50 = (float)((int)((int)local_60 + 0x7f800000U ^ (uint)local_60) >> 0x1f &
                      0x7f000000U - (int)local_60);
    local_50 = (2.0 - local_60 * local_50) * local_50;
    local_50 = (2.0 - local_60 * local_50) * local_50;
    local_50 = (2.0 - local_60 * local_50) * local_50;
  }
  local_4c = (uint)(0.0 <= local_64) * 2 | (uint)(0.0 <= local_68) | (uint)(0.0 <= local_60) << 2 |
             0x3f000000;
  local_a8 = 0;
  local_a0 = 0;
  local_9c = 0x80000000;
  local_90 = 0x40;
  local_88[0] = param_5;
  local_5c = param_1;
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  if (0xbff < *(int *)((long)pvVar3 + 0x10)) {
    local_98 = *(long *)((long)pvVar3 + 0x18);
    if (local_98 + 0xc00U <= *(ulong *)((long)pvVar3 + 0x20)) {
      *(ulong *)((long)pvVar3 + 0x18) = local_98 + 0xc00U;
      goto LAB_10075a8d6;
    }
  }
  local_98 = FUN_1008137f0(pvVar3,0xc00);
LAB_10075a8d6:
  local_9c = 0x80000040;
  local_a8 = local_98;
  hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
  unary<hkcdStaticTree::DefaultTreeStorage6,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbCastWrapper<hkpStaticCompoundShape_Internals::AabbCastQuery>>
            (param_2,(Dynamic *)&local_a8,(AabbCastWrapper *)local_88);
  lVar2 = local_98;
  if (local_98 == local_a8) {
    local_a0 = 0;
  }
  iVar4 = local_90 * 0x30;
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  uVar5 = iVar4 + 0x7fU & 0xffffff80;
  if (((*(int *)((long)pvVar3 + 0x10) < (int)uVar5) ||
      ((int)uVar5 + lVar2 != *(long *)((long)pvVar3 + 0x18))) ||
     (*(long *)((long)pvVar3 + 0x28) == lVar2)) {
    FUN_100813ba0(pvVar3,lVar2,uVar5);
  }
  else {
    *(long *)((long)pvVar3 + 0x18) = lVar2;
  }
  local_a0 = 0;
  if (-1 < (int)local_9c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_a8,(local_9c & 0x3fffffff) * 0x30);
  }
  if (*(long *)puVar1 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return local_5c;
}

