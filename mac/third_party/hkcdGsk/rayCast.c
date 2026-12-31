// hkcdGsk::rayCast(hkcdVertex const*, int, hkcdGsk::RayCastInput const&, hkcdGsk::RayCastOutput&)  macOS 0x10000ffd0

undefined8
FUN_10000ffd0(undefined8 param_1,undefined4 param_2,RayCastShapeInterface *param_3,long param_4)

{
  undefined *puVar1;
  bool bVar2;
  byte bVar3;
  undefined8 local_108;
  undefined4 local_100;
  undefined *local_f8;
  undefined4 local_f0;
  undefined1 local_ec;
  RayCastShapeInterface local_e8 [200];
  long local_20;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  local_f8 = PTR_vtable_100c105b0 + 0x10;
  local_f0 = 0;
  local_ec = 0x41;
  bVar3 = 0;
  local_108 = param_1;
  local_100 = param_2;
  bVar2 = hkcdGskImpl<hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape>>::
          linearCast<hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape>>
                    (local_e8,&local_f8,&local_108,(LinearCastInput *)0x0,param_3,
                     (hkSimdFloat32 *)&local_f8,(hkVector4f *)(param_4 + 0x10));
  if (bVar2) {
    bVar3 = -(*(float *)(param_4 + 0x10) != 0.0) & 1;
  }
  if (*(long *)puVar1 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return CONCAT71((int7)((ulong)*(long *)puVar1 >> 8),bVar3);
}

