// hkpMoppShapeMediator::projectPrimitive(hkpMoppCompilerPrimitive const&, hkVector4f const&, int, float*, float*)  Linux 0x12d9cb0

/* hkpMoppShapeMediator::projectPrimitive(hkpMoppCompilerPrimitive const&, hkVector4f const&, int,
   float*, float*) */

void __thiscall
hkpMoppShapeMediator::projectPrimitive
          (hkpMoppShapeMediator *this,hkpMoppCompilerPrimitive *param_1,hkVector4f *param_2,
          int param_3,float *param_4,float *param_5)

{
  long *plVar1;
  long in_FS_OFFSET;
  float fVar2;
  uint local_248;
  uint uStack_244;
  uint uStack_240;
  uint uStack_23c;
  undefined1 local_238 [520];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  plVar1 = (long *)(**(code **)(**(long **)(this + 0x10) + 0x30))
                             (*(long **)(this + 0x10),*(undefined4 *)param_1,local_238);
  if (plVar1 == (long *)0x0) {
    *param_4 = 0.0;
    *param_5 = 0.0;
  }
  else {
    fVar2 = (float)(**(code **)(*plVar1 + 0x88))(plVar1,param_2);
    *param_5 = fVar2;
    local_248 = *(uint *)param_2 ^ 0x80000000;
    uStack_244 = *(uint *)(param_2 + 4) ^ 0x80000000;
    uStack_240 = *(uint *)(param_2 + 8) ^ 0x80000000;
    uStack_23c = *(uint *)(param_2 + 0xc) ^ 0x80000000;
    fVar2 = (float)(**(code **)(*plVar1 + 0x88))(plVar1,&local_248);
    *param_4 = -fVar2;
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

