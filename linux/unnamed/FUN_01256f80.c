// FUN_01256f80  Linux 0x1256f80

void FUN_01256f80(undefined8 *param_1,int param_2)

{
  *param_1 = &PTR__hkpMotion_019c98f0;
  if (param_2 != 0) {
    *(undefined2 *)((long)param_1 + 0x132) = 0x3f80;
  }
  *param_1 = &PTR__hkpKeyframedRigidMotion_019c96b0;
  return;
}

