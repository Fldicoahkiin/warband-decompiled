// hkLifoAllocator::allocateFromNewSlab(int)  Linux 0x10f7ab0

/* hkLifoAllocator::allocateFromNewSlab(int) */

float __thiscall hkLifoAllocator::allocateFromNewSlab(hkLifoAllocator *this,int param_1)

{
  int *piVar1;
  undefined8 *puVar2;
  long lVar3;
  uint uVar4;
  long *plVar5;
  float in_XMM0_Da;
  float fVar6;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  
  if (*(int *)(this + 0x10) < param_1) {
    *(int *)(*(long *)(this + 8) + 0x20) = *(int *)(*(long *)(this + 8) + 0x20) + 1;
                    /* WARNING: Could not recover jumptable at 0x010f7bc1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    fVar6 = (float)(**(code **)(**(long **)(this + 0x40) + 0x10))(*(long **)(this + 0x40),param_1);
    return fVar6;
  }
  lVar3 = *(long *)(this + 0x30);
  if (lVar3 == 0) {
    if (*(int *)(*(long *)(this + 8) + 0x18) < 2) {
      lVar3 = (**(code **)(**(long **)(this + 0x48) + 0x10))();
      in_XMM0_Da = extraout_XMM0_Da_00;
    }
    else {
      piVar1 = (int *)(*(long *)(this + 8) + 0x20);
      *piVar1 = *piVar1 + 1;
      lVar3 = (**(code **)(**(long **)(this + 0x38) + 0x10))
                        (*(long **)(this + 0x38),*(undefined4 *)(this + 0x10));
      in_XMM0_Da = extraout_XMM0_Da;
    }
  }
  else {
    *(undefined8 *)(this + 0x30) = 0;
  }
  plVar5 = *(long **)(this + 8);
  if ((int)plVar5[3] != 0) {
    uVar4 = *(uint *)(plVar5 + 1);
    if (uVar4 == (*(uint *)((long)plVar5 + 0xc) & 0x3fffffff)) {
      in_XMM0_Da = (float)hkArrayUtil::_reserveMore
                                    (*(hkMemoryAllocator **)(this + 0x48),plVar5,0x18);
      uVar4 = *(uint *)(plVar5 + 1);
    }
    *(uint *)(plVar5 + 1) = uVar4 + 1;
    puVar2 = (undefined8 *)(*plVar5 + (long)(int)uVar4 * 0x18);
    puVar2[1] = lVar3;
    *puVar2 = *(undefined8 *)(this + 0x18);
    *(int *)(puVar2 + 2) = *(int *)(*(long *)(this + 8) + 0x18) + -1;
    plVar5 = *(long **)(this + 8);
    *(long *)(this + 0x28) = lVar3;
  }
  *(long *)(this + 0x18) = param_1 + lVar3;
  *(long *)(this + 0x20) = *(int *)(this + 0x10) + lVar3;
  uVar4 = *(uint *)(plVar5 + 3);
  if (uVar4 == (*(uint *)((long)plVar5 + 0x1c) & 0x3fffffff)) {
    in_XMM0_Da = (float)hkArrayUtil::_reserveMore(*(hkMemoryAllocator **)(this + 0x48),plVar5 + 2,8)
    ;
    uVar4 = *(uint *)(plVar5 + 3);
  }
  *(long *)(plVar5[2] + (long)(int)uVar4 * 8) = lVar3;
  *(int *)(plVar5 + 3) = (int)plVar5[3] + 1;
  return in_XMM0_Da;
}

