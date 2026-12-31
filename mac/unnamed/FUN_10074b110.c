// FUN_10074b110  macOS 0x10074b110

float FUN_10074b110(hkpBvCompressedMeshShapeTree *param_1,float *param_2,float *param_3,
                   undefined8 param_4,float *param_5)

{
  undefined *puVar1;
  long lVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  long local_98;
  undefined4 local_90;
  uint local_8c;
  long local_88;
  int local_80;
  undefined8 local_78 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  uint local_3c;
  undefined4 local_38;
  long local_28;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  fVar6 = *param_3 - *param_2;
  local_54 = param_3[1] - param_2[1];
  local_50 = param_3[2] - param_2[2];
  local_4c = *param_5;
  if (local_54 == 0.0) {
    local_54 = 0.0;
  }
  if (local_50 == 0.0) {
    local_50 = 0.0;
  }
  if (local_4c == 0.0) {
    local_4c = 0.0;
  }
  local_44 = -3.40282e+38;
  if (-1 < (int)local_54) {
    local_44 = 3.40282e+38;
  }
  local_58 = (float)(~-(uint)(fVar6 == 0.0) & (uint)fVar6);
  local_40 = -3.40282e+38;
  if (-1 < (int)local_50) {
    local_40 = 3.40282e+38;
  }
  if ((fVar6 != 0.0) || (NAN(fVar6))) {
    local_48 = (float)((int)((int)local_58 + 0x7f800000U ^ (uint)local_58) >> 0x1f &
                      0x7f000000U - (int)local_58);
    local_48 = (2.0 - local_58 * local_48) * local_48;
    local_48 = (2.0 - local_58 * local_48) * local_48;
    local_48 = (2.0 - local_58 * local_48) * local_48;
  }
  else {
    local_48 = *(float *)(&DAT_100b4a040 + (ulong)((int)local_58 < 0) * 4);
  }
  if ((local_54 != 0.0) || (NAN(local_54))) {
    local_44 = (float)((int)((int)local_54 + 0x7f800000U ^ (uint)local_54) >> 0x1f &
                      0x7f000000U - (int)local_54);
    local_44 = (2.0 - local_54 * local_44) * local_44;
    local_44 = (2.0 - local_54 * local_44) * local_44;
    local_44 = (2.0 - local_54 * local_44) * local_44;
  }
  if ((local_50 != 0.0) || (NAN(local_50))) {
    local_40 = (float)((int)((int)local_50 + 0x7f800000U ^ (uint)local_50) >> 0x1f &
                      0x7f000000U - (int)local_50);
    local_40 = (2.0 - local_50 * local_40) * local_40;
    local_40 = (2.0 - local_50 * local_40) * local_40;
    local_40 = (2.0 - local_50 * local_40) * local_40;
  }
  local_3c = (uint)(0.0 <= local_54) * 2 | (uint)(0.0 <= local_58) | (uint)(0.0 <= local_50) << 2 |
             0x3f000000;
  local_38 = 0xffffffff;
  local_68 = *(undefined8 *)param_2;
  uStack_60 = *(undefined8 *)(param_2 + 2);
  local_98 = 0;
  local_90 = 0;
  local_8c = 0x80000000;
  local_80 = 0x40;
  local_78[0] = param_4;
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  if (0xbff < *(int *)((long)pvVar3 + 0x10)) {
    local_88 = *(long *)((long)pvVar3 + 0x18);
    if (local_88 + 0xc00U <= *(ulong *)((long)pvVar3 + 0x20)) {
      *(ulong *)((long)pvVar3 + 0x18) = local_88 + 0xc00U;
      goto LAB_10074b3be;
    }
  }
  local_88 = FUN_1008137f0(pvVar3,0xc00);
LAB_10074b3be:
  local_8c = 0x80000040;
  local_98 = local_88;
  hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
  unary<hkpBvCompressedMeshShapeTree,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::RayCastWrapper<hkpBvCompressedMeshShape_Internals::RayCastQuery>>
            (param_1,(Dynamic *)&local_98,(RayCastWrapper *)local_78);
  lVar2 = local_88;
  if (local_88 == local_98) {
    local_90 = 0;
  }
  iVar4 = local_80 * 0x30;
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
  local_90 = 0;
  if (-1 < (int)local_8c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_98,(local_8c & 0x3fffffff) * 0x30);
  }
  if (*(long *)puVar1 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return local_4c;
}

