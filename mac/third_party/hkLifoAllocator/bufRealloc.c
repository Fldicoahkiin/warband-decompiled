// hkLifoAllocator::bufRealloc(void*, int, int&)  macOS 0x100813770

long FUN_100813770(long *param_1,long param_2,int param_3,uint *param_4)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = param_3 + 0xfU & 0xfffffff0;
  uVar4 = *param_4 + 0xf & 0xfffffff0;
  *param_4 = uVar4;
  if (((int)uVar3 + param_2 == param_1[3]) &&
     (uVar1 = (int)uVar4 + param_2, uVar1 <= (ulong)param_1[4])) {
    param_1[3] = uVar1;
  }
  else {
    lVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    uVar4 = *param_4;
    if ((int)uVar3 <= (int)*param_4) {
      uVar4 = uVar3;
    }
    FUN_10080efd0(lVar2,param_2,uVar4);
    (**(code **)(*param_1 + 0x18))(param_1,param_2,uVar3);
    param_2 = lVar2;
  }
  return param_2;
}

