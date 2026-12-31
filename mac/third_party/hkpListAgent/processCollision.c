// hkpListAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  macOS 0x1008b0550

void FUN_1008b0550(long param_1,long param_2,long *param_3,long param_4,undefined8 param_5)

{
  ulong uVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  void *pvVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  long local_c8;
  long *local_c0;
  undefined8 local_b8;
  long local_b0;
  undefined8 local_a8;
  undefined1 local_98 [80];
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar3 = *param_3;
  local_b8 = 0;
  local_a8 = *(undefined8 *)(param_1 + 0x10);
  lVar6 = *(long *)(param_2 + 0x10);
  lVar8 = param_3[2];
  fVar11 = *(float *)(lVar6 + 0x5c) * *(float *)(param_4 + 0x68);
  fVar10 = *(float *)(param_4 + 0x68) * *(float *)(lVar8 + 0x5c);
  local_48 = (*(float *)(lVar8 + 0x50) - *(float *)(lVar8 + 0x40)) * fVar10 +
             (*(float *)(lVar6 + 0x40) - *(float *)(lVar6 + 0x50)) * fVar11;
  local_44 = (*(float *)(lVar8 + 0x54) - *(float *)(lVar8 + 0x44)) * fVar10 +
             (*(float *)(lVar6 + 0x44) - *(float *)(lVar6 + 0x54)) * fVar11;
  local_40 = (*(float *)(lVar8 + 0x58) - *(float *)(lVar8 + 0x48)) * fVar10 +
             (*(float *)(lVar6 + 0x48) - *(float *)(lVar6 + 0x58)) * fVar11;
  local_3c = fVar10 * *(float *)(lVar8 + 0x9c) * *(float *)(lVar8 + 0xa0) +
             fVar11 * *(float *)(lVar6 + 0x9c) * *(float *)(lVar6 + 0xa0);
  local_c8 = param_2;
  local_c0 = param_3;
  local_b0 = param_4;
  FUN_100804800(local_98);
  uVar2 = *(uint *)(lVar3 + 0x30);
  pvVar5 = _pthread_getspecific(DAT_103b88b88);
  uVar9 = uVar2 * 4 + 0x83 & 0xffffff80;
  if ((int)uVar9 <= *(int *)((long)pvVar5 + 0x10)) {
    lVar6 = *(long *)((long)pvVar5 + 0x18);
    uVar1 = lVar6 + (int)uVar9;
    if (uVar1 <= *(ulong *)((long)pvVar5 + 0x20)) {
      *(ulong *)((long)pvVar5 + 0x18) = uVar1;
      goto LAB_1008b06ec;
    }
  }
  lVar6 = FUN_1008137f0(pvVar5,uVar9);
LAB_1008b06ec:
  uVar4 = 0;
  iVar7 = 0;
  if (0 < (int)uVar2) {
    do {
      if ((0xff < uVar4) ||
         ((*(uint *)(lVar3 + 0x60 + (ulong)(uVar4 >> 5) * 4) >> (uVar4 & 0x1f) & 1) != 0)) {
        lVar8 = (long)iVar7;
        iVar7 = iVar7 + 1;
        *(uint *)(lVar6 + lVar8 * 4) = uVar4;
      }
      uVar4 = uVar4 + 1;
    } while (uVar2 != uVar4);
  }
  *(undefined4 *)(lVar6 + (long)iVar7 * 4) = 0xffffffff;
  lVar8 = 0;
  if (lVar3 != 0) {
    lVar8 = lVar3 + 0x18;
  }
  FUN_100899470(param_1 + 0x20,&local_c8,lVar8,lVar6,param_5);
  pvVar5 = _pthread_getspecific(DAT_103b88b88);
  if (((*(int *)((long)pvVar5 + 0x10) < (int)uVar9) ||
      ((int)uVar9 + lVar6 != *(long *)((long)pvVar5 + 0x18))) ||
     (*(long *)((long)pvVar5 + 0x28) == lVar6)) {
    FUN_100813ba0(pvVar5,lVar6,uVar9);
  }
  else {
    *(long *)((long)pvVar5 + 0x18) = lVar6;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

