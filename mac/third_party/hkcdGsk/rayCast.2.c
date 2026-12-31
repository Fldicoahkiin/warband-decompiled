// hkcdGsk::rayCast(hkFourTransposedPointsf const*, int, hkcdGsk::RayCastInput const&, hkcdGsk::RayCastOutput&)  macOS 0x100010080

undefined8 FUN_100010080(undefined8 param_1,int param_2,RayCastShapeInterface *param_3,long param_4)

{
  bool bVar1;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  long local_118;
  int local_110;
  undefined *local_108;
  undefined4 local_100;
  undefined1 local_fc;
  RayCastShapeInterface local_f8 [192];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar3 = 0;
  uVar5 = param_2 + 3U & 0xfffffffc;
  if (uVar5 != 0) {
    pvVar2 = _pthread_getspecific(DAT_103b88b88);
    uVar6 = uVar5 * 0x10 + 0x7f & 0xffffff80;
    if ((int)uVar6 <= *(int *)((long)pvVar2 + 0x10)) {
      lVar3 = *(long *)((long)pvVar2 + 0x18);
      uVar4 = (int)uVar6 + lVar3;
      if (uVar4 <= *(ulong *)((long)pvVar2 + 0x20)) {
        *(ulong *)((long)pvVar2 + 0x18) = uVar4;
        goto LAB_1000100fb;
      }
    }
    lVar3 = FUN_1008137f0(pvVar2);
  }
LAB_1000100fb:
  FUN_100816450(param_1,param_2,lVar3);
  local_108 = PTR_vtable_100c105b0 + 0x10;
  local_100 = 0;
  local_fc = 0x41;
  bVar7 = 0;
  local_118 = lVar3;
  local_110 = param_2;
  bVar1 = hkcdGskImpl<hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape>>::
          linearCast<hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape>>
                    (local_f8,&local_108,&local_118,(LinearCastInput *)0x0,param_3,
                     (hkSimdFloat32 *)&local_108,(hkVector4f *)(param_4 + 0x10));
  if (bVar1) {
    bVar7 = -(*(float *)(param_4 + 0x10) != 0.0) & 1;
  }
  pvVar2 = _pthread_getspecific(DAT_103b88b88);
  uVar5 = uVar5 * 0x10 + 0x7f & 0xffffff80;
  if (((*(int *)((long)pvVar2 + 0x10) < (int)uVar5) ||
      ((int)uVar5 + lVar3 != *(long *)((long)pvVar2 + 0x18))) ||
     (*(long *)((long)pvVar2 + 0x28) == lVar3)) {
    FUN_100813ba0(pvVar2,lVar3,uVar5);
  }
  else {
    *(long *)((long)pvVar2 + 0x18) = lVar3;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return CONCAT71((int7)((ulong)*(long *)PTR____stack_chk_guard_100c10798 >> 8),bVar7);
}

