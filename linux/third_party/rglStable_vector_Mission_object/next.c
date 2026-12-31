// rglStable_vector<Mission_object>::next(int&)  Linux 0x100a110

/* rglStable_vector<Mission_object>::next(int&) */

void __thiscall
rglStable_vector<Mission_object>::next(rglStable_vector<Mission_object> *this,int *param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  
  iVar1 = *param_1;
  uVar4 = iVar1 + 1;
  *param_1 = uVar4;
  if ((int)uVar4 < *(int *)this) {
    lVar3 = *(long *)(this + 0x20);
    iVar2 = *(int *)((ulong)(uVar4 & 0xf) * 0x2b8 + *(long *)(lVar3 + (ulong)(uVar4 >> 4) * 8) + 8);
    for (uVar4 = iVar1 + 2; (iVar2 == 0 && (*param_1 = uVar4, (int)uVar4 < *(int *)this));
        uVar4 = uVar4 + 1) {
      iVar2 = *(int *)((ulong)(uVar4 & 0xf) * 0x2b8 + *(long *)(lVar3 + (ulong)(uVar4 >> 4) * 8) + 8
                      );
    }
  }
  return;
}

