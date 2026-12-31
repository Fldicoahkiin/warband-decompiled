// MBNetPeer::add_to_send_queue(Network_buffer const&)  Linux 0xe6aee0

/* MBNetPeer::add_to_send_queue(Network_buffer const&) */

void __thiscall MBNetPeer::add_to_send_queue(MBNetPeer *this,Network_buffer *param_1)

{
  void *__src;
  void *pvVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  
  iVar3 = *(int *)(this + 0x78b0);
  lVar5 = (long)iVar3;
  __src = *(void **)(param_1 + 0x5f0);
  lVar2 = lVar5 * 0x608;
  iVar4 = ((int)*(uint *)(param_1 + 0x5f8) >> 3) + (uint)((*(uint *)(param_1 + 0x5f8) & 7) != 0);
  *(undefined4 *)(this + lVar2 + 0x10) = 0;
  *(undefined4 *)(this + lVar2 + 0x14) = 12000;
  *(undefined8 *)(this + lVar2 + 0x5f8) = 0;
  *(MBNetPeer **)(this + lVar2 + 0x600) = this + lVar2 + 0x18;
  *(undefined4 *)(this + lVar2 + 0x60c) = 0;
  *(undefined4 *)(this + lVar2 + 0x608) = 0;
  *(undefined8 *)(this + lVar2 + 0x610) = 0;
  if (__src != (void *)0x0) {
    iVar3 = iVar4 * 8;
    if (12000 < iVar3) {
      iVar6 = 12000;
      do {
        iVar6 = iVar6 * 2;
      } while (iVar6 < iVar3);
      *(int *)(this + lVar5 * 0x608 + 0x14) = iVar6;
      pvVar1 = operator_new__((long)(iVar6 >> 3));
      pvVar1 = memcpy(pvVar1,*(void **)(this + lVar5 * 0x608 + 0x600),
                      (long)(int)((((int)*(uint *)(this + lVar5 * 0x608 + 0x608) >> 3) + 1) -
                                 (uint)((*(uint *)(this + lVar5 * 0x608 + 0x608) & 7) == 0)));
      if (*(void **)(this + lVar5 * 0x608 + 0x5f8) != (void *)0x0) {
        ::operator_delete(*(void **)(this + lVar5 * 0x608 + 0x5f8));
      }
      *(void **)(this + lVar5 * 0x608 + 0x5f8) = pvVar1;
      *(void **)(this + lVar5 * 0x608 + 0x600) = pvVar1;
    }
    *(int *)(this + lVar5 * 0x608 + 0x608) = iVar3;
    memcpy(*(void **)(this + lVar5 * 0x608 + 0x600),__src,(long)iVar4);
    iVar3 = *(int *)(this + 0x78b0);
  }
  *(int *)(this + 0x78b0) = iVar3 + 1;
  return;
}

