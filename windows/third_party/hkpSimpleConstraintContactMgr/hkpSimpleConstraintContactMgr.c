// hkpSimpleConstraintContactMgr::hkpSimpleConstraintContactMgr(hkpWorld*, hkpRigidBody*, hkpRigidBody*)  Windows 0x6cf040

undefined4 * __thiscall FUN_006cf040(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = 0;
  *param_1 = hkpSimpleConstraintContactMgr::vftable;
  FUN_006df260(param_1 + 0x11,param_3,param_4);
  FUN_006aec00(1);
  param_1[0x16] = param_3;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)(param_1 + 0x12) = 0;
  param_1[0x14] = param_1 + 5;
  param_1[0x17] = param_4;
  param_1[0x1e] = 0xffffffff;
  param_1[3] = param_2;
  FUN_006ae870(*(undefined2 *)
                (*(char *)((int)*(char *)(param_4 + 0x2a) + *(int *)(param_2 + 0x7c) + 0x1bb0 +
                          *(char *)(param_3 + 0x2a) * 10) * 0x40 + 0x1c5c + *(int *)(param_2 + 0x7c)
                ));
  return param_1;
}

