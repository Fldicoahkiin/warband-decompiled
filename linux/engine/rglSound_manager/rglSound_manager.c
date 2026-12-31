// rglSound_manager::rglSound_manager()  Linux 0xe23300

/* rglSound_manager::rglSound_manager() */

void __thiscall rglSound_manager::rglSound_manager(rglSound_manager *this)

{
  pthread_mutexattr_t *__attr;
  undefined8 uVar1;
  rglSound_manager *prVar2;
  rglSound_manager *prVar3;
  
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  prVar2 = this + 0x78;
  do {
    *(undefined8 *)prVar2 = 0;
    *(undefined4 *)(prVar2 + 8) = 0xffffffff;
    prVar3 = prVar2 + 0x28;
    *(undefined4 *)(prVar2 + 0xc) = 0;
    *(undefined4 *)(prVar2 + 0x10) = 0;
    *(undefined4 *)(prVar2 + 0x14) = 0;
    *(undefined4 *)(prVar2 + 0x18) = 0;
    *(undefined4 *)(prVar2 + 0x20) = 0x3f800000;
    *(undefined4 *)(prVar2 + 0x24) = 0;
    uVar1 = rgl_cur_msec;
    prVar2 = prVar3;
  } while (prVar3 != this + 0x1018);
  *(undefined8 *)(this + 0x1020) = 0;
  *(undefined8 *)(this + 0x1028) = 0;
  *(undefined8 *)(this + 0x1030) = 0;
  *(undefined4 *)(this + 0x13c0) = 0;
  *(undefined4 *)(this + 0x13e0) = 0;
  *(undefined8 *)(this + 0x13c8) = uVar1;
  *(undefined8 *)(this + 0x13e8) = uVar1;
  *(undefined4 *)(this + 0x13f0) = 0;
  *(undefined8 *)(this + 0x13f8) = uVar1;
                    /* try { // try from 00e233ec to 00e233f0 has its CatchHandler @ 00e23431 */
  SDL_AtomicSet(this,0xffffffff);
  __attr = (pthread_mutexattr_t *)(this + 0x30);
  pthread_mutexattr_init(__attr);
  pthread_mutexattr_settype(__attr,1);
  pthread_mutex_init((pthread_mutex_t *)(this + 8),__attr);
  *(undefined8 *)(this + 0x1018) = 0;
                    /* try { // try from 00e23427 to 00e2342b has its CatchHandler @ 00e23475 */
  reset(this);
  return;
}

