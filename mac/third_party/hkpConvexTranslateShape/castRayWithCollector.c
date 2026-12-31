// hkpConvexTranslateShape::castRayWithCollector(hkpShapeRayCastInput const&, hkpCdBody const&, hkpRayHitCollector&) const  macOS 0x1008cec10

void FUN_1008cec10(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,long param_4,
                  undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 local_c8;
  float fStack_c0;
  float fStack_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  float fStack_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined1 local_78 [72];
  
  lVar1 = param_2[2];
  FUN_100804610(&local_c8,param_3[2]);
  FUN_1008046f0(local_78,&local_c8,param_2[2]);
  fVar2 = *(float *)(lVar1 + 0x30) + *(float *)(param_4 + 0x60);
  fVar3 = *(float *)(lVar1 + 0x34) + *(float *)(param_4 + 100);
  fVar4 = *(float *)(lVar1 + 0x38) + *(float *)(param_4 + 0x68);
  local_88 = fVar4 * (float)local_a8 + fVar3 * (float)local_b8 + fVar2 * (float)local_c8 +
             (float)local_98;
  fStack_84 = fVar4 * local_a8._4_4_ + fVar3 * local_b8._4_4_ + fVar2 * local_c8._4_4_ +
              local_98._4_4_;
  fStack_80 = fVar4 * (float)uStack_a0 + fVar3 * (float)uStack_b0 + fVar2 * fStack_c0 + fStack_90;
  fStack_7c = fVar4 * uStack_a0._4_4_ + fVar3 * uStack_b0._4_4_ + fVar2 * fStack_bc + fStack_8c;
  fStack_c0 = 1.0;
  local_c8 = &PTR_FUN_100dcc010;
  local_b8 = param_2;
  uStack_b0 = param_3;
  local_a8 = param_4;
  uStack_a0 = param_5;
  local_98 = param_6;
  FUN_100758c00(*(undefined4 *)(param_4 + 0x10),*param_3,*param_2,local_78,&local_88,&local_c8);
  return;
}

