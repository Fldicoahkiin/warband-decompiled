// hkpListAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  macOS 0x1008b0550

void FUN_1008b0550(long param_1,long param_2,long *param_3,long param_4,undefined8 param_5)

{
  ulong uVar1;
  uint uVar2;
  long lVar3;
  float *pfVar4;
  float *pfVar5;
  uint uVar6;
  void *pvVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  long local_c8;
  long *local_c0;
  undefined8 local_b8;
  long local_b0;
  undefined8 local_a8;
  float local_98 [20];
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar3 = *param_3;
  local_b8 = 0;
  local_a8 = *(undefined8 *)(param_1 + 0x10);
  pfVar4 = *(float **)(param_2 + 0x10);
  pfVar5 = (float *)param_3[2];
  fVar13 = pfVar4[0x17] * *(float *)(param_4 + 0x68);
  fVar12 = *(float *)(param_4 + 0x68) * pfVar5[0x17];
  local_48 = (pfVar5[0x14] - pfVar5[0x10]) * fVar12 + (pfVar4[0x10] - pfVar4[0x14]) * fVar13;
  local_44 = (pfVar5[0x15] - pfVar5[0x11]) * fVar12 + (pfVar4[0x11] - pfVar4[0x15]) * fVar13;
  local_40 = (pfVar5[0x16] - pfVar5[0x12]) * fVar12 + (pfVar4[0x12] - pfVar4[0x16]) * fVar13;
  local_3c = fVar12 * pfVar5[0x27] * pfVar5[0x28] + fVar13 * pfVar4[0x27] * pfVar4[0x28];
  local_c8 = param_2;
  local_c0 = param_3;
  local_b0 = param_4;
  FUN_100804800(local_98,pfVar4,pfVar5);
  uVar2 = *(uint *)(lVar3 + 0x30);
  pvVar7 = _pthread_getspecific(DAT_103b88b88);
  uVar11 = uVar2 * 4 + 0x83 & 0xffffff80;
  if ((int)uVar11 <= *(int *)((long)pvVar7 + 0x10)) {
    lVar8 = *(long *)((long)pvVar7 + 0x18);
    uVar1 = lVar8 + (int)uVar11;
    if (uVar1 <= *(ulong *)((long)pvVar7 + 0x20)) {
      *(ulong *)((long)pvVar7 + 0x18) = uVar1;
      goto LAB_1008b06ec;
    }
  }
  lVar8 = FUN_1008137f0(pvVar7,uVar11);
LAB_1008b06ec:
  uVar6 = 0;
  iVar9 = 0;
  if (0 < (int)uVar2) {
    do {
      if ((0xff < uVar6) ||
         ((*(uint *)(lVar3 + 0x60 + (ulong)(uVar6 >> 5) * 4) >> (uVar6 & 0x1f) & 1) != 0)) {
        lVar10 = (long)iVar9;
        iVar9 = iVar9 + 1;
        *(uint *)(lVar8 + lVar10 * 4) = uVar6;
      }
      uVar6 = uVar6 + 1;
    } while (uVar2 != uVar6);
  }
  *(undefined4 *)(lVar8 + (long)iVar9 * 4) = 0xffffffff;
  lVar10 = 0;
  if (lVar3 != 0) {
    lVar10 = lVar3 + 0x18;
  }
  FUN_100899470(param_1 + 0x20,&local_c8,lVar10,lVar8,param_5);
  pvVar7 = _pthread_getspecific(DAT_103b88b88);
  if (((*(int *)((long)pvVar7 + 0x10) < (int)uVar11) ||
      ((int)uVar11 + lVar8 != *(long *)((long)pvVar7 + 0x18))) ||
     (*(long *)((long)pvVar7 + 0x28) == lVar8)) {
    FUN_100813ba0(pvVar7,lVar8,uVar11);
  }
  else {
    *(long *)((long)pvVar7 + 0x18) = lVar8;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

