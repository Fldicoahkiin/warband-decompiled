// rglStrategic_entity::add_static_body_part(rglBody_part*, rglMatrix_frame, bool)  Linux 0xdf8670

/* rglStrategic_entity::add_static_body_part(rglBody_part*, rglMatrix_frame, bool) */

void rglStrategic_entity::add_static_body_part(long param_1,rglBody_part *param_2,bool param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  rglMatrix_frame rStack0000000000000008;
  float fStack000000000000000c;
  float in_stack_00000010;
  float fStack0000000000000018;
  float fStack000000000000001c;
  float in_stack_00000020;
  float fStack0000000000000028;
  float fStack000000000000002c;
  float in_stack_00000030;
  rglBody_part *local_20 [2];
  
  puVar1 = *(undefined8 **)(param_1 + 0x140);
  local_20[0] = param_2;
  if (puVar1 == *(undefined8 **)(param_1 + 0x148)) {
    std::vector<rglBody_part*,std::allocator<rglBody_part*>>::
    _M_emplace_back_aux<rglBody_part*const&>
              ((vector<rglBody_part*,std::allocator<rglBody_part*>> *)(param_1 + 0x138),local_20);
  }
  else {
    lVar2 = 0;
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = param_2;
      lVar2 = *(long *)(param_1 + 0x140);
    }
    *(long *)(param_1 + 0x140) = lVar2 + 8;
  }
  (**(code **)(*(long *)local_20[0] + 0x50))(local_20[0],param_1 + 0x10);
  fVar5 = in_stack_00000020 * in_stack_00000020 +
          fStack000000000000001c * fStack000000000000001c +
          fStack0000000000000018 * fStack0000000000000018;
  fVar4 = SQRT(fVar5);
  if (NAN(fVar4)) {
    fVar4 = sqrtf(fVar5);
  }
  if (fVar4 <= 0.0) {
    fStack0000000000000018 = 0.0;
    fStack000000000000001c = 1.0;
    in_stack_00000020 = 0.0;
  }
  else {
    fVar4 = 1.0 / fVar4;
    fStack0000000000000018 = fStack0000000000000018 * fVar4;
    fStack000000000000001c = fStack000000000000001c * fVar4;
    in_stack_00000020 = fVar4 * in_stack_00000020;
  }
  _rStack0000000000000008 =
       in_stack_00000030 * fStack000000000000001c - fStack000000000000002c * in_stack_00000020;
  fStack000000000000000c =
       in_stack_00000020 * fStack0000000000000028 - in_stack_00000030 * fStack0000000000000018;
  in_stack_00000010 =
       fStack0000000000000018 * fStack000000000000002c -
       fStack000000000000001c * fStack0000000000000028;
  fVar5 = fStack000000000000000c * fStack000000000000000c +
          _rStack0000000000000008 * _rStack0000000000000008 + in_stack_00000010 * in_stack_00000010;
  fVar4 = SQRT(fVar5);
  if (NAN(fVar4)) {
    fVar4 = sqrtf(fVar5);
  }
  if (fVar4 <= 0.0) {
    fStack000000000000000c = 1.0;
    _rStack0000000000000008 = 0.0;
    in_stack_00000010 = 0.0;
  }
  else {
    fVar4 = 1.0 / fVar4;
    fStack000000000000000c = fStack000000000000000c * fVar4;
    _rStack0000000000000008 = _rStack0000000000000008 * fVar4;
    in_stack_00000010 = fVar4 * in_stack_00000010;
  }
  fStack0000000000000028 =
       in_stack_00000020 * fStack000000000000000c - fStack000000000000001c * in_stack_00000010;
  fStack000000000000002c =
       in_stack_00000010 * fStack0000000000000018 - in_stack_00000020 * _rStack0000000000000008;
  in_stack_00000030 =
       _rStack0000000000000008 * fStack000000000000001c -
       fStack000000000000000c * fStack0000000000000018;
  uVar3 = rglScene::add_body(*(rglScene **)(param_1 + 8),local_20[0],&rStack0000000000000008,param_3
                            );
  *(undefined8 *)(param_1 + 0x150) = uVar3;
  if (((byte)local_20[0][0xe] & 2) != 0) {
    *(undefined1 *)(param_1 + 0x159) = 1;
  }
  return;
}

