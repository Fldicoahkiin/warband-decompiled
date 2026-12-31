// hkpPhantomAgent::hkpPhantomAgent(hkpCdBody const&, hkpCdBody const&, hkpContactMgr*)  Windows 0x699ed0

void * __thiscall FUN_00699ed0(void *this,int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined4 *)((int)this + 8) = param_3;
  *(undefined ***)this = hkpPhantomAgent::vftable;
  piVar3 = (int *)param_1[3];
  piVar2 = param_1;
  while (piVar1 = piVar3, piVar1 != (int *)0x0) {
    piVar2 = piVar1;
    piVar3 = (int *)piVar1[3];
  }
  *(int **)((int)this + 0xc) = piVar2;
  piVar3 = (int *)param_2[3];
  piVar2 = param_2;
  while (piVar1 = piVar3, piVar1 != (int *)0x0) {
    piVar2 = piVar1;
    piVar3 = (int *)piVar1[3];
  }
  *(int **)((int)this + 0x10) = piVar2;
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(*param_1 + 0xc);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(*param_2 + 0xc);
  return this;
}

