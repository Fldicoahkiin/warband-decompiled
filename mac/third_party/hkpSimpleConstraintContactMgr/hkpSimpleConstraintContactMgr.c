// hkpSimpleConstraintContactMgr::hkpSimpleConstraintContactMgr(hkpWorld*, hkpRigidBody*, hkpRigidBody*)  macOS 0x1007d3660

void FUN_1007d3660(undefined8 *param_1,long param_2,long param_3,long param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  char cVar3;
  float fVar4;
  float fVar5;
  
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  *param_1 = &PTR_thunk_FUN_1007d3790_100db86a0;
  puVar1 = param_1 + 0xe;
  FUN_1007b6d50(param_1 + 4,puVar1);
  FUN_1007b9a90(puVar1,1);
  param_1[0x11] = param_1 + 4;
  param_1[0x13] = param_3;
  param_1[0x14] = param_4;
  *(undefined4 *)(param_1 + 0x1b) = 0xffffffff;
  param_1[2] = param_2;
  *(undefined4 *)(param_1 + 3) = 0;
  do {
    uVar2 = *(uint *)(param_1 + 5);
    cVar3 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff,param_1 + 5);
  } while (cVar3 == '\0');
  do {
    uVar2 = *(uint *)(param_1 + 0xf);
    cVar3 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff,param_1 + 0xf);
  } while (cVar3 == '\0');
  FUN_1007b9b00(puVar1,*(undefined2 *)
                        (*(long *)(param_2 + 200) + 0x275c +
                        (long)*(char *)((long)*(char *)(param_4 + 0x4a) + 0x26b0 +
                                       *(long *)(param_2 + 200) +
                                       (long)*(char *)(param_3 + 0x4a) * 10) * 0x40));
  fVar4 = (float)((uint)*(ushort *)(param_3 + 0xca) << 0x10);
  fVar5 = (float)((uint)*(ushort *)(param_4 + 0xca) << 0x10);
  if (fVar4 <= fVar5) {
    fVar4 = fVar5;
  }
  *(short *)(param_1[0xc] + 0x14) = (short)((uint)(fVar4 * 1.0039062) >> 0x10);
  return;
}

