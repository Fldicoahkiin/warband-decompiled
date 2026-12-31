// MBNetPeer::add_to_receive_queue(Network_buffer const&)  Linux 0xe6b060

/* MBNetPeer::add_to_receive_queue(Network_buffer const&) */

void __thiscall MBNetPeer::add_to_receive_queue(MBNetPeer *this,Network_buffer *param_1)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  long lVar4;
  int iVar5;
  
  if (0x13 < *(int *)(this + 0xf158)) {
    return;
  }
  lVar4 = (long)*(int *)(this + 0xf158);
  if (*(void **)(this + lVar4 * 0x608 + 0x7ea0) != (void *)0x0) {
    ::operator_delete(*(void **)(this + lVar4 * 0x608 + 0x7ea0));
    *(undefined8 *)(this + lVar4 * 0x608 + 0x7ea0) = 0;
  }
  lVar4 = lVar4 * 0x608;
  *(undefined4 *)(this + lVar4 + 0x78b8) = *(undefined4 *)param_1;
  iVar1 = *(int *)(param_1 + 4);
  *(int *)(this + lVar4 + 0x78bc) = iVar1;
  *(undefined4 *)(this + lVar4 + 0x7eb4) = *(undefined4 *)(param_1 + 0x5fc);
  uVar2 = *(uint *)(param_1 + 0x5f8);
  *(uint *)(this + lVar4 + 0x7eb0) = uVar2;
  *(undefined8 *)(this + lVar4 + 0x7eb8) = *(undefined8 *)(param_1 + 0x600);
  iVar5 = (((int)uVar2 >> 3) + 1) - (uint)((uVar2 & 7) == 0);
  if (*(long *)(param_1 + 0x5e8) == 0) {
    *(undefined8 *)(this + lVar4 + 0x7ea0) = 0;
    pvVar3 = memcpy(this + lVar4 + 0x78c0,param_1 + 8,(long)iVar5);
    *(void **)(this + lVar4 + 0x7ea8) = pvVar3;
  }
  else {
    pvVar3 = operator_new__((long)(iVar1 >> 3));
    *(void **)(this + lVar4 + 0x7ea0) = pvVar3;
    pvVar3 = memcpy(pvVar3,*(void **)(param_1 + 0x5e8),(long)iVar5);
    *(void **)(this + lVar4 + 0x7ea8) = pvVar3;
  }
  *(int *)(this + 0xf158) = *(int *)(this + 0xf158) + 1;
  return;
}

