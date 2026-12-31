// hkSmallArrayUtil::_reserveMore(void*, int)  Linux 0x138f090

/* hkSmallArrayUtil::_reserveMore(void*, int) */

void hkSmallArrayUtil::_reserveMore(void *param_1,int param_2)

{
  long *plVar1;
  long *plVar2;
  void *__dest;
  ushort uVar3;
  int iVar4;
  undefined8 *in_FS_OFFSET;
  
  if (*(ushort *)((long)param_1 + 8) == 0) {
    iVar4 = 1;
  }
  else {
    iVar4 = (uint)*(ushort *)((long)param_1 + 8) * 2;
  }
  plVar1 = (long *)*in_FS_OFFSET;
  plVar2 = *(long **)(*plVar1 + 0x58);
  __dest = (void *)(**(code **)(*plVar2 + 0x10))(plVar2,iVar4 * param_2);
  memcpy(__dest,*(void **)param_1,(long)(int)((uint)*(ushort *)((long)param_1 + 8) * param_2));
  uVar3 = *(ushort *)((long)param_1 + 10);
  if (-1 < (short)uVar3) {
    plVar1 = *(long **)(*plVar1 + 0x58);
    (**(code **)(*plVar1 + 0x18))(plVar1,*(undefined8 *)param_1,param_2 * (uVar3 & 0x3fff));
    uVar3 = *(ushort *)((long)param_1 + 10);
  }
  *(void **)param_1 = __dest;
  *(ushort *)((long)param_1 + 10) = uVar3 & 0x4000 | (ushort)iVar4;
  return;
}

