// hkpSphereShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const  macOS 0x1008a3680

/* WARNING: Removing unreachable block (ram,0x0001008a3743) */

bool FUN_1008a3680(long param_1,float *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  int iVar3;
  void *pvVar4;
  float fVar5;
  undefined4 local_70 [2];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  uint local_2c;
  
  pvVar4 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar4 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar4 + 0x18)) {
    *puVar1 = "TtrcSphere";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar4 + 8) = puVar1 + 2;
  }
  local_5c = *(undefined4 *)(param_1 + 0x18);
  fVar5 = param_2[4] - *param_2;
  local_44 = param_2[5] - param_2[1];
  local_40 = param_2[6] - param_2[2];
  if (local_44 == 0.0) {
    local_44 = 0.0;
  }
  if (local_40 == 0.0) {
    local_40 = 0.0;
  }
  local_3c = 0x3f800000;
  local_34 = -3.40282e+38;
  if (-1 < (int)local_44) {
    local_34 = 3.40282e+38;
  }
  local_48 = (float)(~-(uint)(fVar5 == 0.0) & (uint)fVar5);
  local_30 = -3.40282e+38;
  if (-1 < (int)local_40) {
    local_30 = 3.40282e+38;
  }
  if ((fVar5 != 0.0) || (NAN(fVar5))) {
    local_38 = (float)((int)((int)local_48 + 0x7f800000U ^ (uint)local_48) >> 0x1f &
                      0x7f000000U - (int)local_48);
    local_38 = (2.0 - local_48 * local_38) * local_38;
    local_38 = (2.0 - local_48 * local_38) * local_38;
    local_38 = (2.0 - local_48 * local_38) * local_38;
  }
  else {
    local_38 = *(float *)(&DAT_100b4a040 + (ulong)((int)local_48 < 0) * 4);
  }
  if ((local_44 != 0.0) || (NAN(local_44))) {
    local_34 = (float)((int)((int)local_44 + 0x7f800000U ^ (uint)local_44) >> 0x1f &
                      0x7f000000U - (int)local_44);
    local_34 = (2.0 - local_44 * local_34) * local_34;
    local_34 = (2.0 - local_44 * local_34) * local_34;
    local_34 = (2.0 - local_44 * local_34) * local_34;
  }
  if ((local_40 != 0.0) || (NAN(local_40))) {
    local_30 = (float)((int)((int)local_40 + 0x7f800000U ^ (uint)local_40) >> 0x1f &
                      0x7f000000U - (int)local_40);
    local_30 = (2.0 - local_40 * local_30) * local_30;
    local_30 = (2.0 - local_40 * local_30) * local_30;
    local_30 = (2.0 - local_40 * local_30) * local_30;
  }
  local_2c = (uint)(0.0 <= local_44) * 2 | (uint)(0.0 <= local_48) | (uint)(0.0 <= local_40) << 2 |
             0x3f000000;
  local_58 = *(undefined8 *)param_2;
  uStack_50 = *(undefined8 *)(param_2 + 2);
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_70[0] = *(undefined4 *)(param_3 + 0x10);
  iVar3 = FUN_1008a4d50(&local_58,&local_68,local_70,param_3,0);
  if (iVar3 != 0) {
    *(undefined4 *)(param_3 + 0x10) = local_70[0];
    *(undefined4 *)(param_3 + 0x20 + (long)*(int *)(param_3 + 0x40) * 4) = 0xffffffff;
  }
  puVar1 = *(undefined8 **)((long)pvVar4 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar4 + 0x18)) {
    *puVar1 = "Et";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar4 + 8) = puVar1 + 2;
  }
  return iVar3 != 0;
}

