// FUN_100749660  macOS 0x100749660

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100749660(long param_1,float *param_2,undefined8 param_3,long param_4)

{
  undefined *puVar1;
  long lVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  long local_168;
  undefined4 local_160;
  uint local_15c;
  long local_158;
  int local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  float local_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  hkpBvCompressedMeshShapeTree *local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  long local_b8;
  float *local_b0;
  undefined8 local_88;
  long local_80;
  undefined8 *local_78 [2];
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
  local_118 = 0;
  uStack_110 = 0;
  local_128 = 0;
  uStack_120 = 0;
  local_d0 = 0;
  local_d8 = 0;
  local_e0 = 0;
  local_e8 = 0;
  local_f0 = 0;
  local_f8 = 0;
  local_100 = 0;
  local_cc = 0xffffffff;
  local_c8 = 0xffffffff;
  local_148 = *(undefined8 *)(param_1 + 0x70);
  uStack_140 = *(undefined8 *)(param_1 + 0x78);
  _local_138 = CONCAT44((*(float *)(param_1 + 0x84) - *(float *)(param_1 + 0x74)) *
                        fRam00000001012bd254,
                        (*(float *)(param_1 + 0x80) - *(float *)(param_1 + 0x70)) * _DAT_1012bd250);
  _fStack_130 = CONCAT44((*(float *)(param_1 + 0x8c) - *(float *)(param_1 + 0x7c)) *
                         fRam00000001012bd25c,
                         (*(float *)(param_1 + 0x88) - *(float *)(param_1 + 0x78)) *
                         fRam00000001012bd258);
  local_4c = *(float *)(param_4 + 8);
  fVar6 = param_2[4] - *param_2;
  local_54 = param_2[5] - param_2[1];
  local_50 = param_2[6] - param_2[2];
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
  local_78[0] = &local_148;
  local_38 = 0xffffffff;
  local_68 = *(undefined8 *)param_2;
  uStack_60 = *(undefined8 *)(param_2 + 2);
  local_168 = 0;
  local_160 = 0;
  local_15c = 0x80000000;
  local_150 = 0x40;
  local_108 = (hkpBvCompressedMeshShapeTree *)(param_1 + 0x60);
  local_b8 = param_1;
  local_b0 = param_2;
  local_88 = param_3;
  local_80 = param_4;
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  if (0xbff < *(int *)((long)pvVar3 + 0x10)) {
    local_158 = *(long *)((long)pvVar3 + 0x18);
    if (local_158 + 0xc00U <= *(ulong *)((long)pvVar3 + 0x20)) {
      *(ulong *)((long)pvVar3 + 0x18) = local_158 + 0xc00U;
      goto LAB_1007499f6;
    }
  }
  local_158 = FUN_1008137f0(pvVar3,0xc00);
LAB_1007499f6:
  local_15c = 0x80000040;
  local_168 = local_158;
  hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
  unary<hkpBvCompressedMeshShapeTree,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::RayCastWrapper<hkpBvCompressedMeshShape_Internals::RayCastQuery>>
            ((hkpBvCompressedMeshShapeTree *)(param_1 + 0x60),(Dynamic *)&local_168,
             (RayCastWrapper *)local_78);
  lVar2 = local_158;
  if (local_158 == local_168) {
    local_160 = 0;
  }
  iVar4 = local_150 * 0x30;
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
  local_160 = 0;
  if (-1 < (int)local_15c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_168,(local_15c & 0x3fffffff) * 0x30);
  }
  if (*(long *)puVar1 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

