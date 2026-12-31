// hkStackTracer::CallTree::removeNodeIfUnused(int)  Linux 0x10feab0

/* hkStackTracer::CallTree::removeNodeIfUnused(int) */

void __thiscall hkStackTracer::CallTree::removeNodeIfUnused(CallTree *this,int param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  undefined4 *puVar5;
  
  lVar4 = *(long *)this;
  lVar1 = lVar4 + (long)param_1 * 0x18;
  if ((*(int *)(lVar1 + 0x14) == 0) && (*(int *)(lVar1 + 0xc) == -1)) {
    if (*(int *)(lVar1 + 8) == -1) {
      *(undefined4 *)(this + 0x18) = 0xffffffff;
    }
    else {
      lVar2 = lVar4 + (long)*(int *)(lVar1 + 8) * 0x18;
      iVar3 = *(int *)(lVar2 + 0xc);
      puVar5 = (undefined4 *)(lVar2 + 0xc);
      if (param_1 != iVar3) {
        do {
          lVar2 = lVar4 + (long)iVar3 * 0x18;
          iVar3 = *(int *)(lVar2 + 0x10);
        } while (param_1 != iVar3);
        puVar5 = (undefined4 *)(lVar2 + 0x10);
      }
      *puVar5 = *(undefined4 *)(lVar1 + 0x10);
      removeNodeIfUnused(this,*(int *)(lVar1 + 8));
    }
    *(undefined4 *)(lVar1 + 0x10) = *(undefined4 *)(this + 0x1c);
    *(int *)(this + 0x1c) = param_1;
  }
  return;
}

