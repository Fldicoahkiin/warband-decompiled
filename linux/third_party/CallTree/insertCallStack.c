// hkStackTracer::CallTree::insertCallStack(unsigned long const*, int)  Linux 0x10fec50

/* hkStackTracer::CallTree::insertCallStack(unsigned long const*, int) */

int __thiscall hkStackTracer::CallTree::insertCallStack(CallTree *this,ulong *param_1,int param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  
  iVar3 = *(int *)(this + 0x18);
  if (iVar3 == -1) {
    iVar3 = getFreeNode(this);
    *(int *)(this + 0x18) = iVar3;
  }
  if (param_2 + -1 < 0) {
    plVar4 = (long *)(*(long *)this + (long)iVar3 * 0x18);
  }
  else {
    lVar5 = *(long *)this;
    lVar6 = 0;
    iVar8 = iVar3;
    do {
      lVar1 = *(long *)((long)param_1 + lVar6 + (long)(int)(param_2 - 1U) * 8);
      lVar7 = (long)iVar8 * 0x18;
      iVar3 = *(int *)(lVar5 + 0xc + lVar7);
      if (iVar3 < 1) {
LAB_010fece7:
        iVar3 = getFreeNode(this);
        plVar4 = (long *)(*(long *)this + (long)iVar3 * 0x18);
        *(int *)(plVar4 + 1) = iVar8;
        *plVar4 = lVar1;
        *(undefined4 *)((long)plVar4 + 0xc) = 0xffffffff;
        *(undefined4 *)(plVar4 + 2) = *(undefined4 *)(*(long *)this + 0xc + lVar7);
        *(int *)(*(long *)this + 0xc + lVar7) = iVar3;
        lVar5 = *(long *)this;
        plVar4 = (long *)((long)iVar3 * 0x18 + lVar5);
      }
      else {
        plVar4 = (long *)(lVar5 + (long)iVar3 * 0x18);
        lVar2 = *plVar4;
        while (lVar1 != lVar2) {
          iVar3 = (int)plVar4[2];
          if (iVar3 < 1) goto LAB_010fece7;
          plVar4 = (long *)(lVar5 + (long)iVar3 * 0x18);
          lVar2 = *plVar4;
        }
      }
      lVar6 = lVar6 + -8;
      iVar8 = iVar3;
    } while (lVar6 != (ulong)(param_2 - 1U) * -8 + -8);
  }
  *(int *)((long)plVar4 + 0x14) = *(int *)((long)plVar4 + 0x14) + 1;
  return iVar3;
}

