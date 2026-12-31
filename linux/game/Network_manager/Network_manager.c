// Network_manager::Network_manager()  Linux 0x1016560

/* Network_manager::Network_manager() */

void __thiscall Network_manager::Network_manager(Network_manager *this)

{
  pthread_mutexattr_t *ppVar1;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0x40800000;
  *(undefined4 *)(this + 8) = 1;
  *(undefined4 *)(this + 0x10) = 100;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x1c) = 2;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 1;
  *(undefined4 *)(this + 0x24) = 1;
  *(undefined4 *)(this + 0x2c) = 1;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0x7d;
                    /* try { // try from 01016604 to 01016608 has its CatchHandler @ 010167ab */
  Server_network::Server_network((Server_network *)(this + 0xf0));
                    /* try { // try from 01016613 to 01016617 has its CatchHandler @ 0101685c */
  rglString::rglString((rglString *)(this + 0x180));
                    /* try { // try from 01016627 to 0101662b has its CatchHandler @ 01016844 */
  rglString::rglString((rglString *)(this + 0x218));
  *(undefined8 *)(this + 0x2b0) = 0;
  *(undefined8 *)(this + 0x2b8) = 0;
  *(undefined8 *)(this + 0x170) = 0xbff0000000000000;
  *(undefined8 *)(this + 0x2c0) = 0;
  *(undefined8 *)(this + 0x2d0) = 0;
  *(undefined8 *)(this + 0x2d8) = 0;
  *(undefined8 *)(this + 0x2e0) = 0;
  this[0x2e8] = (Network_manager)0x0;
  this[0x178] = (Network_manager)0x0;
                    /* try { // try from 01016696 to 0101669a has its CatchHandler @ 01016834 */
  rglString::rglString((rglString *)(this + 0x310));
  *(undefined8 *)(this + 0xe8) = 0;
  this[0x58] = (Network_manager)0x0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
                    /* try { // try from 010166e7 to 0101679b has its CatchHandler @ 010167d1 */
  SDL_AtomicSet(this + 0x60,0xffffffff);
  ppVar1 = (pthread_mutexattr_t *)(this + 0x90);
  pthread_mutexattr_init(ppVar1);
  pthread_mutexattr_settype(ppVar1,1);
  pthread_mutex_init((pthread_mutex_t *)(this + 0x68),ppVar1);
  SDL_AtomicSet(this + 0x98,0xffffffff);
  ppVar1 = (pthread_mutexattr_t *)(this + 200);
  pthread_mutexattr_init(ppVar1);
  pthread_mutexattr_settype(ppVar1,1);
  pthread_mutex_init((pthread_mutex_t *)(this + 0xa0),ppVar1);
  *(undefined4 *)(this + 0x2fc) = 0;
  *(undefined4 *)(this + 0x300) = 0;
  *(undefined4 *)(this + 0x304) = 0;
  *(undefined4 *)(this + 0x308) = 0;
  *(undefined8 *)(this + 0x2f0) = 0;
  *(undefined4 *)(this + 0x2f8) = 1;
  rglString::operator=((rglString *)(this + 0x310),"");
  return;
}

