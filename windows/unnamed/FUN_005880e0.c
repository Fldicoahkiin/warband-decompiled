// FUN_005880e0  Windows 0x5880e0

undefined4 __thiscall FUN_005880e0(void *this,float param_1)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  float local_4;
  
  iVar1 = *(int *)((int)param_1 + 0x378);
  fVar2 = (*(float *)((int)this + 0x1ac) - *(float *)((int)this + 0x1628)) -
          (*(float *)((int)this + 0x162c) + *(float *)((int)this + 0x162c));
  param_1 = *(float *)((int)this + iVar1 * 4 + 0x15cc) * fVar2;
  local_4 = fVar2 * *(float *)((int)this + iVar1 * 4 + 0x15d0) - param_1;
  uVar3 = FUN_00587f90((int)this + iVar1 * 4 + 0x1580,&param_1,&local_4);
  return uVar3;
}

