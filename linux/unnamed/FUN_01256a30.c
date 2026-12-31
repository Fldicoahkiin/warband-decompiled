// FUN_01256a30  Linux 0x1256a30

void FUN_01256a30(undefined8 *param_1,int param_2)

{
  *param_1 = &PTR__hkpMotion_019c98f0;
  if (param_2 != 0) {
    *(undefined2 *)((long)param_1 + 0x132) = 0x3f80;
  }
  *param_1 = &PTR__hkpFixedRigidMotion_019c9430;
  return;
}

