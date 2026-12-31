// hkConvexListAgent3::cleanup(hkpAgentEntry*, void*, hkpContactMgr*, hkpConstraintOwner&)  macOS 0x1008a74d0

long thunk_FUN_100898a60(long param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  FUN_1007988f0(param_2 + 0xc,param_3,param_4);
  bVar1 = *(byte *)(param_2 + 0xe);
  bVar2 = *(byte *)(param_2 + 0xc);
  bVar3 = *(byte *)(param_2 + 0xd);
  *(undefined1 *)(param_1 + 2) = 0;
  return ((long)(int)(((uint)bVar3 + (uint)bVar2) * 2 + 0x1f + (uint)bVar1 * 8) &
         0xfffffffffffffff0U) + param_2;
}

